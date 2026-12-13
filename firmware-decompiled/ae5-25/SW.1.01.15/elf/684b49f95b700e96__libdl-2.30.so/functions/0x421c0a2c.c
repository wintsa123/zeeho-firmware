// 功能：功能未能确认；函数体调用了 FUN_421c09cc。
// 名称：_FINI_0
// 地址：0x421c0a2c
// 组件：libdl-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_421d208c == '\0') {
    __cxa_finalize(DAT_421d2088);
    FUN_421c09cc();
    DAT_421d208c = '\x01';
  }
  return;
}
