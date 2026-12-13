// 功能：功能未能确认；可见对 MFiLogDbgVNL 的调用。
// 名称：MFiLogDbgNL
// 地址：0x15130
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void MFiLogDbgNL(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (DAT_0002718e != '\0') {
    uStack_8 = param_3;
    uStack_4 = param_4;
    MFiLogDbgVNL(param_1,param_2,&uStack_8,DAT_0002718e,param_1,&uStack_8);
  }
  return;
}
