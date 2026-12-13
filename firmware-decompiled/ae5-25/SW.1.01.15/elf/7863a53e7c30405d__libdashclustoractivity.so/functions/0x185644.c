// 功能：RoundedProgressBar：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x185644
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RoundedProgressBar::qt_metacast(char const*) */

RoundedProgressBar * __thiscall
RoundedProgressBar::qt_metacast(RoundedProgressBar *this,char *param_1)

{
  RoundedProgressBar *pRVar1;
  int iVar2;

  pRVar1 = (RoundedProgressBar *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"RoundedProgressBar");
    if (iVar2 != 0) {
      pRVar1 = (RoundedProgressBar *)QWidget::qt_metacast((char *)this);
      return pRVar1;
    }
    pRVar1 = this;
  }
  return pRVar1;
}
