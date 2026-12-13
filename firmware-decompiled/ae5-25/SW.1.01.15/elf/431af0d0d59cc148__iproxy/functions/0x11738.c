// 功能：功能未能确认；函数体调用了 FUN_000116e8。
// 名称：_FINI_0
// 地址：0x11738
// 组件：iproxy
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000240f4 == '\0') {
    FUN_000116e8();
    DAT_000240f4 = '\x01';
  }
  return;
}
