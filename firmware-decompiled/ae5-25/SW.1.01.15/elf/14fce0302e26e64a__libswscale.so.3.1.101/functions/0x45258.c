// 功能：功能未能确认；检查条件 param_1 < 8。
// 名称：sws_getCoefficients
// 地址：0x45258
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

undefined * sws_getCoefficients(uint param_1)

{
  int iVar1;

  if (param_1 < 8) {
    iVar1 = param_1 << 4;
  }
  else {
    iVar1 = 0x50;
  }
  return &DAT_00047a64 + iVar1;
}
