// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ioctl、__errno_location、direct_messages_perror、errno2result，使用字符串 "DirectFB/FBDev/agp: Acquire failed! "，并访问全局量 DAT_0002a32c，根据条件分支处理。
// 名称：FUN_000126a0
// 地址：0x126a0
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

void FUN_000126a0(void)

{
  int *piVar1;
  int iVar2;

  iVar2 = ioctl(*DAT_0002a32c,0x4101,0);
  if (iVar2 == 0) {
    return;
  }
  if (-1 < *direct_config << 0x1c) {
    piVar1 = __errno_location();
    direct_messages_perror(*piVar1,"DirectFB/FBDev/agp: Acquire failed!\n");
  }
  piVar1 = __errno_location();
  errno2result(*piVar1);
  return;
}
