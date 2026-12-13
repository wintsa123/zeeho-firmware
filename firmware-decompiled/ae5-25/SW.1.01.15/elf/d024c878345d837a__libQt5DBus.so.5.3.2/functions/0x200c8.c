// 功能：通过过程链接表转发对 QDBusConnectionInterface::callWithCallbackFailed 的调用。
// 名称：callWithCallbackFailed
// 地址：0x200c8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QDBusConnectionInterface::callWithCallbackFailed
          (QDBusConnectionInterface *this,QDBusError *param_1,QDBusMessage *param_2)

{
  callWithCallbackFailed(this,param_1,param_2);
  return;
}
