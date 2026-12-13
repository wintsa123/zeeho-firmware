// 功能：功能未能确认；可见对 MFiLogTypeVNL 的调用。
// 名称：MFiLogErrorVNL
// 地址：0x1517c
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void MFiLogErrorVNL(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_0002718c == '\0') {
    return;
  }
  MFiLogTypeVNL(param_1,0,param_2,param_3);
  return;
}
