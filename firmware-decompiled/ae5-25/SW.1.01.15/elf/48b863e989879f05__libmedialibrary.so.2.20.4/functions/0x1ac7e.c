// 功能：实现 _M_erase：清理、释放相关资源或注销对象；调用 std::__cxx11::string::_M_dispose、operator_delete，包含循环遍历，读写参数对象字段。
// 名称：_M_erase
// 地址：0x1ac7e
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   media_library::MediaLibDB*>, std::_Select1st<std::pair<std::__cxx11::string const,
   media_library::MediaLibDB*> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, media_library::MediaLibDB*> >
   >::_M_erase(std::_Rb_tree_node<std::pair<std::__cxx11::string const, media_library::MediaLibDB*>
   >*) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>,std::_Select1st<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>>
::_M_erase(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>,std::_Select1st<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;

  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    std::__cxx11::string::_M_dispose();
    operator_delete(param_1);
    param_1 = p_Var1;
  }
  return;
}
