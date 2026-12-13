// 功能：构造 SPFilePlayerImpl 对象。
// 名称：SPFilePlayerImpl
// 地址：0x19c60
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::SPFilePlayerImpl() */

SPFilePlayerImpl * __thiscall
spfileplayer::SPFilePlayerImpl::SPFilePlayerImpl(SPFilePlayerImpl *this)

{
  int iVar1;
  undefined4 *puVar2;

  *(undefined ***)(this + 4) = &PTR_RegisterCallback_0002ba6c;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__SPFilePlayerImpl_0002b8a8;
  if (pSem == (sem_t *)0x0) {
    pSem = malloc(0x10);
    sem_init(pSem,1,1);
  }
  iVar1 = getFilePlayerService(this);
  if ((iVar1 != 0) || (*(int *)(this + 8) == 0)) {
    __android_log_print(6,"FilePlayerClient",
                        "[%s:%d] FATAL!! FilePlayer service was not initialized successfully!\n",
                        "SPFilePlayerImpl",0x183);
    puVar2 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar2 = 1;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar2,&GET_INSTANCE_ERROR::typeinfo,0);
  }
  sem_wait(pSem);
  mRefernceCnt = mRefernceCnt + 1;
  sem_post(pSem);
  if (mCbkObjIdMap ==
      (_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
       *)0x0) {
    mCbkObjIdMap = operator_new(0x18);
    *(undefined4 *)(mCbkObjIdMap + 4) = 0;
    *(undefined4 *)(mCbkObjIdMap + 8) = 0;
    *(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
      **)(mCbkObjIdMap + 0xc) = mCbkObjIdMap + 4;
    *(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
      **)(mCbkObjIdMap + 0x10) = mCbkObjIdMap + 4;
    *(undefined4 *)(mCbkObjIdMap + 0x14) = 0;
    std::
    _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
    ::clear(mCbkObjIdMap);
  }
  iVar1 = establishCallback();
  if ((iVar1 != 0) || (*(int *)(this + 0xc) == 0)) {
    __android_log_print(6,"FilePlayerClient",
                        "[%s:%d] FATAL!! FilePlayerCallback was not established successfully!\n",
                        "SPFilePlayerImpl",0x19e);
    puVar2 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar2 = 1;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar2,&GET_INSTANCE_ERROR::typeinfo,0);
  }
  return this;
}
