// 功能：把传入字符串赋值保存为错误中的远端主机 IP 地址字段（偏移 0x34）。
// 名称：SetRemoteHostIpAddress
// 地址：0x3b6890
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::SetRemoteHostIpAddress(std::__cxx11::string
   const&) */

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::SetRemoteHostIpAddress
          (AWSError<Aws::Client::CoreErrors> *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x34),param_1);
  return;
}
