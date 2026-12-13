// 功能：功能未能确认；可见对 aws_mutex_lock、aws_socket_stop_accept 的调用。
// 名称：FUN_00465492
// 地址：0x465492
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00465492(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  aws_mutex_lock(param_2 + 0x28);
  *(undefined4 *)(param_2 + 0x84) = 0;
  iVar1 = aws_socket_stop_accept(*(undefined4 *)(param_2 + 0x80));
  if (iVar1 != 0) {
    uVar2 = aws_last_error();
    *(undefined4 *)(param_2 + 0x84) = uVar2;
  }
  *(undefined1 *)(param_2 + 0x88) = 1;
  aws_condition_variable_notify_one(param_2 + 0x48);
  aws_mutex_unlock(param_2 + 0x28);
  return;
}
