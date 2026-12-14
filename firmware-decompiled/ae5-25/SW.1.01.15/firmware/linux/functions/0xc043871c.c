// 功能：按优先级把 RT 实体插入 rt_rq 的位图与链表（支持 FIFO 队尾/LIFO 队头插入），更新 rt_nr_running 与 pushable 计数，并按组调度层级做 kernel/sched/rt.c 的一致性告警检查。
// 名称：__enqueue_rt_entity
// 地址：0xc043871c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04387a0) */

void __enqueue_rt_entity(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar6 = param_1[8];
  iVar3 = param_1[9];
  if (iVar3 == 0) {
    iVar2 = param_1[-0x1c];
    if ((param_2 & 6) == 2) {
      *(undefined2 *)(param_1 + 5) = 1;
    }
    else {
LAB_c0438764:
      puVar7 = (undefined4 *)(iVar6 + 0x10 + iVar2 * 8);
      if ((*(short *)((int)param_1 + 0x16) != 0) && (DAT_c0834716 == '\0')) {
        DAT_c0834716 = '\x01';
        warn_slowpath_null("kernel/sched/rt.c",0x4ce);
      }
      bVar8 = (int)(param_2 << 0x1c) < 0;
      if (bVar8) {
        puVar4 = (undefined4 *)*puVar7;
      }
      else {
        puVar4 = (undefined4 *)puVar7[1];
        puVar7[1] = param_1;
      }
      if (bVar8) {
        puVar4[1] = param_1;
        *param_1 = (int)puVar4;
        param_1[1] = (int)puVar7;
        *puVar7 = param_1;
      }
      else {
        *param_1 = (int)puVar7;
        param_1[1] = (int)puVar4;
        *puVar4 = param_1;
      }
      if (param_1[9] == 0) {
        uVar5 = param_1[-0x1c];
      }
      else {
        uVar5 = *(uint *)(param_1[9] + 0x338);
      }
      uVar1 = uVar5 & 0x1f;
      iVar3 = (int)(uVar5 + 0x1f & (int)uVar5 >> 0x20) >> 5;
      if (-1 < (int)-uVar5) {
        uVar1 = -(-uVar5 & 0x1f);
      }
      *(uint *)(iVar6 + iVar3 * 4) = *(uint *)(iVar6 + iVar3 * 4) | 1 << (uVar1 & 0xff);
      iVar3 = param_1[9];
      param_1[5] = 0x10001;
      if (iVar3 != 0) goto LAB_c04387ce;
      iVar2 = param_1[-0x1c];
    }
    if (99 < iVar2) {
LAB_c04387d6:
      warn_slowpath_null("kernel/sched/rt.c",0x48d);
      iVar3 = param_1[9];
      if (iVar3 != 0) goto LAB_c04387ec;
    }
    *(int *)(iVar6 + 0x330) = *(int *)(iVar6 + 0x330) + 1;
    iVar3 = param_1[9];
  }
  else {
    if (((*(int *)(iVar3 + 0x340) != 0) && (*(int *)(iVar3 + 0x358) == 0)) ||
       (iVar2 = *(int *)(iVar3 + 0x338), *(int *)(iVar3 + 0x330) == 0)) {
      if (*(short *)((int)param_1 + 0x16) == 0) {
        return;
      }
      __delist_rt_entity(param_1,iVar6);
      return;
    }
    if ((param_2 & 6) != 2) goto LAB_c0438764;
    *(undefined2 *)(param_1 + 5) = 1;
LAB_c04387ce:
    iVar2 = *(int *)(iVar3 + 0x338);
    if (99 < iVar2) goto LAB_c04387d6;
LAB_c04387ec:
    *(int *)(iVar6 + 0x330) = *(int *)(iVar6 + 0x330) + *(int *)(iVar3 + 0x330);
    iVar3 = param_1[9];
  }
  if (iVar3 == 0) {
    uVar5 = (uint)(param_1[0x2e] == 2);
  }
  else {
    uVar5 = *(uint *)(iVar3 + 0x334);
  }
  if (iVar2 < *(int *)(iVar6 + 0x338)) {
    *(int *)(iVar6 + 0x338) = iVar2;
  }
  *(uint *)(iVar6 + 0x334) = uVar5 + *(int *)(iVar6 + 0x334);
  if (param_1[9] == 0) {
    bVar8 = param_1[-0x1c] != param_1[-0x1a];
  }
  else {
    bVar8 = false;
    if (*(int *)(param_1[9] + 0x358) != 0) {
      bVar8 = true;
    }
  }
  if (bVar8) {
    *(int *)(iVar6 + 0x358) = *(int *)(iVar6 + 0x358) + 1;
  }
  iVar3 = *(int *)(iVar6 + 0x360);
  if (((iVar3 == 0) || (DAT_c0809400 < 0)) ||
     (*(int *)(iVar3 + 0x8c) == -1 && *(int *)(iVar3 + 0x88) == -1)) {
    return;
  }
  if (*(int *)(iVar3 + 0xc0) == 0) {
    *(undefined4 *)(iVar3 + 0xc0) = 1;
    (**(code **)(*(int *)(iVar3 + 0xb4) + 0x14))(&uStack_20);
    hrtimer_forward(iVar3 + 0x90,extraout_r1,uStack_20,uStack_1c,0,0);
    hrtimer_start_range_ns(iVar3 + 0x90);
  }
  return;
}
