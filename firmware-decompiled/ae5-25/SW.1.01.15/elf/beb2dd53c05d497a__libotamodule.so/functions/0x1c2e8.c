// 功能：OTAModulePlugin：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1c2e8
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModulePlugin::qt_metacast(char const*) */

OTAModulePlugin * __thiscall OTAModulePlugin::qt_metacast(OTAModulePlugin *this,char *param_1)

{
  OTAModulePlugin *pOVar1;
  int iVar2;

  if (param_1 == (char *)0x0) {
    this = (OTAModulePlugin *)0x0;
  }
  else {
    iVar2 = strcmp(param_1,"OTAModulePlugin");
    if ((iVar2 != 0) && (iVar2 = strcmp(param_1,"module/0.1"), iVar2 != 0)) {
      pOVar1 = (OTAModulePlugin *)QObject::qt_metacast((char *)this);
      return pOVar1;
    }
  }
  return this;
}
