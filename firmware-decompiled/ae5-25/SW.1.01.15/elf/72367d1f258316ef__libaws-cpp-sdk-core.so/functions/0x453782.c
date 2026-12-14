// 功能：将通道任务序列化后投递到通道所属事件循环执行
// 名称：aws_channel_schedule_task_now_serialized
// 地址：0x453782
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_channel_schedule_task_now_serialized(undefined4 param_1,undefined4 param_2)

{
  FUN_004536dc(param_1,param_2,0,0);
  FUN_00453614(param_1,param_2);
  return;
}
