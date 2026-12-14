// 功能：把实例节点加入 CPU hotplug 状态实例链表，必要时调用 startup 回调，成功返回 0；状态未启用返回 -ENODEV。
// 名称：__cpuhp_state_add_instance
// 地址：0xc041f440
// 组件：Linux
// 反编译器：Ghidra 12.2

int __cpuhp_state_add_instance(undefined *param_1,int *param_2,int param_3,undefined4 param_4)

{
  undefined *puVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;

  bVar4 = (undefined *)0x5f < param_1;
  bVar3 = param_1 != (undefined *)0x60;
  if (bVar3) {
    bVar4 = (undefined *)0x2e < param_1;
  }
  puVar1 = param_1;
  if (bVar4 && (bVar3 && param_1 != (undefined *)0x2f)) {
    puVar1 = &DAT_c0806850;
  }
  if (!bVar4 || (!bVar3 || param_1 == (undefined *)0x2f)) {
    puVar1 = &DAT_c080741c;
  }
  if (puVar1[(int)param_1 * 0x14 + 0x12] == '\0') {
    iVar2 = -0x16;
  }
  else {
    mutex_lock(&DAT_c08077dc);
    if ((((param_3 == 0) || (*(int *)(puVar1 + (int)param_1 * 0x14 + 4) == 0)) ||
        (DAT_c08077e8 < param_1)) ||
       (iVar2 = cpuhp_issue_call_constprop_0(param_1,1,param_2,DAT_c08077e8,param_4), iVar2 == 0)) {
      iVar2 = *(int *)(puVar1 + (int)param_1 * 0x14 + 0xc);
      *param_2 = iVar2;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 4) = param_2;
      }
      iVar2 = 0;
      *(int **)(puVar1 + (int)param_1 * 0x14 + 0xc) = param_2;
      param_2[1] = (int)(puVar1 + (int)param_1 * 0x14 + 0xc);
    }
    mutex_unlock(&DAT_c08077dc);
  }
  return iVar2;
}
