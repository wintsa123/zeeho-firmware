// 功能：功能未能确认；可见对 allocate 的调用。
// 名称：_M_get_node
// 地址：0x34b2ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<Aws::Utils::Array<unsigned char>,
   std::allocator<Aws::Utils::Array<unsigned char> > >::_M_get_node() */

undefined4 __thiscall
std::__cxx11::
_List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::
_M_get_node(_List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
            *this)

{
  undefined4 uVar1;

  uVar1 = allocator_traits<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>::
          allocate((allocator *)this,1);
  return uVar1;
}
