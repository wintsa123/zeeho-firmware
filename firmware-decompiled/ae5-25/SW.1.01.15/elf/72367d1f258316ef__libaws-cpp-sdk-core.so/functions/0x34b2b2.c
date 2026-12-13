// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Utils::Array<unsigned_char>>
// 地址：0x34b2b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_List_node<Aws::Utils::Array<unsigned char> > >
   >::destroy<Aws::Utils::Array<unsigned char>
   >(std::allocator<std::_List_node<Aws::Utils::Array<unsigned char> > >&,
   Aws::Utils::Array<unsigned char>*) */

void std::allocator_traits<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>::
     destroy<Aws::Utils::Array<unsigned_char>>(allocator *param_1,Array *param_2)

{
  __gnu_cxx::new_allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>::
  destroy<Aws::Utils::Array<unsigned_char>>
            ((new_allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>> *)param_1,param_2);
  return;
}
