// 功能：构造 QThreadPool 对象。
// 名称：QThreadPool
// 地址：0x414e00ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPool::QThreadPool(QObject*) */

QThreadPool * __thiscall QThreadPool::QThreadPool(QThreadPool *this,QObject *param_1)

{
  QThreadPoolPrivate *this_00;

  this_00 = operator_new(0x6c);
  QThreadPoolPrivate::QThreadPoolPrivate(this_00);
  QObject::QObject((QObject *)this,(QObjectPrivate *)this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_417883f4;
  return this;
}
