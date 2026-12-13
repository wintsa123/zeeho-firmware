// 功能：通过过程链接表转发对 QDBusPendingCall::error 的调用。
// 名称：error
// 地址：0x203e4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void QDBusPendingCall::error(void)

{
  error();
  return;
}
