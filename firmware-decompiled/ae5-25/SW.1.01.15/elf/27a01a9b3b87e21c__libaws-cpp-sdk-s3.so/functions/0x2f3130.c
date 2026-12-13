// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
// 地址：0x2f3130
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex> > >&&
   std::forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> > >
   >(std::remove_reference<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> > > >::type&) */

_Rb_tree_iterator *
std::
forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
          (type *param_1)

{
  return (_Rb_tree_iterator *)param_1;
}
