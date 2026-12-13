// 功能：__allocated_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x1e553c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__allocated_ptr<std::allocator<std::_List_node<std::__cxx11::string > >
   >::TEMPNAMEPLACEHOLDERVALUE(decltype(nullptr)) */

__allocated_ptr<std::allocator<std::_List_node<std::__cxx11::string>>> * __thiscall
std::__allocated_ptr<std::allocator<std::_List_node<std::__cxx11::string>>>::operator=
          (__allocated_ptr<std::allocator<std::_List_node<std::__cxx11::string>>> *this,
          _func_decltype_nullptr *param_1)

{
  *(undefined4 *)(this + 4) = 0;
  return this;
}
