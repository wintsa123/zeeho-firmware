// 功能：解除 cfs_rq 限流：沿任务组链更新时钟基准并逐级 enqueue_entity 把被限流的实体放回队列，队列变为可运行时 resched_curr 触发调度。
// 名称：unthrottle_cfs_rq
// 地址：0xc0437e14
// 组件：Linux
// 反编译器：Ghidra 12.2

void unthrottle_cfs_rq(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;

  iVar10 = param_1[0x14];
  piVar11 = (int *)param_1[0x10];
  iVar9 = **(int **)(iVar10 + 0x68);
  param_1[0x20] = 0;
  update_rq_clock(piVar11);
  uVar6 = param_1[0x1a];
  iVar3 = param_1[0x1b];
  uVar4 = piVar11[0x11c];
  iVar2 = piVar11[0x11d];
  uVar7 = uVar4 - uVar6;
  uVar5 = *(uint *)(iVar10 + 400);
  *(uint *)(iVar10 + 400) = uVar5 + uVar7;
  *(uint *)(iVar10 + 0x194) =
       ((iVar2 - iVar3) - (uint)(uVar4 < uVar6)) +
       *(int *)(iVar10 + 0x194) + (uint)CARRY4(uVar5,uVar7);
  piVar8 = (int *)param_1[0x23];
  iVar2 = param_1[0x22];
  *(int **)(iVar2 + 4) = piVar8;
  *piVar8 = iVar2;
  param_1[0x23] = 0x200;
  walk_tg_tree_from(param_1[0x14],0xc0432659,0xc043688d,piVar11);
  if (*param_1 != 0) {
    iVar2 = param_1[3];
    if (iVar9 != 0) {
      bVar1 = true;
      do {
        iVar3 = *(int *)(iVar9 + 0x50);
        if (*(int *)(iVar9 + 0x1c) == 0) {
          if (bVar1) {
            enqueue_entity(iVar3,iVar9,1);
          }
        }
        else {
          bVar1 = false;
        }
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + iVar2;
        iVar9 = *(int *)(iVar9 + 0x4c);
      } while (iVar9 != 0);
    }
    *piVar11 = iVar2 + *piVar11;
    if ((piVar11[0x115] == piVar11[0x116]) && (piVar11[0xe] != 0)) {
      resched_curr(piVar11);
      return;
    }
  }
  return;
}
