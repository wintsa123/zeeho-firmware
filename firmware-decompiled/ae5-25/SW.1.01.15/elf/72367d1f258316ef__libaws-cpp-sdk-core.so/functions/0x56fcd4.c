// 功能：运行所有到期任务：断言调度器非空，调用 FUN_0056fd18 以传入时间界限和状态0执行调度器中满足时间条件的任务。
// 名称：aws_task_scheduler_run_all
// 地址：0x56fcd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_task_scheduler_run_all
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("scheduler",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/task_scheduler.c"
                     ,0xba);
  }
  FUN_0056fd18(param_1,param_2,param_3,param_4,0);
  return;
}
