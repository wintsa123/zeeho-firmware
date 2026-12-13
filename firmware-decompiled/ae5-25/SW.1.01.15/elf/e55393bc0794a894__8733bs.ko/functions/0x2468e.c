// 功能：功能未能确认。
// 名称：rtw_add_ext_cap_info
// 地址：0x2468e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_add_ext_cap_info(int param_1,byte *param_2,uint param_3)

{
  uint uVar1;

  uVar1 = param_3 >> 3;
  *(byte *)(param_1 + uVar1) = (byte)(1 << (param_3 & 7)) | *(byte *)(param_1 + uVar1);
  if ((uint)*param_2 < uVar1 + 1) {
    *param_2 = (byte)(uVar1 + 1);
  }
  return;
}
