// 功能：QMenuBar：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x418ef9dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::qt_metacast(char const*) */

QMenuBar * __thiscall QMenuBar::qt_metacast(QMenuBar *this,char *param_1)

{
  QMenuBar *pQVar1;
  int iVar2;

  pQVar1 = (QMenuBar *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QMenuBar");
    if (iVar2 != 0) {
      pQVar1 = (QMenuBar *)QWidget::qt_metacast((QWidget *)this,param_1);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
