// 功能：QPalette：执行赋值操作。
// 名称：operator=
// 地址：0x41aeb6b6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPalette::TEMPNAMEPLACEHOLDERVALUE(QPalette const&) */

QPalette * __thiscall QPalette::operator=(QPalette *this,QPalette *param_1)

{
  int iVar1;
  void *pvVar2;

  FUN_41ade9bc(*(undefined4 *)param_1);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  iVar1 = FUN_41ad7834(*(undefined4 *)this);
  if ((iVar1 == 0) && (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_41aec450(pvVar2);
    operator_delete(pvVar2);
  }
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
