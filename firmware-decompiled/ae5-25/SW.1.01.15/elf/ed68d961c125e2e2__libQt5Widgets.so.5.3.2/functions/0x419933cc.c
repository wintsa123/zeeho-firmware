// 功能：QAbstractSlider：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x419933cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::qt_metacast(char const*) */

QAbstractSlider * __thiscall QAbstractSlider::qt_metacast(QAbstractSlider *this,char *param_1)

{
  QAbstractSlider *pQVar1;
  int iVar2;

  pQVar1 = (QAbstractSlider *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QAbstractSlider");
    if (iVar2 != 0) {
      pQVar1 = (QAbstractSlider *)QWidget::qt_metacast((QWidget *)this,param_1);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
