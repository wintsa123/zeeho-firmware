// 功能：map<string, DocumentView>::emplace(pair)：以转发参数调用底层红黑树的唯一插入路径，返回插入结果迭代器及是否新建的标志。
// 名称：emplace<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>
// 地址：0x348064
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, Aws::Utils::DocumentView>
   >, bool> std::map<std::__cxx11::string, Aws::Utils::DocumentView, std::less<std::__cxx11::string
   >, std::allocator<std::pair<std::__cxx11::string const, Aws::Utils::DocumentView> >
   >::emplace<std::pair<std::__cxx11::string, Aws::Utils::DocumentView>
   >(std::pair<std::__cxx11::string, Aws::Utils::DocumentView>&&) */

pair * std::
       map<std::__cxx11::string,Aws::Utils::DocumentView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
       ::emplace<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>(pair *param_1)

{
  type *in_r2;

  forward<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>(in_r2);
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>(param_1);
  return param_1;
}
