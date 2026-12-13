// 功能：读取并返回 this 偏移 0xb0 处的字段。
// 名称：GetSignedBodyHeader
// 地址：0x3f1c4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::GetSignedBodyHeader() const */

undefined4 __thiscall Aws::Crt::Auth::AwsSigningConfig::GetSignedBodyHeader(AwsSigningConfig *this)

{
  return *(undefined4 *)(this + 0xb0);
}
