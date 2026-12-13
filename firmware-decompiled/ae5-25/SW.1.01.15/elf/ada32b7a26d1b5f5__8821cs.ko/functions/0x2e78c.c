// 功能：处理 action_public_default 事件。
// 名称：on_action_public_default
// 地址：0x2e78c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool on_action_public_default(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  char *param2;
  undefined4 uVar3;
  char acStack_58 [68];

  uVar3 = *(undefined4 *)(param_1 + 0xc);
  bVar1 = *(byte *)(*(int *)(param_1 + 0xac) + 0x1a);
  iVar2 = rtw_action_public_decache(param_1,2);
  if (iVar2 != 0) {
    param2 = (char *)action_public_str(param_2);
    sprintf(acStack_58,"%s(token:%u)",param2,(uint)bVar1);
    rtw_cfg80211_rx_action(uVar3,param_1,acStack_58);
  }
  return iVar2 != 0;
}
