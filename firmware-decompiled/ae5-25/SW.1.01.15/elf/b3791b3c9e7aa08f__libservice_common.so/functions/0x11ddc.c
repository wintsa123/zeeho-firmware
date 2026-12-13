// 功能：CallbackManager：移除 Client。
// 名称：removeClient
// 地址：0x11ddc
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

/* CallbackManager::removeClient(int) */

undefined4 __thiscall CallbackManager::removeClient(CallbackManager *this,int param_1)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  void *pvVar3;
  _Rb_tree_node_base *p_Var4;
  undefined4 uVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  sem_t *__sem;
  int local_3c;
  _Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> a_Stack_38 [4];
  _Rb_tree_header a_Stack_34 [24];

  __sem = (sem_t *)(this + 0x48);
  local_3c = param_1;
  std::_Rb_tree_header::_Rb_tree_header(a_Stack_34);
  sem_wait(__sem);
  p_Var1 = (_Rb_tree_node_base *)
           std::
           _Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
           ::find((_Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
                   *)this,&local_3c);
  p_Var7 = (_Rb_tree_node_base *)(this + 4);
  if (p_Var7 == p_Var1) {
    __android_log_print(6,"CallbackManager",
                        "[%s:%d] Client PID(%d) that is trying to remove does not exist!\n",
                        "removeClient",0x36,local_3c);
    uVar5 = 0xffffffff;
    sem_post(__sem);
LAB_00011e28:
    std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::~_Rb_tree
              (a_Stack_38);
    return uVar5;
  }
  p_Var1 = (_Rb_tree_node_base *)*(_Rb_tree_node **)(this + 8);
  p_Var6 = p_Var7;
  do {
    p_Var8 = p_Var6;
    if (p_Var1 == (_Rb_tree_node_base *)0x0) goto LAB_00011e7c;
    if (*(int *)(p_Var1 + 0x10) < local_3c) {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var1 + 0xc);
    }
    else {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var1 + 8);
      p_Var6 = p_Var1;
      if (*(int *)(p_Var1 + 0x10) <= local_3c) {
        p_Var6 = p_Var1 + 0xc;
        while (p_Var2 = *(_Rb_tree_node_base **)p_Var6, p_Var4 != (_Rb_tree_node_base *)0x0) {
          if (*(int *)(p_Var4 + 0x10) < local_3c) {
            p_Var2 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
          }
          else {
            p_Var2 = *(_Rb_tree_node_base **)(p_Var4 + 8);
            p_Var1 = p_Var4;
          }
          p_Var4 = p_Var2;
        }
        while( true ) {
          p_Var6 = p_Var1;
          if (p_Var2 == (_Rb_tree_node_base *)0x0) break;
          if (local_3c < *(int *)(p_Var2 + 0x10)) {
            p_Var2 = *(_Rb_tree_node_base **)(p_Var2 + 8);
            p_Var8 = p_Var2;
          }
          else {
            p_Var2 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
          }
        }
LAB_00011e7c:
        if ((p_Var6 == *(_Rb_tree_node_base **)(this + 0xc)) && (p_Var7 == p_Var8)) {
          std::
          _Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
          ::_M_erase((_Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
                      *)this,*(_Rb_tree_node **)(this + 8));
          *(undefined4 *)(this + 8) = 0;
          *(_Rb_tree_node_base **)(this + 0xc) = p_Var7;
          *(_Rb_tree_node_base **)(this + 0x10) = p_Var7;
          *(undefined4 *)(this + 0x14) = 0;
        }
        else {
          while (p_Var8 != p_Var6) {
            p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
            pvVar3 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var6,p_Var7);
            android::sp<android::IInterface>::~sp((sp<android::IInterface> *)((int)pvVar3 + 0x14));
            operator_delete(pvVar3);
            *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
            p_Var6 = p_Var1;
          }
        }
        uVar5 = 0;
        sem_post(__sem);
        goto LAB_00011e28;
      }
    }
    p_Var1 = p_Var4;
  } while( true );
}
