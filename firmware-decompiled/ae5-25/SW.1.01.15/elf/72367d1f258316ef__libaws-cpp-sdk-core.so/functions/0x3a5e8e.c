// 功能：功能未能确认；可见对 Utils::DateTime::Now 的调用。
// 名称：GetSigningTimestamp
// 地址：0x3a5e8e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthSigner::GetSigningTimestamp() const */

DateTime * Aws::Client::AWSAuthSigner::GetSigningTimestamp(void)

{
  DateTime *in_r0;
  int *in_r1;
  DateTime aDStack_20 [16];
  undefined1 auStack_10 [8];

  Utils::DateTime::Now(aDStack_20);
  (**(code **)(*in_r1 + 0x34))(auStack_10,in_r1);
  Utils::DateTime::operator+(in_r0,aDStack_20);
  return in_r0;
}
