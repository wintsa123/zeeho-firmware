// 功能：析构 QAccessibleObject 对象。
// 名称：~QAccessibleObject
// 地址：0x41ad75fa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleObject::~QAccessibleObject() */

QAccessibleObject * __thiscall QAccessibleObject::~QAccessibleObject(QAccessibleObject *this)

{
  void *pvVar1;

  pvVar1 = *(void **)(this + 4);
  *(undefined **)this = &DAT_41bf0894;
  if (pvVar1 != (void *)0x0) {
    FUN_41ad7864(pvVar1);
    operator_delete(pvVar1);
  }
  QAccessibleInterface::~QAccessibleInterface((QAccessibleInterface *)this);
  return this;
}
