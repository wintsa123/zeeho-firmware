// 功能：构造 QEventDispatcherUNIX 对象。
// 名称：QEventDispatcherUNIX
// 地址：0x415b8a78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventDispatcherUNIX::QEventDispatcherUNIX(QEventDispatcherUNIXPrivate&, QObject*) */

QEventDispatcherUNIX * __thiscall
QEventDispatcherUNIX::QEventDispatcherUNIX
          (QEventDispatcherUNIX *this,QEventDispatcherUNIXPrivate *param_1,QObject *param_2)

{
  QAbstractEventDispatcher::QAbstractEventDispatcher
            ((QAbstractEventDispatcher *)this,(QAbstractEventDispatcherPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_417893d0;
  return this;
}
