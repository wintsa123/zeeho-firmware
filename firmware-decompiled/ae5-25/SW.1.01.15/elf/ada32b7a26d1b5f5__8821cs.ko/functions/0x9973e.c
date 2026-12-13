// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：rtw_get_current_tx_rate
// 地址：0x9973e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte rtw_get_current_tx_rate(int param_1,int param_2)

{
  byte bVar1;

  if (param_2 == 0) {
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 0x4863);
  if (bVar1 == 0xff) {
    bVar1 = *(byte *)(param_2 + 0x44);
  }
  return bVar1 & 0x7f;
}
