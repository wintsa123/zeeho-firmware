// 功能：功能未能确认；可见对 aws_ref_count_acquire 的调用。
// 名称：aws_input_stream_acquire
// 地址：0x46e0e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_input_stream_acquire(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(*(int *)(param_1 + 4) + 0x10) == 0) {
      aws_ref_count_acquire(param_1 + 8);
    }
    else {
      (**(code **)(*(int *)(param_1 + 4) + 0x10))(param_1);
    }
  }
  return param_1;
}
