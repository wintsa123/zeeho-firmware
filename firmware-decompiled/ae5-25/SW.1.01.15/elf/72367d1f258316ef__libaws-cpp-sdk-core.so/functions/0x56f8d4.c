// 功能：清理任务调度器：断言非空，若调度器有效则循环检查剩余任务并调用 FUN_0056fd18 以取消状态排空全部任务，然后清理优先级队列并把0x50字节结构清零。
// 名称：aws_task_scheduler_clean_up
// 地址：0x56f8d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_task_scheduler_clean_up(void *param_1)

{
  int iVar1;
  undefined8 uVar2;

  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("scheduler",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/task_scheduler.c"
                     ,0x4a);
  }
  iVar1 = aws_task_scheduler_is_valid(param_1);
  if (iVar1 != 0) {
    while( true ) {
      uVar2 = aws_task_scheduler_has_tasks(param_1,0);
      if ((int)uVar2 == 0) break;
      FUN_0056fd18(param_1,(int)((ulonglong)uVar2 >> 0x20),0xffffffff,0xffffffff,1);
    }
  }
  aws_priority_queue_clean_up((int)param_1 + 4);
  memset(param_1,0,0x50);
  return;
}
