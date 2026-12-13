// 功能：功能未能确认；可见对 rtw_get_oper_ch 的调用。
// 名称：rtw_mi_stayin_union_band_chk
// 地址：0x3c49c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_mi_stayin_union_band_chk(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x14) + 0xfc);
  if (uVar2 == 0) {
    uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x14) + 0xff);
  }
  uVar1 = rtw_get_oper_ch();
  return 0xe < uVar2 == 0xe < uVar1 || uVar2 == uVar1;
}
