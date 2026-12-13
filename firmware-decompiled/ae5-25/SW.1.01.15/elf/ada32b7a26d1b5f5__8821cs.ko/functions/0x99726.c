// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：rtw_get_current_tx_sgi
// 地址：0x99726
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_get_current_tx_sgi(int param_1,int param_2)

{
  uint uVar1;

  if (param_2 == 0) {
    return 0;
  }
  uVar1 = (uint)*(byte *)(param_1 + 0x4863);
  if (uVar1 == 0xff) {
    uVar1 = (uint)*(byte *)(param_2 + 0x44);
  }
  return uVar1 >> 7;
}
