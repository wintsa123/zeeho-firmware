// 功能：把 RT 调度实体从 rt_rq 的优先级数组链表中摘除：维护链表前后指针、清除 rt_prio_array 位图对应位，并递减 rt_nr_running 计数。
// 名称：__delist_rt_entity
// 地址：0xc0438664
// 组件：Linux
// 反编译器：Ghidra 12.2

void __delist_rt_entity(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;

  piVar3 = (int *)param_1[1];
  iVar1 = param_2 + 0x10;
  iVar5 = *param_1;
  *(int **)(iVar5 + 4) = piVar3;
  *piVar3 = iVar5;
  *param_1 = (int)param_1;
  param_1[1] = (int)param_1;
  if (param_1[9] == 0) {
    uVar4 = param_1[-0x1c];
    uVar6 = *(uint *)(iVar1 + uVar4 * 8);
    uVar2 = iVar1 + uVar4 * 8;
    bVar7 = uVar6 <= uVar2;
    if (uVar2 == uVar6) goto LAB_c04386a2;
  }
  else {
    uVar4 = *(uint *)(param_1[9] + 0x338);
    uVar6 = *(uint *)(iVar1 + uVar4 * 8);
    uVar2 = iVar1 + uVar4 * 8;
    bVar7 = uVar6 <= uVar2;
    if (uVar2 == uVar6) {
LAB_c04386a2:
      uVar2 = uVar4 & 0x1f;
      uVar6 = uVar4 + 0x1f & (int)uVar4 >> 0x20;
      if (!bVar7) {
        uVar6 = uVar4;
      }
      if (-1 < (int)-uVar4) {
        uVar2 = -(-uVar4 & 0x1f);
      }
      *(uint *)(param_2 + ((int)uVar6 >> 5) * 4) =
           *(uint *)(param_2 + ((int)uVar6 >> 5) * 4) & ~(1 << (uVar2 & 0xff));
      *(undefined2 *)((int)param_1 + 0x16) = 0;
      return;
    }
  }
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  return;
}
