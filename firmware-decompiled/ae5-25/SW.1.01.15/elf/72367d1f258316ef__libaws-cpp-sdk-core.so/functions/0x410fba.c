// 功能：销毁凭证提供者：若非空调用其 vtable 的销毁函数（槽位 +4）。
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
