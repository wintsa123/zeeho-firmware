// 功能：功能未能确认；可见对 aws_mutex_lock、aws_condition_variable_notify_one 的调用。
// 名称：FUN_00577dfc
// 地址：0x577dfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00577dfc(int param_1,undefined4 param_2)

{
  undefined4 local_18;
  int local_14;
  int local_c;

  local_c = *(int *)(param_1 + 0xc);
  local_18 = param_2;
  local_14 = param_1;
  aws_mutex_lock(local_c);
  FUN_00577674(local_c + 0x28,&local_18);
  aws_condition_variable_notify_one(local_c + 0x40);
  aws_mutex_unlock(local_c);
  return 0;
}
