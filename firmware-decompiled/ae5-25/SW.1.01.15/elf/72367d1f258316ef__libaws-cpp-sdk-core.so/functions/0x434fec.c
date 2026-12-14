// 功能：通道消息写完成回调：写成功时记录日志并调用 aws_channel_schedule_task_now 重新调度连接的 outgoing frame task；写失败时记录错误名并调用 aws_h2_connection_shutdown_due_to_write_err 关闭连接
// 名称：FUN_00434fec
// 地址：0x434fec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00434fec(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;

  if (param_3 == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 5 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,6,0x801,"id=%p: %s",param_4,
                 "Message finished writing to network. Rescheduling outgoing frame task");
    }
    aws_channel_schedule_task_now(param_1,param_4 + 0x90);
  }
  else {
    iVar5 = param_4;
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 1 < uVar2)) {
      pcVar4 = *(code **)*piVar1;
      uVar3 = aws_error_name(param_3);
      (*pcVar4)(piVar1,2,0x801,"id=%p: Message did not write to network, error %s",param_4,uVar3,
                iVar5,param_3,param_2);
    }
    aws_h2_connection_shutdown_due_to_write_err(param_4,param_3);
  }
  return;
}
