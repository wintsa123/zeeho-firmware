// 功能：ELF 退出清理，0x1adf4 标记非零时直接返回，否则调用 0xa350 并将该字节置 1。
// 名称：_FINI_0
// 地址：0xa3c8
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0001adf4 == '\0') {
    FUN_0000a350();
    DAT_0001adf4 = 1;
    return;
  }
  return;
}
