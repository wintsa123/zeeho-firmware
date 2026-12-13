// 功能：构造 ExceptionHolder 对象。
// 名称：ExceptionHolder
// 地址：0x414dca98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ExceptionHolder::ExceptionHolder(QtPrivate::ExceptionHolder const&) */

ExceptionHolder * __thiscall
QtPrivate::ExceptionHolder::ExceptionHolder(ExceptionHolder *this,ExceptionHolder *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_414d7b82();
  }
  return this;
}
