// 功能：功能未能确认；可见对 load 的调用。
// 名称：GetClockSkewOffset
// 地址：0x3a5ecc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthSigner::GetClockSkewOffset() const */

atomic<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>> *
Aws::Client::AWSAuthSigner::GetClockSkewOffset(void)

{
  atomic<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>> *in_r0;
  int in_r1;

  std::atomic<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>>::load(in_r0,in_r1 + 8,5);
  return in_r0;
}
