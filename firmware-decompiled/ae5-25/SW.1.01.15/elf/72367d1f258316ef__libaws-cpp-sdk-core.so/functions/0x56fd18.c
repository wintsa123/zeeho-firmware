// 功能：执行截至指定时间的调度任务：初始化临时链表并与立即任务链表交换取出全部立即任务；循环比较定时链表首任务与优先级队列顶任务的时间戳，把较早且不晚于上限的任务移入临时链表（同一来源按序选择）；再取出优先级队列中所有到期任务，最后逐个弹出并调用 aws_task_run 以传入状态运行。
// 名称：FUN_0056fd18
// 地址：0x56fd18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0056fd18(int param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int local_38;
  int local_34;
  int *local_30;
  int *local_2c;
  undefined1 auStack_28 [16];
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  FUN_0056ee94(auStack_28);
  FUN_0056f584(auStack_28,param_1 + 0x40);
  while (cVar1 = FUN_0056ed9c(param_1 + 0x30), cVar1 != '\x01') {
    local_c = FUN_0056ef38(param_1 + 0x30);
    local_10 = local_c + -0x10;
    bVar4 = *(uint *)(local_c + -4) <= param_4;
    if (param_4 == *(uint *)(local_c + -4)) {
      bVar4 = *(uint *)(local_c + -8) <= param_3;
    }
    if (!bVar4) break;
    local_30 = (int *)0x0;
    iVar2 = aws_priority_queue_top(param_1 + 4,&local_30);
    if (iVar2 == 0) {
      uVar3 = *(uint *)(*local_30 + 0xc);
      bVar4 = uVar3 <= param_4;
      if (param_4 == uVar3) {
        bVar4 = *(uint *)(*local_30 + 8) <= param_3;
      }
      if (!bVar4) goto LAB_0056fdce;
      uVar3 = *(uint *)(*local_30 + 0xc);
      bVar4 = *(uint *)(local_10 + 0xc) <= uVar3;
      if (uVar3 == *(uint *)(local_10 + 0xc)) {
        bVar4 = *(uint *)(local_10 + 8) <= *(uint *)(*local_30 + 8);
      }
      if (bVar4) goto LAB_0056fdce;
      aws_priority_queue_pop(param_1 + 4,&local_34);
      FUN_0056f2f8(auStack_28,local_34 + 0x10);
    }
    else {
LAB_0056fdce:
      FUN_0056f4b4(param_1 + 0x30);
      FUN_0056f2f8(auStack_28,local_10 + 0x10);
    }
  }
  local_2c = (int *)0x0;
  while (iVar2 = aws_priority_queue_top(param_1 + 4,&local_2c), iVar2 == 0) {
    uVar3 = *(uint *)(*local_2c + 0xc);
    bVar4 = uVar3 <= param_4;
    if (param_4 == uVar3) {
      bVar4 = *(uint *)(*local_2c + 8) <= param_3;
    }
    if (!bVar4) break;
    aws_priority_queue_pop(param_1 + 4,&local_38);
    FUN_0056f2f8(auStack_28,local_38 + 0x10);
  }
  while (cVar1 = FUN_0056ed9c(auStack_28), cVar1 != '\x01') {
    local_14 = FUN_0056f4b4(auStack_28);
    local_18 = local_14 + -0x10;
    aws_task_run(local_18,param_5);
  }
  return;
}
