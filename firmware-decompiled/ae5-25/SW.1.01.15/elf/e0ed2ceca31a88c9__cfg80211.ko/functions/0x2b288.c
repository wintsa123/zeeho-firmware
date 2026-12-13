// 功能：功能未能确认；可见对 __memzero、nl80211_send_ap_stopped 的调用。
// 名称：__cfg80211_stop_ap
// 地址：0x2b288
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int __cfg80211_stop_ap(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0x1cc);
  if ((*(code **)(*param_1 + 0x34) == (code *)0x0) ||
     (*(int *)(iVar3 + 4) != 3 && *(int *)(iVar3 + 4) != 9)) {
    iVar1 = -0x5f;
  }
  else if (*(int *)(iVar3 + 0xb8) == 0) {
    iVar1 = -2;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x34))(param_1 + 0x50);
    if (iVar1 == 0) {
      *(undefined4 *)(iVar3 + 0xb8) = 0;
      __memzero(iVar3 + 0xa0,0x10);
      *(undefined1 *)(iVar3 + 0x56) = 0;
      pcVar2 = *(code **)(*param_1 + 0x15c);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(param_1 + 0x50,param_2,0,pcVar2,param_4);
      }
      if (param_3 != 0) {
        nl80211_send_ap_stopped(iVar3);
        return 0;
      }
    }
  }
  return iVar1;
}
