// 功能：构造 QObject 对象。
// 名称：QObject
// 地址：0x415adb34
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::QObject(QObject*) */

QObject * __thiscall QObject::QObject(QObject *this,QObject *param_1)

{
  QObjectPrivate *this_00;
  int iVar1;
  undefined4 uVar2;

  *(undefined ***)this = &PTR_metaObject_41787b54;
  this_00 = operator_new(0x40);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(QObjectPrivate **)(this + 4) = this_00;
  *(QObject **)(this_00 + 4) = this;
  if ((param_1 == (QObject *)0x0) || (iVar1 = thread(param_1), iVar1 != 0)) {
    uVar2 = FUN_414e1770(1);
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x20);
  }
  *(undefined4 *)(this_00 + 0x20) = uVar2;
  FUN_414df676();
  if (param_1 != (QObject *)0x0) {
    if (*(int *)(this_00 + 0x20) != *(int *)(*(int *)(param_1 + 4) + 0x20)) {
      FUN_415a9d4c(param_1);
    }
    setParent(this);
  }
  qt_addObject(this);
  return this;
}
