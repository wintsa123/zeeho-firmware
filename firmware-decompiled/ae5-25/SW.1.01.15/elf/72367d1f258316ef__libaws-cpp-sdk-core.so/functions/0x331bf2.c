// 功能：将 AccessKeyId 字符串保存到 AWSCredentials 起始字段
// 名称：SetAWSAccessKeyId
// 地址：0x331bf2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentials::SetAWSAccessKeyId(std::__cxx11::string const&) */

void __thiscall Aws::Auth::AWSCredentials::SetAWSAccessKeyId(AWSCredentials *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)this,param_1);
  return;
}
