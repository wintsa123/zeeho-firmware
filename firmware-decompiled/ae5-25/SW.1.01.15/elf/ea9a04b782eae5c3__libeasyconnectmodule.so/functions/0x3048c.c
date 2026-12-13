// 功能：EasyConnectPlugin：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x3048c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectPlugin::qt_metacast(char const*) */

EasyConnectPlugin * __thiscall EasyConnectPlugin::qt_metacast(EasyConnectPlugin *this,char *param_1)

{
  EasyConnectPlugin *pEVar1;
  int iVar2;

  if (param_1 == (char *)0x0) {
    this = (EasyConnectPlugin *)0x0;
  }
  else {
    iVar2 = strcmp(param_1,"EasyConnectPlugin");
    if ((iVar2 != 0) && (iVar2 = strcmp(param_1,"module/0.1"), iVar2 != 0)) {
      pEVar1 = (EasyConnectPlugin *)QObject::qt_metacast((char *)this);
      return pEVar1;
    }
  }
  return this;
}
