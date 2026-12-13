// 功能：功能未能确认；函数体调用了 FUN_000114d4。
// 名称：_FINI_0
// 地址：0x11524
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000271b4 == '\0') {
    FUN_000114d4();
    DAT_000271b4 = '\x01';
  }
  return;
}
