// 功能：QDBusServer：设置 AnonymousAuthenticationAllowed。
// 名称：setAnonymousAuthenticationAllowed
// 地址：0x2d7ac
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusServer::setAnonymousAuthenticationAllowed(bool) */

void __thiscall QDBusServer::setAnonymousAuthenticationAllowed(QDBusServer *this,bool param_1)

{
  *(bool *)(*(int *)(this + 8) + 0x84) = param_1;
  return;
}
