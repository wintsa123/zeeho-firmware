// 功能：功能未能确认；函数体调用了 FUN_0001b8e8。
// 名称：_FINI_0
// 地址：0x1b948
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000373c4 == '\0') {
    __cxa_finalize(DAT_00037390);
    FUN_0001b8e8();
    DAT_000373c4 = '\x01';
  }
  return;
}
