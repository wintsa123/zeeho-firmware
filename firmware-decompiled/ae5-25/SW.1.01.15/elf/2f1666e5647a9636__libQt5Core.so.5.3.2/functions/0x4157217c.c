// 功能：构造 QFileSystemWatcher 对象。
// 名称：QFileSystemWatcher
// 地址：0x4157217c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemWatcher::QFileSystemWatcher(QObject*) */

QFileSystemWatcher * __thiscall
QFileSystemWatcher::QFileSystemWatcher(QFileSystemWatcher *this,QObject *param_1)

{
  QObjectPrivate *pQVar1;

  pQVar1 = operator_new(0x50);
  FUN_41572068();
  QObject::QObject((QObject *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_4178752c;
  FUN_415720a0(*(undefined4 *)(this + 4));
  return this;
}
