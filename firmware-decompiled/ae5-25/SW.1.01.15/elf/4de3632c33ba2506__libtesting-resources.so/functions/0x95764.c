// 功能：通过过程链接表转发对 std::__detail::_AllocNode::_AllocNode 的调用。
// 名称：_AllocNode
// 地址：0x95764
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>::
_AllocNode(_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>> *this,
          _Hashtable_alloc *param_1)

{
  _AllocNode(this,param_1);
  return;
}
