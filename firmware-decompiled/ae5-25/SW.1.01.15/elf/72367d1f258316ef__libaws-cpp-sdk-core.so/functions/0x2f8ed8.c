// 功能：通过过程链接表转发对 std::vector::_M_allocate_and_copy 的调用。
// 名称：_M_allocate_and_copy<std::move_iterator<aws_credentials_provider**>>
// 地址：0x2f8ed8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

aws_credentials_provider ** __thiscall
std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::
_M_allocate_and_copy<std::move_iterator<aws_credentials_provider**>>(void)

{
  aws_credentials_provider **ppaVar1;

  ppaVar1 = _M_allocate_and_copy<std::move_iterator<aws_credentials_provider**>>();
  return ppaVar1;
}
