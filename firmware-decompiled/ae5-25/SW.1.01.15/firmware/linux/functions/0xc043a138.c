// 功能：可中断等待的准备：设置任务状态并把 wait 节点加入队列，然后检查 signal_pending，有信号时返回 -ERESTARTSYS。
// 名称：prepare_to_wait_event
// 地址：0xc043a138
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 prepare_to_wait_event(int *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 auStack_8c [128];

  puVar5 = auStack_8c + 0x80;
  disableIRQinterrupts();
  puVar2 = *(uint **)(((uint)puVar5 & 0xffffe000) + 0xc);
  if ((((param_3 & 0x81) != 0) && (*(int *)puVar2[1] << 0x1f < 0)) &&
     (((int)(param_3 << 0x1f) < 0 || ((int)(puVar2[0xd8] << 0x17) < 0)))) {
    piVar1 = (int *)param_2[4];
    iVar4 = param_2[3];
    *(int **)(iVar4 + 4) = piVar1;
    *piVar1 = iVar4;
    param_2[3] = (int)(param_2 + 3);
    param_2[4] = (int)(param_2 + 3);
    return 0xfffffe00;
  }
  piVar1 = param_2 + 3;
  if (piVar1 == (int *)param_2[3]) {
    if (*param_2 << 0x1f < 0) {
      puVar3 = (undefined4 *)param_1[1];
      param_1[1] = (int)piVar1;
      param_2[3] = (int)param_1;
      param_2[4] = (int)puVar3;
      *puVar3 = piVar1;
      puVar2 = *(uint **)(((uint)puVar5 & 0xffffe000) + 0xc);
    }
    else {
      iVar4 = *param_1;
      *(int **)(iVar4 + 4) = piVar1;
      puVar2 = *(uint **)(((uint)puVar5 & 0xffffe000) + 0xc);
      param_2[3] = iVar4;
      param_2[4] = (int)param_1;
      *param_1 = (int)piVar1;
    }
  }
  *puVar2 = param_3;
  return 0;
}
