// 功能：通过过程链接表转发对 std::_Rb_tree::_M_construct_node 的调用。
// 名称：_M_construct_node<std::piecewise_construct_t_const&,std::tuple<long_const&>,std::tuple<>>
// 地址：0x1617dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
::_M_construct_node<std::piecewise_construct_t_const&,std::tuple<long_const&>,std::tuple<>>
          (_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
           *this,_Rb_tree_node *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4
          )

{
  _M_construct_node<std::piecewise_construct_t_const&,std::tuple<long_const&>,std::tuple<>>
            (this,param_1,param_2,param_3,param_4);
  return;
}
