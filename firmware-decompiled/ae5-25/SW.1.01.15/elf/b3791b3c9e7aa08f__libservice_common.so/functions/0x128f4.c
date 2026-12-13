// 功能：CallbackManager：查找 CallbackHandlers。
// 名称：findCallbackHandlers
// 地址：0x128f4
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

/* CallbackManager::findCallbackHandlers(int, std::set<std::pair<int,
   android::sp<android::IInterface> >, std::less<std::pair<int, android::sp<android::IInterface> >
   >, std::allocator<std::pair<int, android::sp<android::IInterface> > > >&) */

undefined4 __thiscall
CallbackManager::findCallbackHandlers(CallbackManager *this,int param_1,set *param_2)

{
  bool bVar1;
  CallbackManager *pCVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  char *pcVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  undefined4 uVar9;
  int iVar10;
  int local_5c [2];
  int local_54;
  int local_50;
  undefined4 local_4c;
  int local_48;
  sp<android::IInterface> asStack_44 [4];
  _Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> a_Stack_40 [4];
  _Rb_tree_header a_Stack_3c [8];
  _Rb_tree_node_base *local_34;

  local_4c = 0;
  local_5c[0] = param_1;
  std::_Rb_tree_header::_Rb_tree_header(a_Stack_3c);
  sem_wait((sem_t *)(this + 0x48));
  pCVar2 = (CallbackManager *)
           std::
           _Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
           ::find((_Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
                   *)(this + 0x30),local_5c);
  if (pCVar2 == this + 0x34) {
    __android_log_print(5,"CallbackManager",
                        "[%s:%d] No callback object is registered on callback type = 0x%x\n",
                        "findCallbackHandlers",0xc2,local_5c[0]);
  }
  else {
    std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::operator=
              (a_Stack_40,(_Rb_tree *)(pCVar2 + 0x14));
    p_Var7 = (_Rb_tree_node_base *)(param_2 + 4);
    for (p_Var4 = local_34; p_Var4 != (_Rb_tree_node_base *)a_Stack_3c;
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4)) {
      local_54 = *(int *)(p_Var4 + 0x10);
      pCVar2 = (CallbackManager *)
               std::
               _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
               ::find((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
                       *)(this + 0x18),&local_54);
      if (pCVar2 == this + 0x1c) {
        uVar9 = 0xd1;
        pcVar5 = "[%s:%d] FATAL! Cannot find PID corresponding to callback object ID = %d\n";
        iVar10 = local_54;
LAB_00012992:
        __android_log_print(6,"CallbackManager",pcVar5,"findCallbackHandlers",uVar9,iVar10);
      }
      else {
        local_50 = *(int *)(pCVar2 + 0x14);
        pCVar2 = (CallbackManager *)
                 std::
                 _Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
                 ::find((_Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
                         *)this,&local_50);
        if (pCVar2 == this + 4) {
          pcVar5 = "[%s:%d] FATAL! Cannot find callback handler corresponding to PID = %d\n";
          uVar9 = 0xdb;
          iVar10 = local_50;
          goto LAB_00012992;
        }
        FUN_00011b8c((sp *)&local_4c,*(undefined4 *)(pCVar2 + 0x14));
        local_48 = local_54;
        android::sp<android::IInterface>::sp(asStack_44,(sp *)&local_4c);
        bVar1 = true;
        p_Var8 = p_Var7;
        p_Var3 = *(_Rb_tree_node_base **)(param_2 + 8);
        while (p_Var3 != (_Rb_tree_node_base *)0x0) {
          bVar1 = std::operator<((pair_conflict *)&local_48,(pair_conflict *)(p_Var3 + 0x10));
          if (bVar1) {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var3 + 8);
          }
          else {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
          }
          p_Var8 = p_Var3;
          p_Var3 = p_Var6;
        }
        if (bVar1 == false) {
          p_Var3 = p_Var8;
LAB_00012a18:
          bVar1 = std::operator<((pair_conflict *)(p_Var3 + 0x10),(pair_conflict *)&local_48);
          if (bVar1) goto LAB_00012a22;
        }
        else {
          if (*(_Rb_tree_node_base **)(param_2 + 0xc) != p_Var8) {
            p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var8);
            goto LAB_00012a18;
          }
LAB_00012a22:
          if (p_Var7 == p_Var8) {
            bVar1 = true;
          }
          else {
            bVar1 = std::operator<((pair_conflict *)&local_48,(pair_conflict *)(p_Var8 + 0x10));
          }
          p_Var3 = operator_new(0x18);
          *(int *)(p_Var3 + 0x10) = local_48;
          android::sp<android::IInterface>::sp
                    ((sp<android::IInterface> *)(p_Var3 + 0x14),(sp *)asStack_44);
          std::_Rb_tree_insert_and_rebalance(bVar1,p_Var3,p_Var8,p_Var7);
          *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
        }
        android::sp<android::IInterface>::~sp(asStack_44);
      }
    }
  }
  sem_post((sem_t *)(this + 0x48));
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::~_Rb_tree
            (a_Stack_40);
  android::sp<android::IInterface>::~sp((sp<android::IInterface> *)&local_4c);
  return 0;
}
