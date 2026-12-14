// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00024f92、snprintf、expiration、FUN_0001faa0，使用字符串 "/ FILS Cache Identifier"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00043568
// 地址：0x43568
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00043568(int param_1,char *param_2,size_t param_3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  uint param8;
  uint param7;
  uint param6;
  uint param5;
  uint param4;
  int extraout_r3;
  int *piVar7;
  int iVar8;
  int local_30 [3];

  piVar2 = *(int **)(param_1 + 0x3bc);
  for (piVar7 = (int *)*piVar2; bVar1 = false, piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
    if ((int)((uint)*(byte *)(piVar7 + 0x1a) << 0x1f) < 0) {
      bVar1 = true;
      break;
    }
  }
  FUN_00024f92(local_30);
  pcVar6 = "";
  if (bVar1) {
    pcVar6 = " / FILS Cache Identifier";
  }
  uVar3 = snprintf(param_2,param_3,
                   "Index / AA / PMKID / expiration (in seconds) / opportunistic%s\n",pcVar6);
  if (((int)uVar3 < 0) || (param_3 <= uVar3)) {
    iVar8 = 0;
  }
  else {
    pcVar6 = param_2 + uVar3;
    iVar8 = 0;
    for (piVar2 = (int *)*piVar2; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      uVar3 = (uint)*(byte *)((int)piVar2 + 0x65);
      iVar8 = iVar8 + 1;
      param8 = (uint)*(byte *)(piVar2 + 0x19);
      param7 = (uint)*(byte *)((int)piVar2 + 99);
      param6 = (uint)*(byte *)((int)piVar2 + 0x62);
      param5 = (uint)*(byte *)((int)piVar2 + 0x61);
      pcVar4 = (char *)snprintf(pcVar6,(size_t)(param_2 + (param_3 - (int)pcVar6)),
                                "%d %02x:%02x:%02x:%02x:%02x:%02x ",iVar8,
                                (uint)*(byte *)(piVar2 + 0x18),param5,param6,param7,param8,uVar3);
      if (((int)pcVar4 < 0) || (param_2 + (param_3 - (int)pcVar6) <= pcVar4)) break;
      pcVar6 = pcVar6 + (int)pcVar4;
      iVar5 = FUN_0001faa0(pcVar6,param_2 + (param_3 - (int)pcVar6),piVar2 + 1,0x10);
      param4 = piVar2[0x1d];
      pcVar6 = pcVar6 + iVar5;
      pcVar4 = (char *)snprintf(pcVar6,(size_t)(param_2 + (param_3 - (int)pcVar6))," %d %d",
                                piVar2[0x16] - local_30[0],param4);
      if (((int)pcVar4 < 0) || (param_2 + (param_3 - (int)pcVar6) <= pcVar4)) break;
      pcVar6 = pcVar6 + (int)pcVar4;
      iVar5 = (uint)*(byte *)(piVar2 + 0x1a) << 0x1f;
      if (iVar5 < 0) {
        param4 = (uint)*(byte *)((int)piVar2 + 0x67);
        pcVar4 = (char *)snprintf(pcVar6,(size_t)(param_2 + (param_3 - (int)pcVar6))," %02x%02x",
                                  (uint)*(byte *)((int)piVar2 + 0x66),param4);
        if (((int)pcVar4 < 0) || (param_2 + (param_3 - (int)pcVar6) <= pcVar4)) break;
        pcVar6 = pcVar6 + (int)pcVar4;
        iVar5 = extraout_r3;
      }
      pcVar4 = (char *)snprintf(pcVar6,(size_t)(param_2 + (param_3 - (int)pcVar6)),"\n",iVar5,param4
                                ,param5,param6,param7,param8,uVar3);
      if (((int)pcVar4 < 0) || (param_2 + (param_3 - (int)pcVar6) <= pcVar4)) break;
      pcVar6 = pcVar6 + (int)pcVar4;
    }
    iVar8 = (int)pcVar6 - (int)param_2;
  }
  return iVar8;
}
