// 功能：通过过程链接表转发对 Aws::Utils::DateTime::Now 的调用。
// 名称：Now
// 地址：0x1bfde8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Aws::Utils::DateTime::Now(void)

{
  Now();
  return;
}
