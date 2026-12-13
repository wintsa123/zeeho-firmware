// 功能：构造 QSharedMemory 对象。
// 名称：QSharedMemory
// 地址：0x415b82a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSharedMemory::QSharedMemory(QString const&, QObject*) */

QSharedMemory * __thiscall
QSharedMemory::QSharedMemory(QSharedMemory *this,QString *param_1,QObject *param_2)

{
  QObjectPrivate *pQVar1;

  pQVar1 = operator_new(100);
  FUN_415ba2cc();
  QObject::QObject((QObject *)this,pQVar1,param_2);
  *(undefined ***)this = &PTR_metaObject_41789374;
  setKey(this,param_1);
  return this;
}
