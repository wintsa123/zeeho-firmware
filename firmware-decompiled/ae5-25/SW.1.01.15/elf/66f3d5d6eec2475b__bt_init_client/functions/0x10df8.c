// 功能：ELF 退出清理，0x230d8 标记非零时直接返回，否则调用 0x10da8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10df8
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230d8 == '\0') {
    FUN_00010da8();
    DAT_000230d8 = '\x01';
  }
  return;
}
