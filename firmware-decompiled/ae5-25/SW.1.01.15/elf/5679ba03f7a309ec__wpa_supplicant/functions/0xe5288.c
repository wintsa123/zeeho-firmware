// 功能：功能未能确认。
// 名称：FUN_000e5288
// 地址：0xe5288
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

byte FUN_000e5288(int param_1,int param_2,uint param_3)

{
  byte bVar1;

  if ((int)param_3 >> 3 < param_2) {
    bVar1 = *(byte *)(param_1 + (param_3 >> 3)) >> (param_3 & 7) & 1;
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}
