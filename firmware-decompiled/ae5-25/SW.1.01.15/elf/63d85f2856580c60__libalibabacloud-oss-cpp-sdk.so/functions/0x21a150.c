// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<unsigned_long_long,unsigned_long_long>
// 地址：0x21a150
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<unsigned long long> >
   >::construct<unsigned long long, unsigned long long>(std::allocator<std::_Rb_tree_node<unsigned
   long long> >&, unsigned long long*, unsigned long long&&) */

void std::allocator_traits<std::allocator<std::_Rb_tree_node<unsigned_long_long>>>::
     construct<unsigned_long_long,unsigned_long_long>
               (allocator *param_1,ulonglong *param_2,ulonglong *param_3)

{
  ulonglong *puVar1;

  puVar1 = forward<unsigned_long_long>((type *)param_3);
  __gnu_cxx::new_allocator<std::_Rb_tree_node<unsigned_long_long>>::
  construct<unsigned_long_long,unsigned_long_long>
            ((new_allocator<std::_Rb_tree_node<unsigned_long_long>> *)param_1,param_2,puVar1);
  return;
}
