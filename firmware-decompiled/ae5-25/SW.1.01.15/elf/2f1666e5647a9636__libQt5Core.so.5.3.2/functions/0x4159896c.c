// 功能：构造 QAbstractEventDispatcher 对象。
// 名称：QAbstractEventDispatcher
// 地址：0x4159896c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractEventDispatcher::QAbstractEventDispatcher(QObject*) */

QAbstractEventDispatcher * __thiscall
QAbstractEventDispatcher::QAbstractEventDispatcher(QAbstractEventDispatcher *this,QObject *param_1)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x44);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined ***)this_00 = &PTR_FUN_41598b9c_1_41787a08;
  *(undefined1 **)(this_00 + 0x40) = QListData::shared_null;
  QObject::QObject((QObject *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_41789040;
  return this;
}
