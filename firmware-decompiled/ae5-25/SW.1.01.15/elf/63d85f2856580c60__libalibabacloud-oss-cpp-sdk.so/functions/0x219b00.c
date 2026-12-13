// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<unsigned_long_long>
// 地址：0x219b00
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<unsigned long long> >
   >::destroy<unsigned long long>(std::allocator<std::_Rb_tree_node<unsigned long long> >&, unsigned
   long long*) */

void std::allocator_traits<std::allocator<std::_Rb_tree_node<unsigned_long_long>>>::
     destroy<unsigned_long_long>(allocator *param_1,ulonglong *param_2)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<unsigned_long_long>>::destroy<unsigned_long_long>
            ((ulonglong *)param_1);
  return;
}
