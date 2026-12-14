// 功能：实现 _M_node_allocator：处理相关业务逻辑；调用 _S_get，返回处理结果。
// 名称：_M_node_allocator
// 地址：0x228b2e
// 组件：libalibabacloud-oss-cpp-sdk.so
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
