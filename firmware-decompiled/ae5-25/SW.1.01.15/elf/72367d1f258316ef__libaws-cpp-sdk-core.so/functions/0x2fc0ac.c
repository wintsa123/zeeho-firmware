// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<aws_credentials_provider*>
// 地址：0x2fc0ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::
_M_realloc_insert<aws_credentials_provider*>(void)

{
  _M_realloc_insert<aws_credentials_provider*>();
  return;
}
