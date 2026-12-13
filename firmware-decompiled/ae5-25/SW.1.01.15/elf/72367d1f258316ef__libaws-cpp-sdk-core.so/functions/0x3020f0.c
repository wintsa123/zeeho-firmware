// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<aws_host_address_const&>
// 地址：0x3020f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::
_M_realloc_insert<aws_host_address_const&>(void)

{
  _M_realloc_insert<aws_host_address_const&>();
  return;
}
