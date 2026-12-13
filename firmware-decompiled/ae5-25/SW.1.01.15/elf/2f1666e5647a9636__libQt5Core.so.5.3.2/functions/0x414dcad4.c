// 功能：ExceptionHolder：执行赋值操作。
// 名称：operator=
// 地址：0x414dcad4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ExceptionHolder::TEMPNAMEPLACEHOLDERVALUE(QtPrivate::ExceptionHolder const&) */

void __thiscall
QtPrivate::ExceptionHolder::operator=(ExceptionHolder *this,ExceptionHolder *param_1)

{
  int iVar1;
  void *pvVar2;

  if (*(int *)param_1 != *(int *)this) {
    if (*(int *)param_1 != 0) {
      FUN_414d7b82();
    }
    pvVar2 = *(void **)this;
    *(undefined4 *)this = *(undefined4 *)param_1;
    if ((pvVar2 != (void *)0x0) && (iVar1 = FUN_414d552c(pvVar2), iVar1 == 0)) {
      FUN_414dcbce(pvVar2);
      operator_delete(pvVar2);
      return;
    }
  }
  return;
}
