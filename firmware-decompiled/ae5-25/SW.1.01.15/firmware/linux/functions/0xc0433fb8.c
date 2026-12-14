// 功能：停用任务：更新 rq 时钟后调用 dequeue_task 把任务从运行队列摘下，递减 nr_running 并更新负载与抢占状态。
// 名称：deactivate_task
// 地址：0xc0433fb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void deactivate_task(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  if (((*param_2 << 0x1e < 0) && (-1 < param_2[3] << 0xf)) && (-1 < *param_2 << 0x15)) {
    *(int *)(param_1 + 0x450) = *(int *)(param_1 + 0x450) + 1;
  }
  if (-1 < *(int *)(param_1 + 0x468) << 0x1e) {
    update_rq_clock_part_0(param_1);
  }
  if (-1 < param_3 << 0x1e) {
    uVar1 = 0;
    iVar2 = 0;
    if (DAT_c08008dc != 0) {
      uVar1 = param_2[0x5a];
      iVar2 = param_2[0x5b];
      if (uVar1 != 0 || iVar2 != 0) {
        bVar4 = *(uint *)(param_1 + 0x470) < uVar1;
        uVar1 = *(uint *)(param_1 + 0x470) - uVar1;
        iVar2 = (*(int *)(param_1 + 0x474) - iVar2) - (uint)bVar4;
      }
    }
    uVar3 = param_2[0x56];
    param_2[0x56] = uVar3 + uVar1;
    param_2[0x57] = iVar2 + param_2[0x57] + (uint)CARRY4(uVar3,uVar1);
    param_2[0x5a] = 0;
    param_2[0x5b] = 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc043401e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2[10] + 8))(param_1,param_2,param_3);
  return;
}
