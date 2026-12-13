// 功能：FilePlayer：注销 AllCallbacks。
// 名称：unregisterAllCallbacks
// 地址：0x2e264
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::unregisterAllCallbacks() */

void __thiscall spfileplayer::FilePlayer::unregisterAllCallbacks(FilePlayer *this)

{
  _Rb_tree_node_base *p_Var1;

  for (p_Var1 = *(_Rb_tree_node_base **)(this + 0x84); p_Var1 != (_Rb_tree_node_base *)(this + 0x7c)
      ; p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1)) {
    __android_log_print(3,"FilePlayerServer","[fn_name]:[%s], [line]: %d, type: %d\n",
                        "unregisterAllCallbacks",0xd4,*(undefined4 *)(p_Var1 + 0x10));
    std::
    _Rb_tree<spfileplayer::FPCallbackType,std::pair<spfileplayer::FPCallbackType_const,int>,std::_Select1st<std::pair<spfileplayer::FPCallbackType_const,int>>,std::less<spfileplayer::FPCallbackType>,std::allocator<std::pair<spfileplayer::FPCallbackType_const,int>>>
    ::erase((_Rb_tree<spfileplayer::FPCallbackType,std::pair<spfileplayer::FPCallbackType_const,int>,std::_Select1st<std::pair<spfileplayer::FPCallbackType_const,int>>,std::less<spfileplayer::FPCallbackType>,std::allocator<std::pair<spfileplayer::FPCallbackType_const,int>>>
             *)(this + 0x78),p_Var1 + 0x10);
  }
  return;
}
