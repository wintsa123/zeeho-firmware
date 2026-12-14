// 功能：将任务从原 cfs_rq 分离：根据 on_rq 与队列状态判断是否调整 vruntime，保存旧队列基准，并把 se->vruntime 相对旧 cfs_rq 的 min_vruntime 重新归一。
// 名称：detach_task_cfs_rq
// 地址：0xc0437ad8
// 组件：Linux
// 反编译器：Ghidra 12.2

void detach_task_cfs_rq(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  if (((param_1[5] != 0) || (param_1[0x17] == 0 && param_1[0x16] == 0)) ||
     ((*param_1 == 0x100 && ((int)((uint)*(byte *)(param_1 + 0x6c) << 0x1c) < 0)))) {
    return;
  }
  iVar2 = param_1[0x20];
  uVar3 = param_1[0x18];
  uVar4 = *(uint *)(iVar2 + 0x18) - (DAT_c0809dac >> 1);
  iVar5 = *(int *)(iVar2 + 0x1c) - (uint)(*(uint *)(iVar2 + 0x18) < DAT_c0809dac >> 1);
  iVar1 = param_1[0x19];
  if ((int)(uint)(uVar4 == uVar3) <= (int)((iVar5 - param_1[0x19]) - (uint)(uVar4 < uVar3))) {
    uVar3 = uVar4;
    iVar1 = iVar5;
  }
  param_1[0x18] = uVar3;
  param_1[0x19] = iVar1;
  uVar4 = *(uint *)(iVar2 + 0x18);
  iVar2 = *(int *)(iVar2 + 0x1c);
  param_1[0x18] = uVar3 - uVar4;
  param_1[0x19] = (iVar1 - iVar2) - (uint)(uVar3 < uVar4);
  return;
}
