// 功能：功能未能确认；检查条件 param_1 < 4。
// 名称：MFiLogEnable
// 地址：0x14ea8
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void MFiLogEnable(uint param_1)

{
  if (param_1 < 4) {
    (&DAT_0002718c)[param_1] = 1;
  }
  return;
}
