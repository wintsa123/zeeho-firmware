// 功能：以 const 方式获取 string→string 哈希节点的分配器（_S_cget 路径），用于只读节点释放等操作。
// 名称：_M_node_allocator
// 地址：0x3c7832
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string >, true> > >::_M_node_allocator() const */

undefined4 __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
::_M_node_allocator(_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
                    *this)

{
  undefined4 uVar1;

  uVar1 = _Hashtable_ebo_helper<0,std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>,true>
          ::_S_cget((_Hashtable_ebo_helper *)this);
  return uVar1;
}
