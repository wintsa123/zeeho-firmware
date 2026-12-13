// 功能：__allocated_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x34b394
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__allocated_ptr<std::allocator<std::_List_node<Aws::Utils::Array<unsigned char> > >
   >::TEMPNAMEPLACEHOLDERVALUE(decltype(nullptr)) */

__allocated_ptr<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>> * __thiscall
std::__allocated_ptr<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>::operator=
          (__allocated_ptr<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>> *this,
          _func_decltype_nullptr *param_1)

{
  *(undefined4 *)(this + 4) = 0;
  return this;
}
