// 功能：读取并返回 this 偏移 0xc0 处的字段。
// 名称：GetExpirationInSeconds
// 地址：0x3f1c84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::GetExpirationInSeconds() const */

undefined8 __thiscall
Aws::Crt::Auth::AwsSigningConfig::GetExpirationInSeconds(AwsSigningConfig *this)

{
  return *(undefined8 *)(this + 0xc0);
}
