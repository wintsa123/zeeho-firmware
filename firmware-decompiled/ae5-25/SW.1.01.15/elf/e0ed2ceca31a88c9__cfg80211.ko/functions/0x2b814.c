// 功能：实现 cfg80211_wext_siwpmksa：处理相关业务逻辑；调用 software_udf、__memzero，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cfg80211_wext_siwpmksa
// 地址：0x2b814
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_wext_siwpmksa(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  int local_20;
  int *piStack_1c;

  piVar5 = *(int **)(param_1 + 0x1cc);
  iVar4 = *piVar5;
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)software_udf(2,0x2b894);
    (*pcVar3)();
  }
  __memzero(&local_20,8);
  if (piVar5[1] != 2) {
    return 0xffffffea;
  }
  iVar2 = *param_4;
  local_20 = (int)param_4 + 6;
  piStack_1c = param_4 + 5;
  if (iVar2 == 2) {
    pcVar3 = *(code **)(*(int *)(iVar4 + -0x140) + 0xe8);
  }
  else {
    if (iVar2 == 3) {
      pcVar3 = *(code **)(*(int *)(iVar4 + -0x140) + 0xec);
      if (pcVar3 == (code *)0x0) {
        return 0xffffffa1;
      }
      uVar1 = (*pcVar3)(iVar4,param_1);
      return uVar1;
    }
    if (iVar2 != 1) {
      return 0xffffffa1;
    }
    pcVar3 = *(code **)(*(int *)(iVar4 + -0x140) + 0xe4);
  }
  if (pcVar3 == (code *)0x0) {
    return 0xffffffa1;
  }
  uVar1 = (*pcVar3)(iVar4,param_1,&local_20);
  return uVar1;
}
