// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00045b44、FUN_00045c04、snprintf、FUN_00046816，使用字符串 "pairwise_cipher=%s group_cipher=%s key_mgmt=%…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00043122
// 地址：0x43122
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00043122(int param_1,char *param_2,size_t param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *param5;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_48 [24];
  uint local_30;

  pcVar1 = (char *)FUN_00045b44(*(undefined4 *)(param_1 + 0x478));
  pcVar2 = (char *)FUN_00045b44(*(undefined4 *)(param_1 + 0x47c));
  param5 = (char *)FUN_00045c04(*(undefined4 *)(param_1 + 0x480),*(undefined4 *)(param_1 + 0x474));
  uVar3 = snprintf(param_2,param_3,"pairwise_cipher=%s\ngroup_cipher=%s\nkey_mgmt=%s\n",pcVar1,
                   pcVar2,param5);
  if (((int)uVar3 < 0) || (param_3 <= uVar3)) {
    uVar3 = 0;
  }
  else {
    pcVar1 = param_2 + uVar3;
    if ((*(int *)(param_1 + 0x480) == 0x800000) && (*(int *)(param_1 + 0x634) != 0)) {
      uVar4 = snprintf(pcVar1,param_3 - uVar3,"dpp_pfs=1\n",*(int *)(param_1 + 0x634),pcVar2,param5)
      ;
      if ((int)uVar4 < 0) {
        return uVar3;
      }
      if (param_3 - uVar3 <= uVar4) {
        return uVar3;
      }
      pcVar1 = pcVar1 + uVar4;
    }
    if ((((*(int *)(param_1 + 0x48c) != 0) && (*(int *)(param_1 + 0x4b0) != 0)) &&
        (iVar5 = FUN_00046816(*(int *)(param_1 + 0x4b0),*(undefined4 *)(param_1 + 0x4bc),auStack_48)
        , -1 < iVar5)) && ((local_30 & 0xc0) != 0)) {
      if ((local_30 & 0x40) == 0) {
        iVar5 = 1;
      }
      else {
        iVar5 = 2;
      }
      pcVar2 = (char *)FUN_00045b44(*(undefined4 *)(param_1 + 0x484));
      pcVar2 = (char *)snprintf(pcVar1,(size_t)(param_2 + (param_3 - (int)pcVar1)),
                                "pmf=%d\nmgmt_group_cipher=%s\n",iVar5,pcVar2);
      if ((-1 < (int)pcVar2) && (pcVar2 < param_2 + (param_3 - (int)pcVar1))) {
        pcVar1 = pcVar1 + (int)pcVar2;
      }
    }
    uVar3 = (int)pcVar1 - (int)param_2;
  }
  return uVar3;
}
