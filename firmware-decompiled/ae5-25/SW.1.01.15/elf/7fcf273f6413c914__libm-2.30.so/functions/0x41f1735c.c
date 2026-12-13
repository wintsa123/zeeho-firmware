// 功能：功能未能确认；函数体调用了 FUN_41f172fc。
// 名称：_FINI_0
// 地址：0x41f1735c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_41f760a0 == '\0') {
    __cxa_finalize(DAT_41f76098);
    FUN_41f172fc();
    DAT_41f760a0 = '\x01';
  }
  return;
}
