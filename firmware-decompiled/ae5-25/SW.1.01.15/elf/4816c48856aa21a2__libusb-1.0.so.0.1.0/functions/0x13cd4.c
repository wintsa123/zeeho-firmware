// 功能：实现 libusb_set_interface_alt_setting：设置、写入或发送数据；调用 FUN_00013230、pthread_mutex_lock、pthread_mutex_unlock、ioctl、__errno_location，使用字符串 "libusb_set_interface_alt_setting"，根据条件分支处理，读写参数对象字段。
// 名称：libusb_set_interface_alt_setting
// 地址：0x13cd4
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4
libusb_set_interface_alt_setting(pthread_mutex_t *param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uStack_18;

  FUN_00013230(0,4,"libusb_set_interface_alt_setting","interface %d altsetting %d",param_2,param_3);
  if ((int)param_2 < 0x20) {
    pthread_mutex_lock(param_1);
    if (*(int *)(*(int *)((int)param_1 + 0x24) + 0x50) == 0) {
      pthread_mutex_unlock(param_1);
      uVar1 = 0xfffffffc;
    }
    else {
      if ((1 << (param_2 & 0xff) & param_1[1].__data.__lock) != 0) {
        pthread_mutex_unlock(param_1);
        uStack_18 = param_2;
        iVar2 = ioctl(*(int *)((int)param_1 + 0x2c),0x80085504,&uStack_18);
        uVar1 = 0;
        if (iVar2 != 0) {
          piVar3 = __errno_location();
          iVar4 = *piVar3;
          if (iVar4 == 0x16) {
            uVar1 = 0xfffffffb;
          }
          else if (iVar4 == 0x13) {
            uVar1 = 0xfffffffc;
          }
          else {
            uVar1 = 0xffffff9d;
            FUN_00013230(*(undefined4 *)(*(int *)((int)param_1 + 0x24) + 0x1c),1,"op_set_interface",
                         "setintf failed error %d errno %d",iVar2,iVar4);
          }
        }
        return uVar1;
      }
      pthread_mutex_unlock(param_1);
      uVar1 = 0xfffffffb;
    }
  }
  else {
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}
