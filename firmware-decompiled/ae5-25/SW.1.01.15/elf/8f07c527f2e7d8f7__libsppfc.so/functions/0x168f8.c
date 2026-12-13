// 功能：SPPlatformControlImpl：读取 CallbackObject。
// 名称：getCallbackObject
// 地址：0x168f8
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::getCallbackObject(int) */

undefined4 __thiscall
spplfctrl::SPPlatformControlImpl::getCallbackObject(SPPlatformControlImpl *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_14 [2];

  local_14[0] = param_1;
  if (*(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
        **)(this + 0x10) ==
      (_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
       *)0x0) {
    __android_log_print(5,"SPPlatformControl","[%s:%d] Invalid mCbkObjIdMap to be NULL!\n",
                        "getCallbackObject",0xae);
    uVar2 = 0;
  }
  else {
    iVar1 = std::
            _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
            ::find(*(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
                     **)(this + 0x10),local_14);
    if (iVar1 == *(int *)(this + 0x10) + 4) {
      uVar2 = 0;
      __android_log_print(6,"SPPlatformControl","[%s:%d] Object ID %d is not found in map\n",
                          "getCallbackObject",0xb5,local_14[0]);
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 0x14);
    }
  }
  return uVar2;
}
