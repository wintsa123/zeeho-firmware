// 功能：释放 Aws::Crt::basic_string_view<char >→std::vector<Aws::Crt::basic_string_view<char >, Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char > > > 的桶数组：若桶数大于 1（非内嵌单桶）则用节点分配器 rebind 版本 deallocate(n) 归还，否则不动作。
// 名称：_M_deallocate_buckets
// 地址：0x3d3c16
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<Aws::Crt::StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > const, std::vector<Aws::Crt::basic_string_view<char,
   std::char_traits<char> >, Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > > >, false> >
   >::_M_deallocate_buckets(std::__detail::_Hash_node_base**, unsigned int) */

void __thiscall
std::__detail::
_Hashtable_alloc<Aws::Crt::StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>>
::_M_deallocate_buckets
          (_Hashtable_alloc<Aws::Crt::StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>>
           *this,_Hash_node_base **param_1,uint param_2)

{
  StlAllocator *pSVar1;
  StlAllocator<std::__detail::_Hash_node_base*> aSStack_10 [4];
  _Hash_node_base **local_c;

  local_c = (_Hash_node_base **)
            pointer_traits<std::__detail::_Hash_node_base**>::pointer_to(param_1);
  pSVar1 = (StlAllocator *)_M_node_allocator(this);
  Aws::Crt::StlAllocator<std::__detail::_Hash_node_base*>::
  StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>
            (aSStack_10,pSVar1);
  allocator_traits<Aws::Crt::StlAllocator<std::__detail::_Hash_node_base*>>::deallocate
            ((StlAllocator *)aSStack_10,local_c,param_2);
  Aws::Crt::StlAllocator<std::__detail::_Hash_node_base*>::~StlAllocator(aSStack_10);
  return;
}
