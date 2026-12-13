// 功能：QIcon：执行赋值操作。
// 名称：operator=
// 地址：0x41b00502
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::TEMPNAMEPLACEHOLDERVALUE(QIcon const&) */

QIcon * __thiscall QIcon::operator=(QIcon *this,QIcon *param_1)

{
  int iVar1;
  void *pvVar2;

  if (*(int *)param_1 != 0) {
    FUN_41ade9bc(*(int *)param_1 + 4);
  }
  if (((*(int *)this != 0) && (iVar1 = FUN_41ad7834(*(int *)this + 4), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_41b01d18(pvVar2);
    operator_delete(pvVar2);
  }
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
