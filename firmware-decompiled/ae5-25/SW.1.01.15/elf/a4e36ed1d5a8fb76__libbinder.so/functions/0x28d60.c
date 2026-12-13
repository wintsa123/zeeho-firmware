// 功能：功能未能确认；函数体调用了 FUN_00028d00。
// 名称：_FINI_0
// 地址：0x28d60
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00048778 == '\0') {
    __cxa_finalize(DAT_00048760);
    FUN_00028d00();
    DAT_00048778 = '\x01';
  }
  return;
}
