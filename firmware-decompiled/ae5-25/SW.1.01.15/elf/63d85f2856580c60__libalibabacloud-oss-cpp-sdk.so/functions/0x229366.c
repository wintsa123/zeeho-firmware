// 功能：实现 _M_allocate_buckets：初始化、分配或创建对象并建立所需关联；调用 _M_node_allocator、std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>、allocate、__to_address<std::__detail::_Hash_node_base*>、memset，返回处理结果。
// 名称：_M_allocate_buckets
// 地址：0x229366
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id
   const, std::thread>, false> > >::_M_allocate_buckets(unsigned int) */

_Hash_node_base ** __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
::_M_allocate_buckets
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
           *this,uint param_1)

{
  _Hash_node_base **pp_Var1;
  allocator aaStack_1c [4];
  _Hash_node_base **local_18;
  _Hash_node_base **local_14;

  _M_node_allocator(this);
  allocator<std::__detail::_Hash_node_base*>::
  allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
            (aaStack_1c);
  local_14 = (_Hash_node_base **)
             allocator_traits<std::allocator<std::__detail::_Hash_node_base*>>::allocate
                       (aaStack_1c,param_1);
  local_18 = __to_address<std::__detail::_Hash_node_base*>(local_14);
  memset(local_18,0,param_1 << 2);
  pp_Var1 = local_18;
  allocator<std::__detail::_Hash_node_base*>::~allocator
            ((allocator<std::__detail::_Hash_node_base*> *)aaStack_1c);
  return pp_Var1;
}
