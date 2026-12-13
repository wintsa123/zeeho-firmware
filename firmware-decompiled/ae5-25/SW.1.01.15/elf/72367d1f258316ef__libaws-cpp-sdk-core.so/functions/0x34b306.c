// 功能：构造 __allocated_ptr 对象。
// 名称：__allocated_ptr
// 地址：0x34b306
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__allocated_ptr<std::allocator<std::_List_node<Aws::Utils::Array<unsigned char> > >
   >::__allocated_ptr(std::allocator<std::_List_node<Aws::Utils::Array<unsigned char> > >&,
   std::_List_node<Aws::Utils::Array<unsigned char> >*) */

__allocated_ptr<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>> * __thiscall
std::__allocated_ptr<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>::
__allocated_ptr(__allocated_ptr<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>
                *this,allocator *param_1,_List_node *param_2)

{
  allocator *paVar1;

  paVar1 = __addressof<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>(param_1);
  *(allocator **)this = paVar1;
  *(_List_node **)(this + 4) = param_2;
  return this;
}
