// 功能：QGenericPlugin：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bbf8b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGenericPlugin::qt_metacast(char const*) */

QGenericPlugin * __thiscall QGenericPlugin::qt_metacast(QGenericPlugin *this,char *param_1)

{
  QGenericPlugin *pQVar1;
  int iVar2;

  pQVar1 = (QGenericPlugin *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QGenericPlugin");
    if (iVar2 != 0) {
      pQVar1 = (QGenericPlugin *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
