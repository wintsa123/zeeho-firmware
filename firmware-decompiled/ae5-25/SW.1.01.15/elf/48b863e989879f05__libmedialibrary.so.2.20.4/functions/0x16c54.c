// 功能：通过过程链接表转发对 std::_Rb_tree::_M_insert_unique 的调用。
// 名称：_M_insert_unique<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>
// 地址：0x16c54
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>,std::_Select1st<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>>
     ::_M_insert_unique<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>
               (pair_conflict *param_1)

{
  _M_insert_unique<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>(param_1);
  return;
}
