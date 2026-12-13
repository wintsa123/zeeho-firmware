// 功能：功能未能确认。
// 名称：SetEndpoint
// 地址：0x32f7b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::EC2MetadataClient::SetEndpoint(std::__cxx11::string const&) */

void __thiscall
Aws::Internal::EC2MetadataClient::SetEndpoint(EC2MetadataClient *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x48),param_1);
  return;
}
