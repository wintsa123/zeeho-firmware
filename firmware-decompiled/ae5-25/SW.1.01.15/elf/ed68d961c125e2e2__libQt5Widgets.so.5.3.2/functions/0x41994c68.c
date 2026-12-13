// 功能：QRadioButton：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41994c68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRadioButton::qt_metacast(char const*) */

QRadioButton * __thiscall QRadioButton::qt_metacast(QRadioButton *this,char *param_1)

{
  QRadioButton *pQVar1;
  int iVar2;

  pQVar1 = (QRadioButton *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QRadioButton");
    if (iVar2 != 0) {
      pQVar1 = (QRadioButton *)QAbstractButton::qt_metacast((QAbstractButton *)this,param_1);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
