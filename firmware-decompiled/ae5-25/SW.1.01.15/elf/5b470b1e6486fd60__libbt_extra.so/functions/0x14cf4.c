// 功能：功能未能确认；函数体调用了 FUN_00014c94。
// 名称：_FINI_0
// 地址：0x14cf4
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002c300 == '\0') {
    __cxa_finalize(DAT_0002c240);
    FUN_00014c94();
    DAT_0002c300 = '\x01';
  }
  return;
}
