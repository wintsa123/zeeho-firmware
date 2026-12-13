// 功能：EasyConnectModuleImpl：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x307e0
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::qt_metacast(char const*) */

EasyConnectModuleImpl * __thiscall
EasyConnectModuleImpl::qt_metacast(EasyConnectModuleImpl *this,char *param_1)

{
  EasyConnectModuleImpl *pEVar1;
  int iVar2;

  pEVar1 = (EasyConnectModuleImpl *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"EasyConnectModuleImpl");
    if (iVar2 != 0) {
      pEVar1 = (EasyConnectModuleImpl *)QObject::qt_metacast((char *)this);
      return pEVar1;
    }
    pEVar1 = this;
  }
  return pEVar1;
}
