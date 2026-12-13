// 功能：功能未能确认；函数体调用了 FUN_0001265c。
// 名称：_FINI_0
// 地址：0x126bc
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00024104 == '\0') {
    __cxa_finalize(DAT_00024100);
    FUN_0001265c();
    DAT_00024104 = '\x01';
  }
  return;
}
