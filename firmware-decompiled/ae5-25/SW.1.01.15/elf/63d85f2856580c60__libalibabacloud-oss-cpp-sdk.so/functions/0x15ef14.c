// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<std::__detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>,bool,true>
// 地址：0x15ef14
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
pair<std::__detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>,bool>::
pair<std::__detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>,bool,true>
          (pair<std::__detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>,bool>
           *this,_Node_iterator *param_1,bool *param_2)

{
  pair<std::__detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>,bool,true>
            (this,param_1,param_2);
  return;
}
