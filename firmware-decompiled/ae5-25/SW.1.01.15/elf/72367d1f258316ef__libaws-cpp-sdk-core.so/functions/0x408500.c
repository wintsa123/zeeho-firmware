// 功能：销毁 IMDS 客户端对象：释放重试策略、清理条件变量/互斥量/缓冲区，并释放 HTTP 客户端连接。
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
