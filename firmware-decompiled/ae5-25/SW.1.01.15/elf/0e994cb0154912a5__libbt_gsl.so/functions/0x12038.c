// 功能：功能未能确认；函数体调用了 FUN_00011fd8。
// 名称：_FINI_0
// 地址：0x12038
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00025168 == '\0') {
    __cxa_finalize(DAT_00025164);
    FUN_00011fd8();
    DAT_00025168 = '\x01';
  }
  return;
}
