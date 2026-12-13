// 功能：功能未能确认；函数体调用了 FUN_0001106c。
// 名称：_FINI_0
// 地址：0x110cc
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00036140 == '\0') {
    __cxa_finalize(DAT_000360f0);
    FUN_0001106c();
    DAT_00036140 = '\x01';
  }
  return;
}
