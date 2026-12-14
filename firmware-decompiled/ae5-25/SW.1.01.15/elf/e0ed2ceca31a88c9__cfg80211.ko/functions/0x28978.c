// 功能：实现 __cfg80211_ibss_joined：处理相关业务逻辑；调用 warn_slowpath_null、cfg80211_get_bss、HintPreloadData、ExclusiveAccess、hasExclusiveAccess，使用字符串 "net/wireless/ibss.c"，根据条件分支处理，包含循环遍历。
// 名称：__cfg80211_ibss_joined
// 地址：0x28978
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void __cfg80211_ibss_joined(int param_1,undefined4 *param_2,undefined4 param_3)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auStack_28 [2];
  undefined4 local_26;
  undefined2 local_22;

  piVar6 = *(int **)(param_1 + 0x1cc);
  if (piVar6[1] != 1) {
    warn_slowpath_null("net/wireless/ibss.c",0x1a);
    return;
  }
  if (*(char *)((int)piVar6 + 0x56) != '\0') {
    iVar3 = cfg80211_get_bss(*piVar6,param_3,param_2,0,0,2,2);
    if (iVar3 != 0) {
      if (piVar6[0x23] != 0) {
        piVar5 = (int *)(piVar6[0x23] + 0x30);
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          iVar4 = *piVar5;
          bVar2 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar2);
        *piVar5 = iVar4 + -1;
        if (iVar4 + -1 < 0) {
          warn_slowpath_null("net/wireless/core.h",0xae);
        }
        cfg80211_put_bss(*piVar6,piVar6[0x23] + 0x48);
      }
      piVar5 = (int *)(iVar3 + -0x18);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = *piVar5 + 1;
      iVar4 = *piVar6;
      piVar6[0x23] = iVar3 + -0x48;
      if (-1 < *(int *)(iVar4 + 0x24) << 7) {
        cfg80211_upload_connect_keys(piVar6);
        iVar4 = *piVar6;
      }
      if (iVar4 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0x28a6e);
        (*pcVar1)();
      }
      nl80211_send_ibss_bssid(iVar4 + -0x140,param_1,param_2,0x24000c0);
      __memzero(auStack_28,0x10);
      local_26 = *param_2;
      local_22 = *(undefined2 *)(param_2 + 1);
      wireless_send_event(param_1,0x8b15,auStack_28,0);
      return;
    }
    warn_slowpath_null("net/wireless/ibss.c",0x23);
  }
  return;
}
