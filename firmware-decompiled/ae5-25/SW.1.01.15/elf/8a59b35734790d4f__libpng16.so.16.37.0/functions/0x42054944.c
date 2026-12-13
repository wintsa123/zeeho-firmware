// 功能：功能未能确认；函数体调用了 FUN_420548e4。
// 名称：_FINI_0
// 地址：0x42054944
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_420802b4 == '\0') {
    __cxa_finalize(DAT_420802b0);
    FUN_420548e4();
    DAT_420802b4 = '\x01';
  }
  return;
}
