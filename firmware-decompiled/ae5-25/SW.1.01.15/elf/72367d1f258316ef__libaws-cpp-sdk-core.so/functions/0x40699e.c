// 功能：功能未能确认；可见对 aws_mutex_lock、aws_string_new_from_cursor 的调用。
// 名称：FUN_0040699e
// 地址：0x40699e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0040699e(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  aws_mutex_lock(param_3 + 0x12);
  if (param_2 == 0) {
    uVar1 = aws_string_new_from_cursor(*param_3,param_1 + 0x48);
    param_3[1] = uVar1;
  }
  else {
    param_3[0x10] = param_2;
  }
  aws_condition_variable_notify_all(param_3 + 2);
  aws_mutex_unlock(param_3 + 0x12);
  return;
}
