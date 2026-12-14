// 功能：在通道线程直接执行任务，否则按时间调度为立即或延后执行的通道任务
// 名称：FUN_0045371c
// 地址：0x45371c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045371c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_004536dc(param_1,param_2,param_3,param_4);
  iVar1 = aws_channel_thread_is_callers_thread(param_1);
  if (iVar1 == 0) {
    FUN_00453614(param_1,param_2);
  }
  else {
    FUN_0045352a(param_1,param_2,param_3,param_4);
  }
  return;
}
