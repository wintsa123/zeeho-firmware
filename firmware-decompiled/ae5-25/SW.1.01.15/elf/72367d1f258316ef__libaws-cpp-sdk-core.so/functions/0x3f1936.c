// 功能：将 param_2 写入 this 偏移 0x1c 处的字段。
// 名称：SetSigningAlgorithm
// 地址：0x3f1936
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::SetSigningAlgorithm(Aws::Crt::Auth::SigningAlgorithm) */

void __thiscall
Aws::Crt::Auth::AwsSigningConfig::SetSigningAlgorithm(AwsSigningConfig *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x1c) = param_2;
  return;
}
