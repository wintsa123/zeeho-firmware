// 功能：QWidget：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41887638
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::qt_metacast(char const*) */

QWidget * __thiscall QWidget::qt_metacast(QWidget *this,char *param_1)

{
  QWidget *pQVar1;
  int iVar2;

  pQVar1 = (QWidget *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QWidget");
    if (iVar2 == 0) {
      pQVar1 = this;
    }
    else {
      iVar2 = strcmp(param_1,"QPaintDevice");
      if (iVar2 != 0) {
        pQVar1 = (QWidget *)QObject::qt_metacast((char *)this);
        return pQVar1;
      }
      pQVar1 = this + 8;
    }
  }
  return pQVar1;
}
