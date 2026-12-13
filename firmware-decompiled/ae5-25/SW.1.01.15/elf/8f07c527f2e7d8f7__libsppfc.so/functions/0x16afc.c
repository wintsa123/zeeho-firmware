// 功能：构造 SPPlatformControlImpl 对象。
// 名称：SPPlatformControlImpl
// 地址：0x16afc
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::SPPlatformControlImpl() */

SPPlatformControlImpl * __thiscall
spplfctrl::SPPlatformControlImpl::SPPlatformControlImpl(SPPlatformControlImpl *this)

{
  _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
  *this_00;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;

  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__SPPlatformControlImpl_000289d8;
  *(undefined ***)(this + 4) = &PTR_RegisterCallback_00028aac;
  this_00 = operator_new(0x18);
  *(undefined4 *)(this_00 + 4) = 0;
  *(undefined4 *)(this_00 + 8) = 0;
  *(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
    **)(this_00 + 0xc) = this_00 + 4;
  *(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
    **)(this_00 + 0x10) = this_00 + 4;
  *(undefined4 *)(this_00 + 0x14) = 0;
  *(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
    **)(this + 0x10) = this_00;
  std::
  _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
  ::clear(this_00);
  android::sp<spplfctrl::IPlatformControl>::operator=
            ((sp<spplfctrl::IPlatformControl> *)(this + 8),(IPlatformControl *)0x0);
  piVar3 = *(int **)(this + 0xc);
  if (piVar3 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
  }
  *(undefined4 *)(this + 0xc) = 0;
  iVar1 = getPlfCtrlService(this);
  if ((iVar1 != 0) || (*(int *)(this + 8) == 0)) {
    __android_log_print(6,"SPPlatformControl",
                        "[%s:%d] FATAL!! PlatformControl service was not initialized successfully!\n"
                        ,"SPPlatformControlImpl",0x133);
    android::sp<spplfctrl::IPlatformControl>::operator=
              ((sp<spplfctrl::IPlatformControl> *)(this + 8),(IPlatformControl *)0x0);
    puVar2 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar2 = 2;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar2,&GET_INSTANCE_ERROR::typeinfo,0);
  }
  iVar1 = establishCallback();
  if ((iVar1 != 0) || (*(int *)(this + 0xc) == 0)) {
    __android_log_print(6,"SPPlatformControl",
                        "[%s:%d] FATAL!! PfcCtrlCallback was not established successfully!\n",
                        "SPPlatformControlImpl",0x13c);
    puVar2 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar2 = 2;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar2,&GET_INSTANCE_ERROR::typeinfo,0);
  }
  return this;
}
