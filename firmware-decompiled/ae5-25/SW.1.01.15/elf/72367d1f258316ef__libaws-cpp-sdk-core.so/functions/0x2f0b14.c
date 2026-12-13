// 功能：通过过程链接表转发对 Aws::Client::AWSError::SetResponseHeaders 的调用。
// 名称：SetResponseHeaders
// 地址：0x2f0b14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::SetResponseHeaders
          (AWSError<Aws::Client::CoreErrors> *this,map *param_1)

{
  SetResponseHeaders(this,param_1);
  return;
}
