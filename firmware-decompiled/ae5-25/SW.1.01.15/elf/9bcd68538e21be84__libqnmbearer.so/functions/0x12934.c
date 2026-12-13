// 功能：通过过程链接表转发对 QDBusPendingCallWatcher::QDBusPendingCallWatcher 的调用。
// 名称：QDBusPendingCallWatcher
// 地址：0x12934
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void __thiscall
QDBusPendingCallWatcher::QDBusPendingCallWatcher
          (QDBusPendingCallWatcher *this,QDBusPendingCall *param_1,QObject *param_2)

{
  QDBusPendingCallWatcher(this,param_1,param_2);
  return;
}
