// 功能：QFutureInterfaceBase：执行赋值操作。
// 名称：operator=
// 地址：0x414dde82
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::TEMPNAMEPLACEHOLDERVALUE(QFutureInterfaceBase const&) */

QFutureInterfaceBase * __thiscall
QFutureInterfaceBase::operator=(QFutureInterfaceBase *this,QFutureInterfaceBase *param_1)

{
  int iVar1;
  void *pvVar2;

  FUN_414d7b82(*(undefined4 *)(param_1 + 4));
  iVar1 = FUN_414d552c(*(undefined4 *)(this + 4));
  if ((iVar1 == 0) && (pvVar2 = *(void **)(this + 4), pvVar2 != (void *)0x0)) {
    FUN_414de14c(pvVar2);
    operator_delete(pvVar2);
  }
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  return this;
}
