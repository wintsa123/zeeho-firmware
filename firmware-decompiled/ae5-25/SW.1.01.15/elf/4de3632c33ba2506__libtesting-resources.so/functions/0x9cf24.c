// 功能：功能未能确认；函数体调用了 FUN_0009cec4。
// 名称：_FINI_0
// 地址：0x9cf24
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000ef4c8 == '\0') {
    __cxa_finalize(DAT_000ef4a4);
    FUN_0009cec4();
    DAT_000ef4c8 = '\x01';
  }
  return;
}
