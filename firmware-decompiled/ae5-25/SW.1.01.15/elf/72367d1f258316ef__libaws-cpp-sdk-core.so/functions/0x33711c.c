// 功能：返回表达式 this + 4 的值。
// 名称：GetExceptionName[abi:cxx11]
// 地址：0x33711c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::GetExceptionName[abi:cxx11]() const */

AWSError<Aws::Client::CoreErrors> * __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::GetExceptionName_abi_cxx11_
          (AWSError<Aws::Client::CoreErrors> *this)

{
  return this + 4;
}
