// 功能：功能未能确认；函数体调用了 FUN_00015934。
// 名称：_FINI_0
// 地址：0x15994
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00036200 == '\0') {
    __cxa_finalize(DAT_000354ac);
    FUN_00015934();
    DAT_00036200 = '\x01';
  }
  return;
}
