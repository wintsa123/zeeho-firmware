// 功能：CallbackManager：移除 CallbackObject。
// 名称：removeCallbackObject
// 地址：0x124f4
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

/* CallbackManager::removeCallbackObject(int, int, int) */

undefined4 __thiscall
CallbackManager::removeCallbackObject(CallbackManager *this,int param_1,int param_2,int param_3)

{
  CallbackManager *pCVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  sem_t *__sem;
  int local_64;
  int local_60;
  int local_5c [2];
  pair_conflict apStack_54 [8];
  _Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> a_Stack_4c [4];
  undefined1 auStack_48 [16];
  int local_38;
  int local_34;
  _Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> a_Stack_30 [24];

  __sem = (sem_t *)(this + 0x48);
  local_64 = param_3;
  local_60 = param_2;
  local_5c[0] = param_1;
  sem_wait(__sem);
  pCVar1 = (CallbackManager *)
           std::
           _Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
           ::find((_Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
                   *)this,local_5c);
  if (this + 4 == pCVar1) {
    __android_log_print(6,"CallbackManager",
                        "[%s:%d] Fatal! Client PID(%d) was not found in handler map! Please check your flow!\n"
                        ,"removeCallbackObject",0x8b,local_5c[0]);
    sem_post(__sem);
    uVar2 = 0xffffffff;
  }
  else {
    pCVar1 = (CallbackManager *)
             std::
             _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
             ::find((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
                     *)(this + 0x18),&local_60);
    if (this + 0x1c == pCVar1) {
      __android_log_print(5,"CallbackManager","[%s:%d] Object ID(%d) was not found in map!\n",
                          "removeCallbackObject",0x91,local_60);
    }
    else {
      std::
      _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
      ::erase((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
               *)(this + 0x18),&local_60);
    }
    iVar3 = std::
            _Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
            ::find((_Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
                    *)(this + 0x30),&local_64);
    std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_Rb_tree
              (a_Stack_4c,(_Rb_tree *)(iVar3 + 0x14));
    puVar4 = (undefined1 *)
             std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find
                       (a_Stack_4c,&local_60);
    if (auStack_48 == puVar4) {
      __android_log_print(5,"CallbackManager",
                          "[%s:%d] Object ID(%d) was not found in <eType,ID list> map!\n",
                          "removeCallbackObject",0x99,local_60);
    }
    else {
      std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::erase
                (a_Stack_4c,&local_60);
      std::
      _Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
      ::erase((_Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
               *)(this + 0x30),&local_64);
      if (local_38 != 0) {
        local_34 = local_64;
        std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_Rb_tree
                  (a_Stack_30,(_Rb_tree *)a_Stack_4c);
        std::
        _Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
        ::_M_emplace_unique<std::pair<int,std::set<int,std::less<int>,std::allocator<int>>>>
                  (apStack_54);
        std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::~_Rb_tree
                  (a_Stack_30);
      }
    }
    sem_post(__sem);
    std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::~_Rb_tree
              (a_Stack_4c);
    uVar2 = 0;
  }
  return uVar2;
}
