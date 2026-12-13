// 功能：功能未能确认；函数体调用了 FUN_00016bd4。
// 名称：_FINI_0
// 地址：0x16c34
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0009a0f0 == '\0') {
    __cxa_finalize(DAT_000992f0);
    FUN_00016bd4();
    DAT_0009a0f0 = '\x01';
  }
  return;
}
