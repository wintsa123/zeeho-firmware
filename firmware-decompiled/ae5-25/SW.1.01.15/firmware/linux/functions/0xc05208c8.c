// 功能：把 bio 映射到 mq 软队列并分配请求：关中断后按当前 CPU 选择 hw queue 上下文，完成队列映射后调用 __blk_mq_alloc_request 获取请求，失败返回 NULL。
// 名称：blk_mq_map_request
// 地址：0xc05208c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_map_request(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int aiStack_28 [3];
  int iStack_1c;

  uVar2 = *(uint *)(param_2 + 0xc);
  piVar3 = *(int **)(param_1 + 0x3d4);
  if (((uint)piVar3 & 3) == 0) {
    disableIRQinterrupts();
    *piVar3 = *piVar3 + 1;
  }
  else {
    piVar3 = (int *)(param_1 + 0x3d0);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  aiStack_28[2] = *(int *)(param_1 + 0x74);
  iStack_1c = *(int *)(*(int *)(param_1 + 0x7c) +
                      *(int *)(*(int *)(param_1 + 0x70) + *(int *)(aiStack_28[2] + 8) * 4) * 4);
  if (*(uint *)(param_2 + 0xc) >> 0x1d == 0) {
    uVar4 = 8;
  }
  else {
    uVar4 = *(uint *)(param_2 + 0xc) & 8;
  }
  aiStack_28[1] = 0;
  aiStack_28[0] = param_1;
  __blk_mq_alloc_request(aiStack_28,uVar2 >> 0x1d != 0,uVar4);
  *param_3 = iStack_1c;
  param_3[1] = aiStack_28[2];
  *(int *)(iStack_1c + 0x58) = *(int *)(iStack_1c + 0x58) + 1;
  return;
}
