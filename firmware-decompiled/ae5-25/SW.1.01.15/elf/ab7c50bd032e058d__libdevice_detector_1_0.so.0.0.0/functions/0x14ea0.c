// 功能：功能未能确认；检查条件 param_1 < 0x20。
// 名称：MFiLogDataChar
// 地址：0x14ea0
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

uint MFiLogDataChar(uint param_1)

{
  if (param_1 < 0x20) {
    param_1 = 0x2e;
  }
  return param_1;
}
