// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Utils::Array<unsigned_char>,Aws::Utils::Array<unsigned_char>const&>
// 地址：0x34b36e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_List_node<Aws::Utils::Array<unsigned char> > >
   >::construct<Aws::Utils::Array<unsigned char>, Aws::Utils::Array<unsigned char>
   const&>(std::allocator<std::_List_node<Aws::Utils::Array<unsigned char> > >&,
   Aws::Utils::Array<unsigned char>*, Aws::Utils::Array<unsigned char> const&) */

void std::allocator_traits<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>::
     construct<Aws::Utils::Array<unsigned_char>,Aws::Utils::Array<unsigned_char>const&>
               (allocator *param_1,Array *param_2,Array *param_3)

{
  Array *pAVar1;

  pAVar1 = forward<Aws::Utils::Array<unsigned_char>const&>((type *)param_3);
  __gnu_cxx::new_allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>::
  construct<Aws::Utils::Array<unsigned_char>,Aws::Utils::Array<unsigned_char>const&>
            ((new_allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>> *)param_1,param_2,
             pAVar1);
  return;
}
