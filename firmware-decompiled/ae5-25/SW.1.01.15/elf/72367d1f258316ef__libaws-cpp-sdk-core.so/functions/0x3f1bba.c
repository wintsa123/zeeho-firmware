// 功能：读取并返回 this 偏移 0xa0 处的字段。
// 名称：GetShouldSignHeaderUserData
// 地址：0x3f1bba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::GetShouldSignHeaderUserData() const */

undefined4 __thiscall
Aws::Crt::Auth::AwsSigningConfig::GetShouldSignHeaderUserData(AwsSigningConfig *this)

{
  return *(undefined4 *)(this + 0xa0);
}
