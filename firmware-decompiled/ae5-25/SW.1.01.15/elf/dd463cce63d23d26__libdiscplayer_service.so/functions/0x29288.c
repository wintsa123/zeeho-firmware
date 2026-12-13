// 功能：通过过程链接表转发对 std::_Rb_tree::_M_emplace_unique 的调用。
// 名称：_M_emplace_unique<std::pair<spdiscplayer::DPCallbackType,int>>
// 地址：0x29288
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<spdiscplayer::DPCallbackType,std::pair<spdiscplayer::DPCallbackType_const,int>,std::_Select1st<std::pair<spdiscplayer::DPCallbackType_const,int>>,std::less<spdiscplayer::DPCallbackType>,std::allocator<std::pair<spdiscplayer::DPCallbackType_const,int>>>
     ::_M_emplace_unique<std::pair<spdiscplayer::DPCallbackType,int>>(pair_conflict *param_1)

{
  _M_emplace_unique<std::pair<spdiscplayer::DPCallbackType,int>>(param_1);
  return;
}
