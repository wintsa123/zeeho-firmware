// 功能：从 CPU hotplug 状态实例链表移除指定实例，必要时先调用 teardown 回调，再将实例节点摘除并返回 0，状态未启用则返回 -EINVAL。
// 名称：__cpuhp_state_remove_instance
// 地址：0xc041f3b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__cpuhp_state_remove_instance(undefined *param_1,int *param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;

  bVar7 = (undefined *)0x5f < param_1;
  bVar6 = param_1 != (undefined *)0x60;
  if (bVar6) {
    bVar7 = (undefined *)0x2e < param_1;
  }
  puVar2 = param_1;
  if (bVar7 && (bVar6 && param_1 != (undefined *)0x2f)) {
    puVar2 = &DAT_c0806850;
  }
  if (!bVar7 || (!bVar6 || param_1 == (undefined *)0x2f)) {
    puVar2 = &DAT_c080741c;
  }
  if ((undefined *)0x94 < param_1 + -1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc041f438);
    (*pcVar1)();
  }
  uVar3 = 0xffffffea;
  if (puVar2[(int)param_1 * 0x14 + 0x12] != '\0') {
    mutex_lock(&DAT_c08077dc);
    if (((param_3 != 0) && (*(int *)(puVar2 + (int)param_1 * 0x14 + 8) != 0)) &&
       (param_1 <= DAT_c08077e8)) {
      cpuhp_issue_call_constprop_0(param_1,0,param_2,DAT_c08077e8,param_4);
    }
    iVar5 = *param_2;
    piVar4 = (int *)param_2[1];
    *piVar4 = iVar5;
    if (iVar5 != 0) {
      *(int **)(iVar5 + 4) = piVar4;
    }
    *param_2 = 0x100;
    param_2[1] = 0x200;
    mutex_unlock(&DAT_c08077dc);
    uVar3 = 0;
  }
  return uVar3;
}
