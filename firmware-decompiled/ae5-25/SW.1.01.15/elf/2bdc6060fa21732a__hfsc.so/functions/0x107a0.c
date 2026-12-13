// 功能：功能未能确认；函数体调用了 FUN_00010740。
// 名称：_FINI_0
// 地址：0x107a0
// 组件：hfsc.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021128 == '\0') {
    __cxa_finalize(DAT_00021064);
    FUN_00010740();
    DAT_00021128 = '\x01';
  }
  return;
}
