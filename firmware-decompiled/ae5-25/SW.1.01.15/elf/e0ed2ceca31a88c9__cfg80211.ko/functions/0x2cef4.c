// 功能：功能未能确认；可见对 software_udf、mutex_lock 的调用。
// 名称：cfg80211_wext_siwmlme
// 地址：0x2cef4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_wext_siwmlme(int param_1,undefined4 param_2,undefined4 param_3,ushort *param_4)

{
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;

  piVar2 = *(int **)(param_1 + 0x1cc);
  if (piVar2 == (int *)0x0) {
    uVar3 = 0xffffffa1;
  }
  else {
    iVar4 = *piVar2;
    if (iVar4 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x2cf48);
      (*pcVar1)();
    }
    if ((piVar2[1] == 2) && (param_4[2] == 1)) {
      mutex_lock(piVar2 + 8);
      if (*param_4 < 2) {
        uVar3 = cfg80211_disconnect(iVar4 + -0x140,param_1,param_4[1],1);
      }
      else {
        uVar3 = 0xffffffa1;
      }
      mutex_unlock(piVar2 + 8);
    }
    else {
      uVar3 = 0xffffffea;
    }
  }
  return uVar3;
}
