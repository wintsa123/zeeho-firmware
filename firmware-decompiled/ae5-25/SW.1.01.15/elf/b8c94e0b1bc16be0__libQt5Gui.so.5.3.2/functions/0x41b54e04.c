// 功能：QSupportedWritingSystems：执行赋值操作。
// 名称：operator=
// 地址：0x41b54e04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSupportedWritingSystems::TEMPNAMEPLACEHOLDERVALUE(QSupportedWritingSystems const&) */

QSupportedWritingSystems * __thiscall
QSupportedWritingSystems::operator=
          (QSupportedWritingSystems *this,QSupportedWritingSystems *param_1)

{
  int iVar1;
  void *pvVar2;

  if (*(int *)this != *(int *)param_1) {
    FUN_41ade9bc();
    iVar1 = FUN_41ad7834(*(undefined4 *)this);
    if ((iVar1 == 0) && (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
      FUN_41b5556c((int)pvVar2 + 4);
      operator_delete(pvVar2);
    }
    *(undefined4 *)this = *(undefined4 *)param_1;
  }
  return this;
}
