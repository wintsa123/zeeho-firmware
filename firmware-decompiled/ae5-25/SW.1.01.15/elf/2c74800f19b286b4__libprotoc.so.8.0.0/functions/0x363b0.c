// 功能：功能未能确认；函数体调用了 FUN_00036350。
// 名称：_FINI_0
// 地址：0x363b0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000a1afc == '\0') {
    __cxa_finalize(DAT_000a1a70);
    FUN_00036350();
    DAT_000a1afc = '\x01';
  }
  return;
}
