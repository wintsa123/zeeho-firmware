// 功能：返回表达式 this + 0x1c 的值。
// 名称：GetMessage[abi:cxx11]
// 地址：0x2c2710
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage[abi:cxx11]() const */

AWSError<Aws::Client::CoreErrors> * __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_
          (AWSError<Aws::Client::CoreErrors> *this)

{
  return this + 0x1c;
}
