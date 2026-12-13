// 功能：功能未能确认；可见对 aws_ref_count_release 的调用。
// 名称：aws_input_stream_release
// 地址：0x46e11c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_input_stream_release(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(*(int *)(param_1 + 4) + 0x14) == 0) {
      aws_ref_count_release(param_1 + 8);
    }
    else {
      (**(code **)(*(int *)(param_1 + 4) + 0x14))(param_1);
    }
  }
  return 0;
}
