// 功能：功能未能确认；可见对 __memzero 的调用。
// 名称：cfg80211_oper_and_ht_capa
// 地址：0x2800c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_oper_and_ht_capa(int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;

  if (param_2 == 0) {
    __memzero(param_1,0x1a);
    return;
  }
  pbVar1 = (byte *)(param_2 + -1);
  pbVar2 = (byte *)(param_1 + -1);
  do {
    pbVar2 = pbVar2 + 1;
    pbVar1 = pbVar1 + 1;
    *pbVar2 = *pbVar2 & *pbVar1;
  } while (pbVar2 != (byte *)(param_1 + 0x19));
  return;
}
