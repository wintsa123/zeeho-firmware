// 功能：通过过程链接表转发对 std::_Rb_tree_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x2c374
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Rb_tree_iterator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>::operator++
          (_Rb_tree_iterator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>> *this)

{
  operator++(this);
  return;
}
