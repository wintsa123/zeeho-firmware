// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// 名称：FUN_00016e5c
// 地址：0x16e5c
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00016e5c(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_1;
  iVar1 = ioctl(*(int *)(dfb_fbdev + 0xc),0x460f,&local_10);
  if (iVar1 != 0) {
    if ((*direct_config & 8) == 0) {
      piVar2 = __errno_location();
      direct_messages_perror(*piVar2,"DirectFB/FBDev/vt: FBIOGET_CON2FBMAP failed!\n");
      return 0;
    }
    local_c = 0;
  }
  return local_c;
}
