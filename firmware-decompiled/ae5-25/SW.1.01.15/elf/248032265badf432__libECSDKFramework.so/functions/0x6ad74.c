// 功能：ICustomDataResponseImpl：读取 Response。
// 名称：getResponse
// 地址：0x6ad74
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ICustomDataResponseImpl::getResponse(unsigned int) */

undefined4 __thiscall
ECSDKFrameWork::ICustomDataResponseImpl::getResponse(ICustomDataResponseImpl *this,uint param_1)

{
  int iVar1;
  void *pvVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  undefined4 uVar6;
  _Rb_tree_node_base *p_Var7;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  p_Var3 = (_Rb_tree_node_base *)(this + 8);
  p_Var4 = *(_Rb_tree_node_base **)(this + 0xc);
  p_Var7 = p_Var3;
  if (*(_Rb_tree_node_base **)(this + 0xc) != (_Rb_tree_node_base *)0x0) {
    do {
      if (*(uint *)(p_Var4 + 0x10) < param_1) {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
      }
      else {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 8);
        p_Var7 = p_Var4;
      }
      p_Var4 = p_Var5;
    } while (p_Var5 != (_Rb_tree_node_base *)0x0);
    if ((p_Var3 != p_Var7) && (*(uint *)(p_Var7 + 0x10) <= param_1)) {
      uVar6 = *(undefined4 *)(p_Var7 + 0x14);
      pvVar2 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var7,p_Var3);
      operator_delete(pvVar2);
      *(int *)(this + 0x18) = *(int *)(this + 0x18) + -1;
      goto LAB_0006add4;
    }
  }
  ecLog(0x10,4,"ERROR","[ICustomDataResponseImpl]:getResponse reqSeq:%u is not exsit!!!",param_1);
  uVar6 = 0;
LAB_0006add4:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  return uVar6;
}
