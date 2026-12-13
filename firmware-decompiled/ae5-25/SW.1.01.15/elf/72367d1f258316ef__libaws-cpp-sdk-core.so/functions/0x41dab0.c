// 功能：功能未能确认；通过 param_1 + 8 处的函数指针间接调用。
// 名称：aws_credentials_provider_invoke_shutdown_callback
// 地址：0x41dab0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_credentials_provider_invoke_shutdown_callback(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 8) != 0)) {
    (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0xc));
  }
  return;
}
