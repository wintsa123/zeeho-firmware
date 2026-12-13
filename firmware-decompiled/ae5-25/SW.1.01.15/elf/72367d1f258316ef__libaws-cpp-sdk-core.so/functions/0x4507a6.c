// 功能：通过表中偏移 0xc 处的函数指针转发调用。
// 名称：aws_http_stream_cancel
// 地址：0x4507a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_stream_cancel(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0xc))(param_1,param_2);
  return;
}
