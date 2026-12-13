// 功能：QWidgetTextControl：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4190df52
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::qt_metacast(char const*) */

QWidgetTextControl * __thiscall
QWidgetTextControl::qt_metacast(QWidgetTextControl *this,char *param_1)

{
  QWidgetTextControl *pQVar1;
  int iVar2;

  pQVar1 = (QWidgetTextControl *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QWidgetTextControl");
    if (iVar2 != 0) {
      pQVar1 = (QWidgetTextControl *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
