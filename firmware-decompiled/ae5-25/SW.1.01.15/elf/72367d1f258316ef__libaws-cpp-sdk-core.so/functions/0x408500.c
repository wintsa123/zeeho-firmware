// 功能：功能未能确认；可见对 aws_retry_strategy_release、aws_condition_variable_clean_up 的调用。
// 名称：FUN_00408500
// 地址：0x408500
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00408500(int param_1)

{
  if (param_1 != 0) {
    aws_retry_strategy_release(*(undefined4 *)(param_1 + 8));
    aws_condition_variable_clean_up(param_1 + 0x68);
    aws_mutex_clean_up(param_1 + 0x4c);
    aws_byte_buf_clean_up(param_1 + 0x1c);
    (**(code **)(*(int *)(param_1 + 0xc) + 4))(*(undefined4 *)(param_1 + 4));
  }
  return;
}
