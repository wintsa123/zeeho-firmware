// 功能：功能未能确认；可见对 deallocate 的调用。
// 名称：_M_put_node
// 地址：0x34b2cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<Aws::Utils::Array<unsigned char>,
   std::allocator<Aws::Utils::Array<unsigned char> >
   >::_M_put_node(std::_List_node<Aws::Utils::Array<unsigned char> >*) */

void __thiscall
std::__cxx11::
_List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::
_M_put_node(_List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
            *this,_List_node *param_1)

{
  allocator_traits<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>::deallocate
            ((allocator *)this,param_1,1);
  return;
}
