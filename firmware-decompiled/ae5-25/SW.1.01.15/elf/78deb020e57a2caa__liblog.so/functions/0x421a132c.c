// 功能：功能未能确认；函数体调用了 FUN_421a12cc。
// 名称：_FINI_0
// 地址：0x421a132c
// 组件：liblog.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_421b4110 == '\0') {
    __cxa_finalize(DAT_421b40f8);
    FUN_421a12cc();
    DAT_421b4110 = '\x01';
  }
  return;
}
