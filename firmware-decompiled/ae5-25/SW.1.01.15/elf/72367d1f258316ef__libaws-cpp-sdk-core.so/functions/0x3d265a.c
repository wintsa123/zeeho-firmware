// 功能：返回 std::thread::id→std::thread 的节点分配器（将 value 分配器 rebind 到 _Hash_node<pair<std::thread::id const, std::thread>, false> 后的副本）。
// 名称：_M_node_allocator
// 地址：0x3d265a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id
   const, std::thread>, false> > >::_M_node_allocator() */

undefined4 __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
::_M_node_allocator(_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
                    *this)

{
  undefined4 uVar1;

  uVar1 = _Hashtable_ebo_helper<0,std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>,true>
          ::_S_get((_Hashtable_ebo_helper *)this);
  return uVar1;
}
