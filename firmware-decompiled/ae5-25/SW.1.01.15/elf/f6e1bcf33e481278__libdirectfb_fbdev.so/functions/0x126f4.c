// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// 名称：FUN_000126f4
// 地址：0x126f4
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

void FUN_000126f4(undefined4 param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = ioctl(*DAT_0002a32c,0x80044100,param_1);
  if (iVar2 == 0) {
    return;
  }
  if (-1 < *direct_config << 0x1c) {
    piVar1 = __errno_location();
    direct_messages_perror(*piVar1,"DirectFB/FBDev/agp: Could not get AGP info!\n");
  }
  piVar1 = __errno_location();
  errno2result(*piVar1);
  return;
}
