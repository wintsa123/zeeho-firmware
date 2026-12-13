// 功能：功能未能确认；可见对 std::_Rb_tree_insert_and_rebalance 的调用。
// 名称：_M_insert_node
// 地址：0x42ec0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<ECSDKFrameWork::ECAudioType, std::pair<ECSDKFrameWork::ECAudioType const,
   std::atomic<bool> >, std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType const,
   std::atomic<bool> > >, std::less<ECSDKFrameWork::ECAudioType>,
   std::allocator<std::pair<ECSDKFrameWork::ECAudioType const, std::atomic<bool> > >
   >::_M_insert_node(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*,
   std::_Rb_tree_node<std::pair<ECSDKFrameWork::ECAudioType const, std::atomic<bool> > >*) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>>>
::_M_insert_node(_Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>>>
                 *this,_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,
                _Rb_tree_node *param_3)

{
  bool bVar1;

  if ((param_1 == (_Rb_tree_node_base *)0x0) && (param_2 != (_Rb_tree_node_base *)(this + 4))) {
    bVar1 = *(int *)(param_3 + 0x10) < *(int *)(param_2 + 0x10);
  }
  else {
    bVar1 = true;
  }
  std::_Rb_tree_insert_and_rebalance
            (bVar1,(_Rb_tree_node_base *)param_3,param_2,(_Rb_tree_node_base *)(this + 4));
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  return param_3;
}
