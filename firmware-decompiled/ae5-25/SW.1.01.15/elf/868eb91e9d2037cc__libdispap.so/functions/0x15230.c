// 功能：构造 SPDispControlImpl 对象。
// 名称：SPDispControlImpl
// 地址：0x15230
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::SPDispControlImpl() */

SPDispControlImpl * __thiscall
dispctrl::SPDispControlImpl::SPDispControlImpl(SPDispControlImpl *this)

{
  int iVar1;
  undefined4 *puVar2;

  *(undefined ***)this = &PTR__SPDispControlImpl_00026d30;
  *(undefined4 *)(this + 4) = 0;
  iVar1 = getDispCtrlService(this);
  if ((iVar1 != 0) || (*(int *)(this + 4) == 0)) {
    __android_log_print(6,"SPDispControl",
                        "[%s:%d] FATAL!! DispControl service was not initialized successfully!\n",
                        "SPDispControlImpl",0x7a);
    puVar2 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar2 = 4;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar2,&GET_INSTANCE_ERROR::typeinfo,0);
  }
  return this;
}
