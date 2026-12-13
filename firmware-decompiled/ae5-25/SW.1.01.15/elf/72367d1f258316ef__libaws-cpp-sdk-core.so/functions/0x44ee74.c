// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：aws_http_message_acquire
// 地址：0x44ee74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_http_message_acquire(int param_1)

{
  if (param_1 != 0) {
    FUN_0044db68(param_1 + 0xc,1);
  }
  return param_1;
}
