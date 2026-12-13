// 功能：功能未能确认；可见对 MFiLogTypePureVNL 的调用。
// 名称：MFiLogTypePureNL
// 地址：0x15020
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void MFiLogTypePureNL(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_4;

  if ((&DAT_0002718c)[param_2] != '\0') {
    uStack_4 = param_4;
    MFiLogTypePureVNL(param_1,param_2,param_3,&uStack_4,param_1,&uStack_4,param_3);
  }
  return;
}
