// 功能：扣减 cfs_rq 的剩余运行配额：减少 cfs_rq->runtime_remaining，若已耗尽且条件满足则启动带宽定时器并 resched_curr 把当前实体踢出运行队列。
// 名称：__account_cfs_rq_runtime
// 地址：0xc0436de0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __account_cfs_rq_runtime(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint *puVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;

  iVar7 = *(uint *)(param_1 + 0x60) - param_3;
  uVar4 = *(uint *)(param_1 + 0x58);
  iVar5 = *(int *)(param_1 + 0x5c);
  uVar8 = (*(int *)(param_1 + 100) - param_4) - (uint)(*(uint *)(param_1 + 0x60) < param_3);
  *(int *)(param_1 + 0x60) = iVar7;
  *(uint *)(param_1 + 100) = uVar8;
  iVar6 = *(int *)(param_1 + 0x50);
  if (-1 < (int)((*(int *)(*(int *)(param_1 + 0x40) + 0x474) - iVar5) -
                 (uint)(*(uint *)(*(int *)(param_1 + 0x40) + 0x470) < uVar4) | uVar8)) {
    if (iVar5 == *(int *)(iVar6 + 0x114) && uVar4 == *(uint *)(iVar6 + 0x110)) {
      *(undefined4 *)(param_1 + 0x60) = 0;
      iVar7 = 0;
      uVar8 = 0;
      *(undefined4 *)(param_1 + 100) = 0;
      goto LAB_c0436e34;
    }
    *(uint *)(param_1 + 0x58) = uVar4 + 10000000;
    *(uint *)(param_1 + 0x5c) = iVar5 + (uint)(0xff67697f < uVar4);
  }
  if ((int)(uint)(iVar7 == 0) <= (int)uVar8) {
    return;
  }
LAB_c0436e34:
  if (*(int *)(param_1 + 0x80) == 0) {
    lVar2 = 5000000 - CONCAT44(uVar8,iVar7);
    lVar3 = lVar2;
    if (*(int *)(iVar6 + 0xfc) != -1 || *(int *)(iVar6 + 0xf8) != -1) {
      if (*(int *)(iVar6 + 0x11c) == 0) {
        start_cfs_bandwidth_part_0(iVar6 + 0xf0);
      }
      puVar1 = (uint *)(iVar6 + 0x100);
      uVar4 = *puVar1;
      uVar8 = *(uint *)(iVar6 + 0x104);
      lVar3 = *(longlong *)puVar1;
      uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
      if (!(uVar4 == 0 && uVar8 == 0)) {
        bVar10 = uVar9 <= uVar8;
        if (uVar8 == uVar9) {
          bVar10 = (uint)lVar2 <= uVar4;
        }
        *(undefined4 *)(iVar6 + 0x118) = 0;
        lVar3 = lVar2;
        if (!bVar10) {
          lVar3 = *(longlong *)puVar1;
        }
        *(uint *)(iVar6 + 0x100) = uVar4 - (uint)lVar3;
        *(uint *)(iVar6 + 0x104) =
             (uVar8 - (int)((ulonglong)lVar3 >> 0x20)) - (uint)(uVar4 < (uint)lVar3);
      }
    }
    uVar4 = *(uint *)(iVar6 + 0x110);
    iVar5 = *(int *)(iVar6 + 0x114);
    lVar3 = lVar3 + *(longlong *)(param_1 + 0x60);
    *(longlong *)(param_1 + 0x60) = lVar3;
    if ((int)(uint)(uVar4 == *(uint *)(param_1 + 0x58)) <=
        (int)((iVar5 - *(int *)(param_1 + 0x5c)) - (uint)(uVar4 < *(uint *)(param_1 + 0x58)))) {
      *(uint *)(param_1 + 0x58) = uVar4;
      *(int *)(param_1 + 0x5c) = iVar5;
    }
    if (((int)((ulonglong)lVar3 >> 0x20) < (int)(uint)((int)lVar3 == 0)) &&
       (*(int *)(param_1 + 0x30) != 0)) {
      resched_curr(*(undefined4 *)(param_1 + 0x40));
      return;
    }
  }
  return;
}
