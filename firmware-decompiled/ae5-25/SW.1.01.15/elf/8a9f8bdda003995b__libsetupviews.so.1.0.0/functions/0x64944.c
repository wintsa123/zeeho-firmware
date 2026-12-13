// 功能：功能未能确认；函数体调用了 FUN_000648e4。
// 名称：_FINI_0
// 地址：0x64944
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0018d730 == '\0') {
    __cxa_finalize(DAT_0018d72c);
    FUN_000648e4();
    DAT_0018d730 = '\x01';
  }
  return;
}
