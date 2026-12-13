// 功能：功能未能确认；函数体调用了 FUN_4220187c。
// 名称：_FINI_0
// 地址：0x422018dc
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_422151b0 == '\0') {
    __cxa_finalize(DAT_42215170);
    FUN_4220187c();
    DAT_422151b0 = '\x01';
  }
  return;
}
