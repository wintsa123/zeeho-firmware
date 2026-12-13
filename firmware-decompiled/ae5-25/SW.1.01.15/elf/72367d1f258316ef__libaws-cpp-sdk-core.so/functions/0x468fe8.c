// 功能：功能未能确认；可见对 aws_logger_get、aws_channel_thread_is_callers_thread 的调用。
// 名称：aws_tls_client_handler_start_negotiation
// 地址：0x468fe8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_tls_client_handler_start_negotiation(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xc);
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x404), 5 < uVar2)) {
    (**(code **)*piVar1)(piVar1,6,0x404,"id=%p: Kicking off TLS negotiation.",param_1);
  }
  iVar3 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(iVar4 + 0x80) + 4));
  if (iVar3 == 0) {
    aws_channel_task_init(iVar4 + 0xb8,0x468fa9,param_1,"s2n_channel_handler_negotiation");
    aws_channel_schedule_task_now(*(undefined4 *)(*(int *)(iVar4 + 0x80) + 4),iVar4 + 0xb8);
  }
  else if (*(int *)(iVar4 + 0x110) == 0) {
    FUN_00468cb0(param_1);
  }
  return 0;
}
