// 功能：实现 cfg80211_mlme_assoc：处理相关业务逻辑；调用 cfg80211_oper_and_ht_capa、cfg80211_oper_and_vht_capa、cfg80211_get_bss、cfg80211_put_bss、HintPreloadData，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：cfg80211_mlme_assoc
// 地址：0x2805c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_mlme_assoc(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6,int *param_7)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(param_2 + 0x1cc) + 0x8c);
  if ((iVar3 == 0) ||
     ((piVar2 = (int *)param_7[2], piVar2 != (int *)0x0 &&
      (*piVar2 == *(int *)(iVar3 + 0x68) && *(short *)(iVar3 + 0x6c) == (short)piVar2[1])))) {
    cfg80211_oper_and_ht_capa((int)param_7 + 0x6e,param_1[0xd6]);
    piVar2 = param_1 + 0x50;
    cfg80211_oper_and_vht_capa(param_7 + 0x25,param_1[0xd7]);
    iVar3 = cfg80211_get_bss(piVar2,param_3,param_4,param_5,param_6,0,2);
    *param_7 = iVar3;
    if (iVar3 == 0) {
      iVar3 = -2;
    }
    else {
      iVar3 = (**(code **)(*param_1 + 0x9c))(piVar2,param_2,param_7);
      if (iVar3 != 0) {
        cfg80211_put_bss(piVar2,*param_7);
        return iVar3;
      }
      piVar2 = (int *)(*param_7 + -0x18);
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      iVar3 = 0;
    }
  }
  else {
    iVar3 = -0x72;
  }
  return iVar3;
}
