// 功能：查找 ECAudioType 到 ECAudioPlayBuffer* 映射的唯一插入位置。
// 名称：_M_get_insert_unique_pos
// 地址：0x42f94
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<ECSDKFrameWork::ECAudioType, std::pair<ECSDKFrameWork::ECAudioType const,
   ECSDKFrameWork::ECAudioPlayBuffer*>, std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType const,
   ECSDKFrameWork::ECAudioPlayBuffer*> >, std::less<ECSDKFrameWork::ECAudioType>,
   std::allocator<std::pair<ECSDKFrameWork::ECAudioType const, ECSDKFrameWork::ECAudioPlayBuffer*> >
   >::_M_get_insert_unique_pos(ECSDKFrameWork::ECAudioType const&) */

ECAudioType *
std::
_Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>>
::_M_get_insert_unique_pos(ECAudioType *param_1)

{
  _Rb_tree_node_base *p_Var1;
  int in_r1;
  int *in_r2;
  _Rb_tree_node_base *in_r3;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  int iVar4;

  if (*(_Rb_tree_node_base **)(in_r1 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var2 = (_Rb_tree_node_base *)(in_r1 + 4);
  }
  else {
    iVar4 = *in_r2;
    p_Var2 = *(_Rb_tree_node_base **)(in_r1 + 8);
    while( true ) {
      iVar3 = *(int *)(p_Var2 + 0x10);
      if (iVar4 < iVar3) {
        in_r3 = *(_Rb_tree_node_base **)(p_Var2 + 8);
      }
      if (iVar3 <= iVar4) {
        in_r3 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
      }
      if (in_r3 == (_Rb_tree_node_base *)0x0) break;
      p_Var2 = in_r3;
    }
    p_Var1 = p_Var2;
    if (iVar3 <= iVar4) goto LAB_00042fbc;
  }
  if (*(_Rb_tree_node_base **)(in_r1 + 0xc) == p_Var2) {
    *(undefined4 *)param_1 = 0;
    *(_Rb_tree_node_base **)(param_1 + 4) = p_Var2;
    return param_1;
  }
  p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var2);
  iVar4 = *in_r2;
  iVar3 = *(int *)(p_Var1 + 0x10);
LAB_00042fbc:
  if (iVar3 < iVar4) {
    *(undefined4 *)param_1 = 0;
    *(_Rb_tree_node_base **)(param_1 + 4) = p_Var2;
  }
  else {
    *(_Rb_tree_node_base **)param_1 = p_Var1;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}
