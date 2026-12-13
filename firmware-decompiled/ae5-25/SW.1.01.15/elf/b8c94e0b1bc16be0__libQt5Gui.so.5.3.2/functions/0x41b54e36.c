// 功能：析构 QSupportedWritingSystems 对象。
// 名称：~QSupportedWritingSystems
// 地址：0x41b54e36
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSupportedWritingSystems::~QSupportedWritingSystems() */

QSupportedWritingSystems * __thiscall
QSupportedWritingSystems::~QSupportedWritingSystems(QSupportedWritingSystems *this)

{
  int iVar1;
  void *pvVar2;

  iVar1 = FUN_41ad7834(*(undefined4 *)this);
  if ((iVar1 == 0) && (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_41b5556c((int)pvVar2 + 4);
    operator_delete(pvVar2);
  }
  return this;
}
