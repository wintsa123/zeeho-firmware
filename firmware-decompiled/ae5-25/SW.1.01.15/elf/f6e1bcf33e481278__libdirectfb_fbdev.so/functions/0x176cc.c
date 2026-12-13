// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// 名称：dfb_vt_switch
// 地址：0x176cc
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

char dfb_vt_switch(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;

  cVar1 = *(char *)(dfb_config + 0x37);
  if (((cVar1 != '\0') &&
      (iVar2 = ioctl(*DAT_0002a334,0x5606,param_1,DAT_0002a334,param_4), iVar2 < 0)) &&
     (-1 < *direct_config << 0x1c)) {
    piVar3 = __errno_location();
    direct_messages_perror(*piVar3,"DirectFB/fbdev/vt: VT_ACTIVATE failed\n");
  }
  return cVar1;
}
