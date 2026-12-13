// 功能：功能未能确认；可见对 MQRspec_getECCLength、__errno_location 的调用。
// 名称：QRinput_setVersionAndErrorCorrectionLevel
// 地址：0x41ea8c5c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 QRinput_setVersionAndErrorCorrectionLevel(uint *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int *piVar2;

  if (param_1[4] == 0) {
    if ((0x28 < param_2) || (3 < param_3)) goto LAB_41ea8c88;
  }
  else if ((3 < param_2 - 1) || (iVar1 = MQRspec_getECCLength(param_2,param_3), iVar1 == 0)) {
LAB_41ea8c88:
    piVar2 = __errno_location();
    *piVar2 = 0x16;
    return 0xffffffff;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  return 0;
}
