// 功能：new_allocator：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x34b87e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_List_node<Aws::Utils::Array<unsigned char> >
   >::deallocate(std::_List_node<Aws::Utils::Array<unsigned char> >*, unsigned int) */

void __gnu_cxx::new_allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>::deallocate
               (_List_node *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}
