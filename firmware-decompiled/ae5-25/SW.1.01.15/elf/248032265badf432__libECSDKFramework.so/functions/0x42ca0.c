// 功能：递归释放 ECAudioType 到 ECAudioPlayBuffer* 红黑树的节点内存。
// 名称：_M_erase
// 地址：0x42ca0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<ECSDKFrameWork::ECAudioType, std::pair<ECSDKFrameWork::ECAudioType const,
   ECSDKFrameWork::ECAudioPlayBuffer*>, std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType const,
   ECSDKFrameWork::ECAudioPlayBuffer*> >, std::less<ECSDKFrameWork::ECAudioType>,
   std::allocator<std::pair<ECSDKFrameWork::ECAudioType const, ECSDKFrameWork::ECAudioPlayBuffer*> >
   >::_M_erase(std::_Rb_tree_node<std::pair<ECSDKFrameWork::ECAudioType const,
   ECSDKFrameWork::ECAudioPlayBuffer*> >*) */

void __thiscall
std::
_Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>>
::_M_erase(_Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;

  if (param_1 == (_Rb_tree_node *)0x0) {
    return;
  }
  do {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    operator_delete(param_1);
    param_1 = p_Var1;
  } while (p_Var1 != (_Rb_tree_node *)0x0);
  return;
}
