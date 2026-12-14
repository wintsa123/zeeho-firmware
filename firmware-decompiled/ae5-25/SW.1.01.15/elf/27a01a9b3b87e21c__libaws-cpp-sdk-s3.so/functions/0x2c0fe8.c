// 功能：实现 SetMessage：输出日志或调试信息；返回处理结果。
// 名称：SetMessage
// 地址：0x2c0fe8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::SetMessage(std::__cxx11::string const&) */

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::SetMessage
          (AWSError<Aws::Client::CoreErrors> *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x1c),param_1);
  return;
}
