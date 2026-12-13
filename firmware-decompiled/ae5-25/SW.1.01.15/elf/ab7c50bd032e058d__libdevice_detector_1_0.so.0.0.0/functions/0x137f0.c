// 功能：功能未能确认；函数体调用了 FUN_00013790。
// 名称：_FINI_0
// 地址：0x137f0
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00027190 == '\0') {
    __cxa_finalize(DAT_00027188);
    FUN_00013790();
    DAT_00027190 = '\x01';
  }
  return;
}
