// 功能：通过过程链接表转发对 Aws::Client::AWSError::ShouldRetry 的调用。
// 名称：ShouldRetry
// 地址：0x2f5e00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::ShouldRetry(AWSError<Aws::Client::CoreErrors> *this)

{
  ShouldRetry(this);
  return;
}
