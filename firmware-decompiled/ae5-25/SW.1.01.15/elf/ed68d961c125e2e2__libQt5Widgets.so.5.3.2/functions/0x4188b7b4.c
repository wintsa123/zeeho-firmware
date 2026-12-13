// 功能：QWidgetAction：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4188b7b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetAction::qt_metacast(char const*) */

QWidgetAction * __thiscall QWidgetAction::qt_metacast(QWidgetAction *this,char *param_1)

{
  QWidgetAction *pQVar1;
  int iVar2;

  pQVar1 = (QWidgetAction *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QWidgetAction");
    if (iVar2 != 0) {
      pQVar1 = (QWidgetAction *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QAction");
        if (iVar2 != 0) {
          pQVar1 = (QWidgetAction *)QObject::qt_metacast((char *)this);
          return pQVar1;
        }
        pQVar1 = this;
      }
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
