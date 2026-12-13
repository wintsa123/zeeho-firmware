// 功能：QToolButton：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41904fe6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::qt_metacast(char const*) */

QToolButton * __thiscall QToolButton::qt_metacast(QToolButton *this,char *param_1)

{
  QToolButton *pQVar1;
  int iVar2;

  pQVar1 = (QToolButton *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QToolButton");
    if (iVar2 != 0) {
      pQVar1 = (QToolButton *)QAbstractButton::qt_metacast((QAbstractButton *)this,param_1);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
