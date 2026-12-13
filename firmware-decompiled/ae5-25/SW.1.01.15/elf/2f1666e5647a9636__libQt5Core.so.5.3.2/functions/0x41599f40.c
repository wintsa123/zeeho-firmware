// 功能：QCoreApplication：移除 NativeEventFilter。
// 名称：removeNativeEventFilter
// 地址：0x41599f40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::removeNativeEventFilter(QAbstractNativeEventFilter*) */

void __thiscall
QCoreApplication::removeNativeEventFilter
          (QCoreApplication *this,QAbstractNativeEventFilter *param_1)

{
  QAbstractEventDispatcher *this_00;

  this_00 = (QAbstractEventDispatcher *)QAbstractEventDispatcher::instance((QThread *)0x0);
  if ((param_1 == (QAbstractNativeEventFilter *)0x0) || (this_00 == (QAbstractEventDispatcher *)0x0)
     ) {
    return;
  }
  QAbstractEventDispatcher::removeNativeEventFilter(this_00,param_1);
  return;
}
