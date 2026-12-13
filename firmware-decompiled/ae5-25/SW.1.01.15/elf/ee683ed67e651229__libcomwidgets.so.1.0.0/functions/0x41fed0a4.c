// 功能：SpDisLabel：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41fed0a4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::qt_metacast(char const*) */

SpDisLabel * __thiscall SpDisLabel::qt_metacast(SpDisLabel *this,char *param_1)

{
  SpDisLabel *pSVar1;
  int iVar2;

  pSVar1 = (SpDisLabel *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SpDisLabel");
    if (iVar2 != 0) {
      pSVar1 = (SpDisLabel *)QWidget::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
