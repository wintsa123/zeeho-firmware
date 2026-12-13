// 功能：功能未能确认；函数体调用了 FUN_00010d5c。
// 名称：_FINI_0
// 地址：0x10dac
// 组件：procrank
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000240cc == '\0') {
    FUN_00010d5c();
    DAT_000240cc = '\x01';
  }
  return;
}
