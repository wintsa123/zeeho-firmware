// 功能：ELF 退出清理，0x270c8 标记非零时直接返回，否则调用 0x11428 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11478
// 组件：flash_erase
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000270c8 == '\0') {
    FUN_00011428();
    DAT_000270c8 = '\x01';
  }
  return;
}
