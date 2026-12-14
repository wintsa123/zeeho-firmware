// 功能：实现 cfg80211_autodisconnect_wk：处理相关业务逻辑；调用 software_udf、mutex_lock、cfg80211_mlme_deauth、cfg80211_disconnect、mutex_unlock，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_autodisconnect_wk
// 地址：0x2a46c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_autodisconnect_wk(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + -0x6c);
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2a4c6);
    (*pcVar1)();
  }
  mutex_lock(param_1 + -0x4c);
  if (*(int *)(param_1 + -4) != 0) {
    piVar2 = (int *)(iVar3 + -0x140);
    if ((*(int *)(*piVar2 + 0xb0) == 0) && (*(int *)(param_1 + 0x20) == 0)) {
      cfg80211_mlme_deauth(piVar2,*(undefined4 *)(param_1 + -0x5c),param_1 + 0x10,0,0,3,0);
    }
    else {
      cfg80211_disconnect(piVar2,*(undefined4 *)(param_1 + -0x5c),3,1);
    }
  }
  mutex_unlock(param_1 + -0x4c);
  return;
}
