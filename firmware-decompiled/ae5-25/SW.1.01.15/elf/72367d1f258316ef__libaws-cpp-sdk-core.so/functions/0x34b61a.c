// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Utils::Array<unsigned_char>>
// 地址：0x34b61a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_List_node<Aws::Utils::Array<unsigned char> >
   >::destroy<Aws::Utils::Array<unsigned char> >(Aws::Utils::Array<unsigned char>*) */

void __thiscall
__gnu_cxx::new_allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>::
destroy<Aws::Utils::Array<unsigned_char>>
          (new_allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>> *this,Array *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
