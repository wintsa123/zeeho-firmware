// 功能：QSlider：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41994d70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSlider::qt_metacast(char const*) */

QSlider * __thiscall QSlider::qt_metacast(QSlider *this,char *param_1)

{
  QSlider *pQVar1;
  int iVar2;

  pQVar1 = (QSlider *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QSlider");
    if (iVar2 != 0) {
      pQVar1 = (QSlider *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QAbstractSlider");
        if (iVar2 != 0) {
          pQVar1 = (QSlider *)QWidget::qt_metacast((QWidget *)this,param_1);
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
