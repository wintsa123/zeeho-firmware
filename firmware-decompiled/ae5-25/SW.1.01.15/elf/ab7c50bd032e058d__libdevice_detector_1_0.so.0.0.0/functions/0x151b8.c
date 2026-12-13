// 功能：功能未能确认；可见对 MFiLogErrorVNL 的调用。
// 名称：MFiLogErrorNL
// 地址：0x151b8
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void MFiLogErrorNL(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (DAT_0002718c != '\0') {
    uStack_8 = param_3;
    uStack_4 = param_4;
    MFiLogErrorVNL(param_1,param_2,&uStack_8,DAT_0002718c,param_1,&uStack_8);
  }
  return;
}
