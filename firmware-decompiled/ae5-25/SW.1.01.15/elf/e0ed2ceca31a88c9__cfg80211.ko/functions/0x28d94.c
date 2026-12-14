// 功能：实现 cfg80211_ibss_wext_siwessid：处理相关业务逻辑；调用 software_udf、mutex_lock、mutex_unlock、__cfg80211_leave_ibss、memcpy，使用字符串 "net/wireless/ibss.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_ibss_wext_siwessid
// 地址：0x28d94
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_ibss_wext_siwessid(int param_1,undefined4 param_2,int param_3,void *param_4)

{
  code *pcVar1;
  ushort uVar2;
  void *pvVar3;
  int iVar4;
  size_t sVar5;
  int *piVar6;
  undefined1 uVar7;
  int *piVar8;
  int *piVar9;
  uint __n;

  piVar6 = *(int **)(param_1 + 0x1cc);
  if (*piVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x28e40);
    (*pcVar1)();
  }
  piVar9 = (int *)(*piVar6 + -0x140);
  uVar2 = *(ushort *)(param_3 + 4);
  __n = (uint)uVar2;
  if (piVar6[1] == 1) {
    if (*(int *)(*piVar9 + 0xb4) == 0) {
      iVar4 = -0x5f;
    }
    else {
      piVar8 = piVar6 + 8;
      mutex_lock(piVar8);
      if (*(char *)((int)piVar6 + 0x56) == '\0') {
        mutex_unlock(piVar8);
      }
      else {
        iVar4 = __cfg80211_leave_ibss(piVar9,param_1,1);
        mutex_unlock(piVar8);
        if (iVar4 != 0) {
          return iVar4;
        }
      }
      uVar7 = 0;
      if (__n != 0) {
        sVar5 = __n - 1;
        uVar7 = (undefined1)uVar2;
        if (*(char *)((int)param_4 + sVar5) == '\0') {
          uVar7 = (undefined1)sVar5;
          __n = sVar5;
        }
      }
      pvVar3 = memcpy((void *)((int)piVar6 + 0x36),param_4,__n);
      *(undefined1 *)(piVar6 + 0x3b) = uVar7;
      piVar6[0x34] = (int)pvVar3;
      mutex_lock(piVar8);
      iVar4 = cfg80211_ibss_wext_join(piVar9,piVar6);
      mutex_unlock(piVar8);
    }
  }
  else {
    iVar4 = -0x16;
    warn_slowpath_null("net/wireless/ibss.c",0x196);
  }
  return iVar4;
}
