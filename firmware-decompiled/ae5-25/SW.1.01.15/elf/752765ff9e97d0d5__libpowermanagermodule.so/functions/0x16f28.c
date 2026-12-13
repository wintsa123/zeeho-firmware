// 功能：PowerManagerModulePlugin：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x16f28
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModulePlugin::qt_metacast(char const*) */

PowerManagerModulePlugin * __thiscall
PowerManagerModulePlugin::qt_metacast(PowerManagerModulePlugin *this,char *param_1)

{
  PowerManagerModulePlugin *pPVar1;
  int iVar2;

  if (param_1 == (char *)0x0) {
    this = (PowerManagerModulePlugin *)0x0;
  }
  else {
    iVar2 = strcmp(param_1,"PowerManagerModulePlugin");
    if ((iVar2 != 0) && (iVar2 = strcmp(param_1,"module/0.1"), iVar2 != 0)) {
      pPVar1 = (PowerManagerModulePlugin *)QObject::qt_metacast((char *)this);
      return pPVar1;
    }
  }
  return this;
}
