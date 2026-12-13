// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_increment 的调用。
// 名称：_M_get_insert_hint_unique_pos
// 地址：0x42ef0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<ECSDKFrameWork::ECAudioType, std::pair<ECSDKFrameWork::ECAudioType const,
   std::atomic<bool> >, std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType const,
   std::atomic<bool> > >, std::less<ECSDKFrameWork::ECAudioType>,
   std::allocator<std::pair<ECSDKFrameWork::ECAudioType const, std::atomic<bool> > >
   >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<ECSDKFrameWork::ECAudioType
   const, std::atomic<bool> > >, ECSDKFrameWork::ECAudioType const&) */

int * std::
      _Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>>>
      ::_M_get_insert_hint_unique_pos
                (int *param_1,int param_2,_Rb_tree_node_base *param_3,int *param_4)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;

  if (param_3 == (_Rb_tree_node_base *)(param_2 + 4)) {
    if ((*(int *)(param_2 + 0x14) != 0) &&
       (p_Var2 = *(_Rb_tree_node_base **)(param_2 + 0x10), *(int *)(p_Var2 + 0x10) < *param_4)) {
LAB_00042f74:
      *param_1 = 0;
      param_1[1] = (int)p_Var2;
      return param_1;
    }
  }
  else {
    iVar3 = *param_4;
    if (iVar3 < *(int *)(param_3 + 0x10)) {
      p_Var2 = *(_Rb_tree_node_base **)(param_2 + 0xc);
      if (p_Var2 == param_3) {
        *param_1 = (int)p_Var2;
        param_1[1] = (int)p_Var2;
        return param_1;
      }
      iVar1 = std::_Rb_tree_decrement(param_3);
      if (*(int *)(iVar1 + 0x10) < iVar3) {
        if (*(int *)(iVar1 + 0xc) == 0) {
          *param_1 = 0;
          param_1[1] = iVar1;
          return param_1;
        }
        *param_1 = (int)param_3;
        param_1[1] = (int)param_3;
        return param_1;
      }
    }
    else {
      if (iVar3 <= *(int *)(param_3 + 0x10)) {
        *param_1 = (int)param_3;
        param_1[1] = 0;
        return param_1;
      }
      p_Var2 = *(_Rb_tree_node_base **)(param_2 + 0x10);
      if (p_Var2 == param_3) goto LAB_00042f74;
      iVar1 = std::_Rb_tree_increment(param_3);
      if (iVar3 < *(int *)(iVar1 + 0x10)) {
        if (*(int *)(param_3 + 0xc) == 0) {
          *param_1 = 0;
          param_1[1] = (int)param_3;
          return param_1;
        }
        *param_1 = iVar1;
        param_1[1] = iVar1;
        return param_1;
      }
    }
  }
  _M_get_insert_unique_pos((ECAudioType *)param_1);
  return param_1;
}
