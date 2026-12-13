// 功能：构造 __allocated_ptr 对象。
// 名称：__allocated_ptr
// 地址：0x1e54c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__allocated_ptr<std::allocator<std::_List_node<std::__cxx11::string > >
   >::__allocated_ptr(std::allocator<std::_List_node<std::__cxx11::string > >&,
   std::_List_node<std::__cxx11::string >*) */

__allocated_ptr<std::allocator<std::_List_node<std::__cxx11::string>>> * __thiscall
std::__allocated_ptr<std::allocator<std::_List_node<std::__cxx11::string>>>::__allocated_ptr
          (__allocated_ptr<std::allocator<std::_List_node<std::__cxx11::string>>> *this,
          allocator *param_1,_List_node *param_2)

{
  allocator *paVar1;

  paVar1 = __addressof<std::allocator<std::_List_node<std::__cxx11::string>>>(param_1);
  *(allocator **)this = paVar1;
  *(_List_node **)(this + 4) = param_2;
  return this;
}
