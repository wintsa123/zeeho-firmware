// 功能：功能未能确认；函数体调用了 FUN_00019cdc。
// 名称：_FINI_0
// 地址：0x19d3c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000423b0 == '\0') {
    __cxa_finalize(DAT_000421cc);
    FUN_00019cdc();
    DAT_000423b0 = '\x01';
  }
  return;
}
