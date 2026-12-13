// 功能：功能未能确认；可见对 Aws::Utils::DateTime::Now 的调用。
// 名称：GetSigningTimestamp
// 地址：0x2af5f0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthSigner::GetSigningTimestamp() const */

DateTime * Aws::Client::AWSAuthSigner::GetSigningTimestamp(void)

{
  DateTime *in_r0;
  int *in_r1;
  duration adStack_20 [16];
  undefined1 auStack_10 [8];

  Aws::Utils::DateTime::Now();
  (**(code **)(*in_r1 + 0x34))(auStack_10,in_r1);
  Aws::Utils::DateTime::operator+(in_r0,adStack_20);
  return in_r0;
}
