// 功能：QStatusBar：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x419957b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStatusBar::qt_metacast(char const*) */

QStatusBar * __thiscall QStatusBar::qt_metacast(QStatusBar *this,char *param_1)

{
  QStatusBar *pQVar1;
  int iVar2;

  pQVar1 = (QStatusBar *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QStatusBar");
    if (iVar2 != 0) {
      pQVar1 = (QStatusBar *)QWidget::qt_metacast((QWidget *)this,param_1);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
