// 功能：析构 ExceptionHolder 对象。
// 名称：~ExceptionHolder
// 地址：0x414dcb0a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ExceptionHolder::~ExceptionHolder() */

ExceptionHolder * __thiscall QtPrivate::ExceptionHolder::~ExceptionHolder(ExceptionHolder *this)

{
  int iVar1;
  void *pvVar2;

  if (((*(int *)this != 0) && (iVar1 = FUN_414d552c(), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_414dcbce(pvVar2);
    operator_delete(pvVar2);
  }
  return this;
}
