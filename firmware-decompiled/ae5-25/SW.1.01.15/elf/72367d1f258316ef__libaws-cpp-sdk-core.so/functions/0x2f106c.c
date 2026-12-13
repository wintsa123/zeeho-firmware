// 功能：通过过程链接表转发对 Aws::Client::AWSError::SetExceptionName 的调用。
// 名称：SetExceptionName
// 地址：0x2f106c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::SetExceptionName
          (AWSError<Aws::Client::CoreErrors> *this,string *param_1)

{
  SetExceptionName(this,param_1);
  return;
}
