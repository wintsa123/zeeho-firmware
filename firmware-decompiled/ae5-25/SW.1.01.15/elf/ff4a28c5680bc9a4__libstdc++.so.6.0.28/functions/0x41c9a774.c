// 功能：功能未能确认；函数体调用了 FUN_41c9a714。
// 名称：_FINI_0
// 地址：0x41c9a774
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_41d69170 == '\0') {
    __cxa_finalize(DAT_41d69094);
    FUN_41c9a714();
    DAT_41d69170 = '\x01';
  }
  return;
}
