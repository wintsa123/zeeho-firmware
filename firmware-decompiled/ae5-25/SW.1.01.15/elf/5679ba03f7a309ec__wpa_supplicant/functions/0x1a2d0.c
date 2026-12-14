// 功能：ELF 退出清理，0x1723c8 标记非零时直接返回，否则调用 0x1a280 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1a2d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_001723c8 == '\0') {
    FUN_0001a280();
    DAT_001723c8 = '\x01';
  }
  return;
}
