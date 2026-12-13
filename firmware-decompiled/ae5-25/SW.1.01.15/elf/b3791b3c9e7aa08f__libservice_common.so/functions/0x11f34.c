// 功能：CallbackManager：读取 CallbackHandler。
// 名称：getCallbackHandler
// 地址：0x11f34
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

/* CallbackManager::getCallbackHandler(int, android::sp<android::IInterface>&) */

undefined4 __thiscall
CallbackManager::getCallbackHandler(CallbackManager *this,int param_1,sp *param_2)

{
  CallbackManager *pCVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int local_1c [2];
  int local_14 [2];

  local_1c[0] = param_1;
  pCVar1 = (CallbackManager *)
           std::
           _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
           ::find((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
                   *)(this + 0x18),local_1c);
  if (pCVar1 == this + 0x1c) {
    uVar3 = 0xf6;
    pcVar2 = "[%s:%d] FATAL! Cannot find PID corresponding to callback object ID = %d\n";
    iVar4 = local_1c[0];
  }
  else {
    local_14[0] = *(int *)(pCVar1 + 0x14);
    pCVar1 = (CallbackManager *)
             std::
             _Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
             ::find((_Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
                     *)this,local_14);
    if (pCVar1 != this + 4) {
      FUN_00011b8c(param_2,*(undefined4 *)(pCVar1 + 0x14));
      if (*(int *)param_2 == 0) {
        __android_log_print(6,"CallbackManager","[%s:%d] FATAL! Received handler is NULL!!?\n",
                            "getCallbackHandler",0x109);
        return 0xffffffff;
      }
      return 0;
    }
    uVar3 = 0x102;
    pcVar2 = "[%s:%d] FATAL! Cannot find callback handler corresponding to PID = %d\n";
    iVar4 = local_14[0];
  }
  __android_log_print(6,"CallbackManager",pcVar2,"getCallbackHandler",uVar3,iVar4);
  return 0xffffffff;
}
