// 功能：功能未能确认。
// 名称：SetURI
// 地址：0x3836c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::AWSEndpoint::SetURI(Aws::Http::URI) */

void __thiscall Aws::Endpoint::AWSEndpoint::SetURI(AWSEndpoint *this,URI *param_2)

{
  type *ptVar1;

  ptVar1 = std::move<Aws::Http::URI&>(param_2);
  Http::URI::operator=((URI *)(this + 4),(URI *)ptVar1);
  return;
}
