// 功能：QDockWidget：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x418d69ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidget::qt_metacast(char const*) */

QDockWidget * __thiscall QDockWidget::qt_metacast(QDockWidget *this,char *param_1)

{
  QDockWidget *pQVar1;
  int iVar2;

  pQVar1 = (QDockWidget *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QDockWidget");
    if (iVar2 != 0) {
      pQVar1 = (QDockWidget *)QWidget::qt_metacast((QWidget *)this,param_1);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
