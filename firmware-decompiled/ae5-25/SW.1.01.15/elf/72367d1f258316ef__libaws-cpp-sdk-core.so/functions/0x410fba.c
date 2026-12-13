// 功能：功能未能确认；通过 *param_1 + 4 处的函数指针间接调用。
// 名称：aws_credentials_provider_destroy
// 地址：0x410fba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_credentials_provider_destroy(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(param_1);
  }
  return;
}
