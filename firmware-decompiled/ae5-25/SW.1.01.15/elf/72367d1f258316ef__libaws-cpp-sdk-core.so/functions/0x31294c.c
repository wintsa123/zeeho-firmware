// 功能：功能未能确认；函数体调用了 FUN_003128ec。
// 名称：_FINI_0
// 地址：0x31294c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00688218 == '\0') {
    __cxa_finalize(PTR_LOOP_00671540);
    FUN_003128ec();
    DAT_00688218 = '\x01';
  }
  return;
}
