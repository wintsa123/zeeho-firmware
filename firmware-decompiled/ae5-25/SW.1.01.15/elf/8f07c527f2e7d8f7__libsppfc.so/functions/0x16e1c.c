// 功能：实现 UnregisterCallback：清理、释放相关资源或注销对象；调用 spplfctrl::SPPlatformControlImpl::UnregisterCallback、getpid、find、__android_log_print、erase，使用字符串 "[%s:%d] Input object is NULL! "，根据条件分支处理，读写参数对象字段。
// 名称：UnregisterCallback
// 地址：0x16e1c
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::UnregisterCallback(SPCallbackBase*) */

void __thiscall
spplfctrl::SPPlatformControlImpl::UnregisterCallback
          (SPPlatformControlImpl *this,SPCallbackBase *param_1)

{
  __pid_t _Var1;
  _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
  *p_Var2;
  char *pcVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uVar6;
  int local_1c [2];

  if (param_1 == (SPCallbackBase *)0x0) {
    uVar6 = 0x8c;
    pcVar3 = "[%s:%d] Input object is NULL!\n";
  }
  else {
    local_1c[0] = *(int *)(param_1 + 8);
    piVar4 = *(int **)(this + 8);
    pcVar5 = *(code **)(*piVar4 + 0x14);
    _Var1 = getpid();
    (*pcVar5)(piVar4,_Var1,local_1c[0],*(undefined4 *)(param_1 + 4));
    if (*(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
          **)(this + 0x10) !=
        (_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
         *)0x0) {
      p_Var2 = (_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
                *)std::
                  _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
                  ::find(*(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
                           **)(this + 0x10),local_1c);
      if (*(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
            **)(this + 0x10) + 4 == p_Var2) {
        __android_log_print(6,"SPPlatformControl","[%s:%d] Object ID %d is not found in map\n",
                            "UnregisterCallback",0x9d,local_1c[0]);
        return;
      }
      std::
      _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
      ::erase(*(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
                **)(this + 0x10),local_1c);
      return;
    }
    uVar6 = 0x96;
    pcVar3 = "[%s:%d] Invalid mCbkObjIdMap to be NULL!\n";
  }
  __android_log_print(5,"SPPlatformControl",pcVar3,"UnregisterCallback",uVar6);
  return;
}
