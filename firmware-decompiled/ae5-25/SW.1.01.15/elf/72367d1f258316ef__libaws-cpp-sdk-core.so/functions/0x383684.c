// 功能：AWSEndpoint 的 SetURL 实现：设置 AWSEndpoint 的完整服务 URL，并更新 URI 与端点属性。
// 名称：SetURL
// 地址：0x383684
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::AWSEndpoint::SetURL(std::__cxx11::string) */

void __thiscall Aws::Endpoint::AWSEndpoint::SetURL(AWSEndpoint *this,string *param_2)

{
  type *ptVar1;

  ptVar1 = std::move<std::__cxx11::string&>(param_2);
  Http::URI::operator=((URI *)(this + 4),(string *)ptVar1);
  return;
}
