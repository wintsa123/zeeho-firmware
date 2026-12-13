// 功能：通过过程链接表转发对 Aws::Client::AWSError::AWSError 的调用。
// 名称：AWSError
// 地址：0x2e7bec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError
          (AWSError<Aws::Client::CoreErrors> *this,AWSError *param_1)

{
  AWSError(this,param_1);
  return;
}
