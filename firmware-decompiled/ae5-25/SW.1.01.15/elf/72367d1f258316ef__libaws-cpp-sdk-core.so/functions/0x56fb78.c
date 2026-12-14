// 功能：在未来时间调度任务：断言参数有效并记录日志，保存64位执行时间到任务，初始化队列节点与链表节点；把任务推入优先级队列，若成功则按时间戳在定时链表中顺序找到插入位置并插入，最后置调度标志为1。
// 名称：aws_task_scheduler_schedule_future
// 地址：0x56fb78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_task_scheduler_schedule_future(int param_1,int *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int *local_18;
  int local_14;

  local_28 = param_2;
  local_24 = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("scheduler",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/task_scheduler.c"
                     ,0x97);
  }
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00645b04,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/task_scheduler.c"
                     ,0x98);
  }
  if (*param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("task->fn",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/task_scheduler.c"
                     ,0x99);
  }
  local_18 = (int *)aws_logger_get();
  if ((local_18 != (int *)0x0) && (uVar1 = (**(code **)(*local_18 + 4))(local_18,1), 4 < uVar1)) {
    (**(code **)*local_18)
              (local_18,5,1,"id=%p: Scheduling %s task for future execution at time %llu",local_28,
               local_28[7],param_3,param_4);
  }
  local_28[2] = param_3;
  local_28[3] = param_4;
  aws_priority_queue_node_init(local_28 + 6);
  FUN_0056ed34(local_28 + 4);
  local_1c = aws_priority_queue_push_ref(local_24 + 4,&local_28,local_28 + 6);
  if (local_1c != 0) {
    local_14 = FUN_0056ef38(local_24 + 0x30);
    while (iVar2 = FUN_0056efcc(local_24 + 0x30), local_14 != iVar2) {
      local_20 = local_14 + -0x10;
      bVar3 = *(uint *)(local_14 + -4) <= param_4;
      if (param_4 == *(uint *)(local_14 + -4)) {
        bVar3 = *(uint *)(local_14 + -8) <= param_3;
      }
      if (!bVar3) break;
      local_14 = FUN_0056f060(local_14);
    }
    FUN_0056f120(local_14,local_28 + 4);
  }
  *(undefined1 *)(local_28 + 8) = 1;
  return;
}
