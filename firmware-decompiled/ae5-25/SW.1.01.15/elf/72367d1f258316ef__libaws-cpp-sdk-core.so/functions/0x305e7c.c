// 功能：通过过程链接表转发对 std::make_pair 的调用。
// 名称：make_pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>,bool>
// 地址：0x305e7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     make_pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>,bool>
               (_Node_iterator *param_1,bool *param_2)

{
  make_pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>,bool>
            (param_1,param_2);
  return;
}
