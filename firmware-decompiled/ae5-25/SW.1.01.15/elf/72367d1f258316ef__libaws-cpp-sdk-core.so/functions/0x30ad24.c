// 功能：通过过程链接表转发对 Aws::Client::AWSError::ShouldThrottle 的调用。
// 名称：ShouldThrottle
// 地址：0x30ad24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::ShouldThrottle
          (AWSError<Aws::Client::CoreErrors> *this)

{
  ShouldThrottle(this);
  return;
}
