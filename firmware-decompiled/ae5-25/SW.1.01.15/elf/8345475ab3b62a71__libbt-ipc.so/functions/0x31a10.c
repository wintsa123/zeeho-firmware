// 功能：功能未能确认；可见对 HAL_Delay_Ms、get_global_config 的调用。
// 名称：bt_chipset_detect
// 地址：0x31a10
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 bt_chipset_detect(void)

{
  char *pcVar1;
  int __fd;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  long lVar6;
  undefined4 local_64;
  uchar local_5c [8];
  termios local_54;

  lVar6 = 1;
  (**(code **)(theHAL._4_4_ + 8))(0);
  HAL_Delay_Ms(100);
  (**(code **)(theHAL._4_4_ + 4))(0);
  HAL_Delay_Ms(100);
  (**(code **)(theHAL._4_4_ + 8))(0);
  HAL_Delay_Ms(100);
  (**(code **)(theHAL._4_4_ + 4))(0);
  HAL_Delay_Ms(100);
  pcVar1 = (char *)get_global_config(8);
  __fd = open(pcVar1,0x102);
  pcVar1 = (char *)get_global_config(10);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)get_global_config(10);
    lVar6 = strtol(pcVar1,(char **)0x0,10);
  }
  uVar2 = get_global_config(8);
  bw_debug(0,"%s:%s %d %d","bt_chipset_detect",uVar2,__fd,lVar6);
  if (-1 < __fd) {
    iVar3 = tcgetattr(__fd,&local_54);
    if (-1 < iVar3) {
      cfmakeraw(&local_54);
      local_54.c_cc[5] = '\0';
      local_54.c_cc[6] = '\x01';
      local_54.c_iflag = local_54.c_iflag & 0xffffe3ff;
      if (lVar6 == 0) {
        local_54.c_cflag = local_54.c_cflag & 0x7fffffbf | 0x9b0;
      }
      else {
        local_54.c_cflag = local_54.c_cflag & 0xffffffbf | 0x800009b0;
      }
      iVar3 = tcsetattr(__fd,0,&local_54);
      if ((-1 < iVar3) && (uVar4 = FUN_00031030(__fd,"BTSrv_GattSetEventMask"), uVar4 == 0)) {
        tcflush(__fd,2);
        local_5c[0] = 0xc0;
        local_5c[1] = '\0';
        local_5c[2] = '/';
        local_5c[3] = '\0';
        local_5c[4] = 0xd0;
        local_5c[5] = '\x01';
        local_5c[6] = '~';
        local_5c[7] = 0xc0;
        local_54.c_iflag = uVar4;
        local_54.c_oflag = uVar4;
        iVar3 = uart_xfer_recv(__fd,local_5c,8,0x14,5,(uchar *)&local_54,8);
        if ((iVar3 == 8) &&
           (((hexdump("response",&local_54,8), local_54.c_iflag == 0x2f00c0 &&
             (local_54.c_oflag == 0xc07e01d0)) ||
            ((local_54.c_iflag == 0x2f00c0 && (local_54.c_oflag == 0xc07d02d0)))))) {
          local_64 = 0x120;
        }
        else {
          local_64 = 0;
        }
        goto LAB_00031b0e;
      }
    }
  }
  piVar5 = __errno_location();
  local_64 = 0;
  pcVar1 = strerror(*piVar5);
  uVar2 = get_global_config(8);
  bw_debug(0,"%s,%d,%s,%s","bt_chipset_detect",0x221,pcVar1,uVar2);
LAB_00031b0e:
  if (__fd == 0) {
    return local_64;
  }
  close(__fd);
  return local_64;
}
