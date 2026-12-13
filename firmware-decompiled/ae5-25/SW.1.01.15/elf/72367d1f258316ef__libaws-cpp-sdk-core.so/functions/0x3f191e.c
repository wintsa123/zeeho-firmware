// 功能：读取并返回 this 偏移 0x1c 处的字段。
// 名称：GetSigningAlgorithm
// 地址：0x3f191e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::GetSigningAlgorithm() const */

undefined4 __thiscall Aws::Crt::Auth::AwsSigningConfig::GetSigningAlgorithm(AwsSigningConfig *this)

{
  return *(undefined4 *)(this + 0x1c);
}
