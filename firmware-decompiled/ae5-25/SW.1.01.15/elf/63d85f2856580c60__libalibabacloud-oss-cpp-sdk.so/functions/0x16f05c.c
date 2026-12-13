// 功能：功能未能确认；函数体调用了 FUN_0016effc。
// 名称：_FINI_0
// 地址：0x16f05c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0027c620 == '\0') {
    __cxa_finalize(DAT_0027c080);
    FUN_0016effc();
    DAT_0027c620 = '\x01';
  }
  return;
}
