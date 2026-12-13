// 功能：功能未能确认；可见对 _M_get_Node_allocator、allocate 的调用。
// 名称：_M_get_node
// 地址：0xce7cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, unsigned int>,
   std::_Select1st<std::pair<std::__cxx11::string const, unsigned int> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, unsigned
   int> > >::_M_get_node() */

undefined4 __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
::_M_get_node(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
              *this)

{
  allocator *paVar1;
  undefined4 uVar2;

  paVar1 = (allocator *)_M_get_Node_allocator(this);
  uVar2 = allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>>>
          ::allocate(paVar1,1);
  return uVar2;
}
