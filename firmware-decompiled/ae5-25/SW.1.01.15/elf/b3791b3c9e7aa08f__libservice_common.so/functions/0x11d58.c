// 功能：CallbackManager：添加 Client。
// 名称：addClient
// 地址：0x11d58
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

/* CallbackManager::addClient(int, android::sp<android::IInterface>) */

undefined4 __thiscall CallbackManager::addClient(CallbackManager *this,int param_1,sp *param_3)

{
  CallbackManager *pCVar1;
  int local_2c;
  int local_28;
  sp<android::IInterface> asStack_24 [4];
  pair_conflict apStack_20 [12];

  local_2c = param_1;
  sem_wait((sem_t *)(this + 0x48));
  pCVar1 = (CallbackManager *)
           std::
           _Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
           ::find((_Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
                   *)this,&local_2c);
  if (this + 4 == pCVar1) {
    local_28 = local_2c;
    android::sp<android::IInterface>::sp(asStack_24,param_3);
    std::
    _Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
    ::_M_emplace_unique<std::pair<int,android::sp<android::IInterface>>>(apStack_20);
    android::sp<android::IInterface>::~sp(asStack_24);
  }
  sem_post((sem_t *)(this + 0x48));
  return 0;
}
