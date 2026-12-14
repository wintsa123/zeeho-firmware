// 功能：实现 bt_gpio_ctl：处理相关业务逻辑；调用 open64、logsystem_get_level、puts、ioctl、close，使用字符串 "/dev/sp_gpio"，并访问全局量 LAB_00011762，根据条件分支处理。
// 名称：bt_gpio_ctl
// 地址：0x1168c
// 组件：libbt_pfc.so
// 反编译器：Ghidra 12.2

undefined4 bt_gpio_ctl(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  uint uVar1;
  int iVar2;
  undefined4 local_14;

  local_14 = param_1;
  __fd = open64("/dev/sp_gpio",2,param_3,param_4,param_1);
  if (__fd < 0) {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][BT_PFC]open GPIO driver file failed!");
    }
  }
  else {
    iVar2 = ioctl(__fd,0xc0045390,&local_14);
    if (iVar2 < 0) {
      uVar1 = logsystem_get_level();
    }
    else {
      iVar2 = ioctl(__fd,0xc0045392,&local_14);
      if (iVar2 < 0) {
        uVar1 = logsystem_get_level();
      }
      else {
        iVar2 = ioctl(__fd,0xc0045394,&local_14);
        if (iVar2 < 0) {
          uVar1 = logsystem_get_level();
        }
        else if (param_2 == 1) {
          iVar2 = ioctl(__fd,0xc0045396,&local_14);
          if (-1 < iVar2) {
LAB_00011762:
            close(__fd);
            return 0;
          }
          uVar1 = logsystem_get_level();
        }
        else {
          iVar2 = ioctl(__fd,0xc0045397,&local_14);
          if (-1 < iVar2) goto LAB_00011762;
          uVar1 = logsystem_get_level();
        }
      }
    }
    if (2 < uVar1) {
      printf("[Bt_Stack][BT_PFC]%s failed!\n","bt_gpio_ctl");
    }
    close(__fd);
  }
  return 0xffffffff;
}
