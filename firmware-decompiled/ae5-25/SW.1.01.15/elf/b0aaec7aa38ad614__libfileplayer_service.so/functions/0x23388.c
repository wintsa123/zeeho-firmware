// 功能：通过过程链接表转发对 std::_Rb_tree::_M_emplace_unique 的调用。
// 名称：_M_emplace_unique<std::pair<spfileplayer::FPCallbackType,int>>
// 地址：0x23388
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<spfileplayer::FPCallbackType,std::pair<spfileplayer::FPCallbackType_const,int>,std::_Select1st<std::pair<spfileplayer::FPCallbackType_const,int>>,std::less<spfileplayer::FPCallbackType>,std::allocator<std::pair<spfileplayer::FPCallbackType_const,int>>>
     ::_M_emplace_unique<std::pair<spfileplayer::FPCallbackType,int>>(pair_conflict *param_1)

{
  _M_emplace_unique<std::pair<spfileplayer::FPCallbackType,int>>(param_1);
  return;
}
