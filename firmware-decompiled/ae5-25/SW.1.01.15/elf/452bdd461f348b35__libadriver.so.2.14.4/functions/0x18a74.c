// 功能：功能未能确认；函数体调用了 FUN_00018a14。
// 名称：_FINI_0
// 地址：0x18a74
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0004351c == '\0') {
    __cxa_finalize(DAT_00043370);
    FUN_00018a14();
    DAT_0004351c = '\x01';
  }
  return;
}
