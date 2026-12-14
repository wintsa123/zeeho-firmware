// 功能：实现 cfg80211_mgd_wext_siwfreq：处理相关业务逻辑；调用 software_udf、warn_slowpath_null、cfg80211_wext_freq、mutex_lock、__ieee80211_get_channel，使用字符串 "net/wireless/wext-sme.c"，并访问全局量 LAB_0002ca4e，根据条件分支处理。
// 名称：cfg80211_mgd_wext_siwfreq
// 地址：0x2ca10
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_mgd_wext_siwfreq(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int local_30;
  int local_2c;
  int iStack_28;
  int local_24;

  piVar5 = *(int **)(param_1 + 0x1cc);
  iVar6 = *piVar5;
  if (iVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2cac0);
    (*pcVar1)();
  }
  if (piVar5[1] != 2) {
    warn_slowpath_null("net/wireless/wext-sme.c",0x4a);
    return -0x16;
  }
  iVar2 = cfg80211_wext_freq(param_3);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar7 = iVar6 + -0x140;
  if (iVar2 == 0) {
    mutex_lock(piVar5 + 8);
    iVar3 = 0;
    if (piVar5[0x17] != 0) goto LAB_0002ca4e;
    piVar5[0x4e] = 0;
  }
  else {
    iVar3 = __ieee80211_get_channel(*piVar5,iVar2);
    if ((iVar3 == 0) || (*(int *)(iVar3 + 8) << 0x1f < 0)) {
      return -0x16;
    }
    mutex_lock(piVar5 + 8);
    if (piVar5[0x17] == 0) {
      piVar5[0x4e] = iVar3;
    }
    else {
LAB_0002ca4e:
      if (piVar5[0x4e] == iVar3) {
        iVar4 = 0;
        goto LAB_0002ca86;
      }
      iVar4 = cfg80211_disconnect(iVar7,param_1,3,piVar5[0x53] == 0);
      if (iVar4 != 0) goto LAB_0002ca86;
      piVar5[0x4e] = iVar3;
      if (iVar3 == 0) goto LAB_0002ca7c;
    }
    iVar3 = piVar5[0x53];
    if (iVar3 == 0) {
      iVar4 = -0x16;
      local_30 = iVar3;
      local_2c = iVar3;
      iStack_28 = iVar2;
      local_24 = iVar3;
      local_30 = __ieee80211_get_channel(iVar6,iVar2);
      if (local_30 != 0) {
        iVar4 = cfg80211_set_monitor_channel(iVar7,&local_30);
      }
      goto LAB_0002ca86;
    }
  }
LAB_0002ca7c:
  iVar4 = cfg80211_mgd_wext_connect(iVar7,piVar5);
LAB_0002ca86:
  mutex_unlock(piVar5 + 8);
  return iVar4;
}
