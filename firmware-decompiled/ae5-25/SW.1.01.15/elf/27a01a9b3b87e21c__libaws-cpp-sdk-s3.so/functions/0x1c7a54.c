// 功能：功能未能确认；函数体调用了 FUN_001c79f4。
// 名称：_FINI_0
// 地址：0x1c7a54
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0034e598 == '\0') {
    __cxa_finalize(DAT_0034e564);
    FUN_001c79f4();
    DAT_0034e598 = '\x01';
  }
  return;
}
