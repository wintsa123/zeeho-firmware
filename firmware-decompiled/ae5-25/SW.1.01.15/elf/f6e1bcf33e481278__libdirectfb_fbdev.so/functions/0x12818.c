// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// 名称：FUN_00012818
// 地址：0x12818
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

void FUN_00012818(void)

{
  int *piVar1;
  int iVar2;

  iVar2 = ioctl(*DAT_0002a32c,0x4102,0);
  if (iVar2 == 0) {
    return;
  }
  if (-1 < *direct_config << 0x1c) {
    piVar1 = __errno_location();
    direct_messages_perror(*piVar1,"DirectFB/FBDev/agp: Release failed!\n");
  }
  piVar1 = __errno_location();
  errno2result(*piVar1);
  return;
}
