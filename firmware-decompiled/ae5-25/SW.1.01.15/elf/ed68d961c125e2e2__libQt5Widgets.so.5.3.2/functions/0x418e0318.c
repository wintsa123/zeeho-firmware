// 功能：QLabel：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x418e0318
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::qt_metacast(char const*) */

QLabel * __thiscall QLabel::qt_metacast(QLabel *this,char *param_1)

{
  QLabel *pQVar1;
  int iVar2;

  pQVar1 = (QLabel *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QLabel");
    if (iVar2 != 0) {
      pQVar1 = (QLabel *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QFrame");
        if (iVar2 != 0) {
          pQVar1 = (QLabel *)QWidget::qt_metacast((QWidget *)this,param_1);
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
