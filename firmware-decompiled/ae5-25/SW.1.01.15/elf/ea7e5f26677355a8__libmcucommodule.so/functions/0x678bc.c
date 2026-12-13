// 功能：MCUCOMPlugin：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x678bc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMPlugin::qt_metacast(char const*) */

MCUCOMPlugin * __thiscall MCUCOMPlugin::qt_metacast(MCUCOMPlugin *this,char *param_1)

{
  MCUCOMPlugin *pMVar1;
  int iVar2;

  if (param_1 == (char *)0x0) {
    this = (MCUCOMPlugin *)0x0;
  }
  else {
    iVar2 = strcmp(param_1,"MCUCOMPlugin");
    if ((iVar2 != 0) && (iVar2 = strcmp(param_1,"module/0.1"), iVar2 != 0)) {
      pMVar1 = (MCUCOMPlugin *)QObject::qt_metacast((char *)this);
      return pMVar1;
    }
  }
  return this;
}
