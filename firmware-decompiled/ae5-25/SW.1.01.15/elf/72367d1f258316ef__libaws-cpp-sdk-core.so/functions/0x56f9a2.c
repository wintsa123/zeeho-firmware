// 功能：查询调度器是否存在待执行任务并给出最早时间：检查立即任务链表，若非空最早时间为0；否则读取定时链表首任务的64位时间戳并与优先级队列顶任务比较取较小者，有任务返回1，无任务返回0，并可选写入最早时间（秒+纳秒/高低32位）。
// 名称：aws_task_scheduler_has_tasks
// 地址：0x56f9a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_task_scheduler_has_tasks(int param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int *local_20;
  int local_1c;
  int local_18;
  undefined1 local_11;
  uint local_10;
  uint uStack_c;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("scheduler",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/task_scheduler.c"
                     ,0x5e);
  }
  local_10 = 0xff;
  uStack_c = 0;
  local_11 = 0;
  cVar1 = FUN_0056ed9c(param_1 + 0x40);
  if (cVar1 == '\x01') {
    cVar1 = FUN_0056ed9c(param_1 + 0x30);
    if (cVar1 != '\x01') {
      local_18 = FUN_0056f3bc(param_1 + 0x30);
      local_1c = local_18 + -0x10;
      local_10 = *(uint *)(local_18 + -8);
      uStack_c = *(uint *)(local_18 + -4);
      local_11 = 1;
    }
    local_20 = (int *)0x0;
    iVar2 = aws_priority_queue_top(param_1 + 4,&local_20);
    if (iVar2 == 0) {
      uVar3 = *(uint *)(*local_20 + 0xc);
      bVar4 = uStack_c <= uVar3;
      if (uVar3 == uStack_c) {
        bVar4 = local_10 <= *(uint *)(*local_20 + 8);
      }
      if (!bVar4) {
        local_10 = *(uint *)(*local_20 + 8);
        uStack_c = *(uint *)(*local_20 + 0xc);
      }
      local_11 = 1;
    }
  }
  else {
    local_10 = 0;
    uStack_c = 0;
    local_11 = 1;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = local_10;
    param_2[1] = uStack_c;
  }
  return local_11;
}
