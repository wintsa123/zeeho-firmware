// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：GetErrorType
// 地址：0x3b0b58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::GetErrorType() const */

undefined4 __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::GetErrorType
          (AWSError<Aws::Client::CoreErrors> *this)

{
  return *(undefined4 *)this;
}
