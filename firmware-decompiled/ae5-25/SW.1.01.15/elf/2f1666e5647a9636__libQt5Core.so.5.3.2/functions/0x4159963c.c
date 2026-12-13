// 功能：QCoreApplicationPrivate：创建 EventDispatcher。
// 名称：createEventDispatcher
// 地址：0x4159963c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplicationPrivate::createEventDispatcher() */

void __thiscall QCoreApplicationPrivate::createEventDispatcher(QCoreApplicationPrivate *this)

{
  QEventDispatcherUNIX *this_00;
  QObject *pQVar1;

  pQVar1 = *(QObject **)(this + 4);
  this_00 = operator_new(8);
  QEventDispatcherUNIX::QEventDispatcherUNIX(this_00,pQVar1);
  eventDispatcher = this_00;
  return;
}
