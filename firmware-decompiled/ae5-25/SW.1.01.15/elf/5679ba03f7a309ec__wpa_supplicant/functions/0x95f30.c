// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00024f92、snprintf、expiration、FUN_0001faa0，使用字符串 "Index / SPA / PMKID / expiration (in seconds)…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00095f30
// 地址：0x95f30
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00095f30(int param_1,char *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  int local_28 [2];

  if ((*(int *)(param_1 + 0x54c) == 0) ||
     (iVar1 = *(int *)(*(int *)(param_1 + 0x54c) + 0xf8), iVar1 == 0)) {
    return 0;
  }
  FUN_00024f92(local_28);
  uVar2 = snprintf(param_2,param_3,"Index / SPA / PMKID / expiration (in seconds) / opportunistic\n"
                  );
  if (((int)uVar2 < 0) || (param_3 <= uVar2)) {
    iVar1 = 0;
  }
  else {
    pcVar4 = param_2 + uVar2;
    for (piVar5 = *(int **)(iVar1 + 0x200); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      pcVar3 = (char *)snprintf(pcVar4,(size_t)(param_2 + (param_3 - (int)pcVar4)),
                                "%d %02x:%02x:%02x:%02x:%02x:%02x ",0,(uint)*(byte *)(piVar5 + 0x19)
                                ,(uint)*(byte *)((int)piVar5 + 0x65),
                                (uint)*(byte *)((int)piVar5 + 0x66),
                                (uint)*(byte *)((int)piVar5 + 0x67),(uint)*(byte *)(piVar5 + 0x1a),
                                (uint)*(byte *)((int)piVar5 + 0x69));
      if (((int)pcVar3 < 0) || (param_2 + (param_3 - (int)pcVar4) <= pcVar3)) break;
      pcVar4 = pcVar4 + (int)pcVar3;
      iVar1 = FUN_0001faa0(pcVar4,param_2 + (param_3 - (int)pcVar4),piVar5 + 2,0x10);
      pcVar4 = pcVar4 + iVar1;
      pcVar3 = (char *)snprintf(pcVar4,(size_t)(param_2 + (param_3 - (int)pcVar4))," %d %d\n",
                                piVar5[0x17] - local_28[0],piVar5[0x22]);
      if (((int)pcVar3 < 0) || (param_2 + (param_3 - (int)pcVar4) <= pcVar3)) break;
      pcVar4 = pcVar4 + (int)pcVar3;
    }
    iVar1 = (int)pcVar4 - (int)param_2;
  }
  return iVar1;
}
