// 功能：oom_adj_read：读 /proc/pid/oom_adj；读取任务 signal->oom_score_adj 后换算为旧接口的 oom_adj：值为 1000 时输出 15，否则输出 score*17/1000，格式化到缓冲区后 simple_read_from_buffer 返回给用户。
// 名称：oom_adj_read
// 地址：0xc04c4aec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 oom_adj_read(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  char acStack_25 [17];

  iVar2 = get_pid_task(*(undefined4 *)(*(int *)(param_1 + 0x10) + -0x28),0);
  if (iVar2 == 0) {
    uVar3 = 0xfffffffd;
  }
  else {
    iVar5 = (int)*(short *)(*(int *)(iVar2 + 0x338) + 0x28e);
    if (iVar5 == 1000) {
      iVar5 = 0xf;
    }
    else {
      iVar5 = (iVar5 * 0x11) / 1000;
    }
    piVar4 = (int *)(iVar2 + 8);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __put_task_struct();
    }
    iVar2 = snprintf(acStack_25,0xd,"%d\n",iVar5);
    uVar3 = simple_read_from_buffer(param_2,param_3,param_4,acStack_25,iVar2);
  }
  return uVar3;
}
