// 功能：为 std::string→std::reference_wrapper<Aws::Config::Profile::SsoSession const> 分配新的桶数组（数量 n 个 _Hashtable_node_base 指针），使用节点分配器的 rebind 版本；返回桶数组首地址。
// 名称：_M_allocate_buckets
// 地址：0x3e1184
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, true> >
   >::_M_allocate_buckets(unsigned int) */

_Hash_node_base ** __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>>
::_M_allocate_buckets
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>>
           *this,uint param_1)

{
  _Hash_node_base **pp_Var1;
  allocator aaStack_1c [4];
  _Hash_node_base **local_18;
  _Hash_node_base **local_14;

  _M_node_allocator(this);
  allocator<std::__detail::_Hash_node_base*>::
  allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>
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
