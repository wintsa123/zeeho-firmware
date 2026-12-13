// 功能：功能未能确认；函数体调用了 FUN_00010830。
// 名称：_FINI_0
// 地址：0x10890
// 组件：libbt_util.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002205c == '\0') {
    __cxa_finalize(DAT_00022058);
    FUN_00010830();
    DAT_0002205c = '\x01';
  }
  return;
}
