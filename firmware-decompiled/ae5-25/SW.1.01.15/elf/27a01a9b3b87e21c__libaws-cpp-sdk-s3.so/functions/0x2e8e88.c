// 功能：构造 pair 对象。
// 名称：pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,bool,true>
// 地址：0x2e8e88
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> > >,
   bool>::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> > >, bool,
   true>(std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex> >
   >&&, bool&&) */

pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,bool>
* __thiscall
std::
pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,bool>
::
pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,bool,true>
          (pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,bool>
           *this,_Rb_tree_iterator *param_1,bool *param_2)

{
  _Rb_tree_iterator *p_Var1;
  pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,bool>
  *ppVar2;

  p_Var1 = forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
                     ((type *)param_1);
  *(undefined4 *)this = *(undefined4 *)p_Var1;
  ppVar2 = (pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,bool>
            *)forward<bool>((type *)param_2);
  this[4] = *ppVar2;
  return this;
}
