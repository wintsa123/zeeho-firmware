// 功能：功能未能确认；函数体调用了 FUN_000ebc98。
// 名称：_FINI_0
// 地址：0xebcf8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00363430 == '\0') {
    __cxa_finalize(DAT_0032e178);
    FUN_000ebc98();
    DAT_00363430 = '\x01';
  }
  return;
}
