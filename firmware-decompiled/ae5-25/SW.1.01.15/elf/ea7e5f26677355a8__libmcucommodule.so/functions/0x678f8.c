// 功能：MCUCOMModule：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x678f8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::qt_metacast(char const*) */

MCUCOMModule * __thiscall MCUCOMModule::qt_metacast(MCUCOMModule *this,char *param_1)

{
  MCUCOMModule *pMVar1;
  int iVar2;

  pMVar1 = (MCUCOMModule *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"MCUCOMModule");
    if (iVar2 != 0) {
      pMVar1 = (MCUCOMModule *)QObject::qt_metacast((char *)this);
      return pMVar1;
    }
    pMVar1 = this;
  }
  return pMVar1;
}
