// 功能：析构 MediaLibDBManagerImpl 对象。
// 名称：~MediaLibDBManagerImpl
// 地址：0x1ad74
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBManagerImpl::~MediaLibDBManagerImpl() */

MediaLibDBManagerImpl * __thiscall
media_library::MediaLibDBManagerImpl::~MediaLibDBManagerImpl(MediaLibDBManagerImpl *this)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;

  *(undefined ***)this = &PTR_setDBFileMaxNum_0002ee74;
  p_Var2 = *(_Rb_tree_node_base **)(this + 0x10);
  while (p_Var2 != (_Rb_tree_node_base *)(this + 8)) {
    if (*(int **)(p_Var2 + 0x28) != (int *)0x0) {
      (**(code **)(**(int **)(p_Var2 + 0x28) + 4))();
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>,std::_Select1st<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>>
      ::_M_erase_aux((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>,std::_Select1st<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>>
                      *)(this + 4),p_Var2);
      p_Var2 = p_Var1;
    }
  }
  std::__cxx11::string::_M_dispose();
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>,std::_Select1st<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>,std::_Select1st<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>>
              *)(this + 4),*(_Rb_tree_node **)(this + 0xc));
  return this;
}
