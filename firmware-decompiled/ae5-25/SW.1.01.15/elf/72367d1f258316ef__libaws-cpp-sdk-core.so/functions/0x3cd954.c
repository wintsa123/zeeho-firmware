// 功能：由两个实参构造 pair 对象。
// 名称：make_pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>,bool>
// 地址：0x3cd954
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::__decay_and_strip<std::__detail::_Node_iterator<std::pair<std::__cxx11::string
   const, std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, false, true> >::__type,
   std::__decay_and_strip<bool>::__type>
   std::make_pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, false, true>,
   bool>(std::__detail::_Node_iterator<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, false, true>&&, bool&&) */

_Node_iterator *
std::
make_pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>,bool>
          (_Node_iterator *param_1,bool *param_2)

{
  _Node_iterator *p_Var1;
  bool *pbVar2;
  type *in_r2;

  p_Var1 = forward<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>>
                     ((type *)param_2);
  pbVar2 = forward<bool>(in_r2);
  pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>,bool>
  ::
  pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>,bool,true>
            ((pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>,bool>
              *)param_1,p_Var1,pbVar2);
  return param_1;
}
