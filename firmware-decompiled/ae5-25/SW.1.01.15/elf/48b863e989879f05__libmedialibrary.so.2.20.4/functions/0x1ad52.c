// 功能：调用 operator_delete 释放对象存储空间。
// 名称：_M_erase_aux
// 地址：0x1ad52
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   media_library::MediaLibDB*>, std::_Select1st<std::pair<std::__cxx11::string const,
   media_library::MediaLibDB*> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, media_library::MediaLibDB*> >
   >::_M_erase_aux(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   media_library::MediaLibDB*> >) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>,std::_Select1st<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>>
::_M_erase_aux(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>,std::_Select1st<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>>
               *this,_Rb_tree_node_base *param_2)

{
  void *pvVar1;

  pvVar1 = (void *)std::_Rb_tree_rebalance_for_erase(param_2,(_Rb_tree_node_base *)(this + 4));
  std::__cxx11::string::_M_dispose();
  operator_delete(pvVar1);
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
  return;
}
