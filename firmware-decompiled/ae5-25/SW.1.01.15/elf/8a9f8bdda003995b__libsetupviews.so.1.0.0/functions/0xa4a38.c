// 功能：SetupView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa4a38
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::qt_metacast(char const*) */

SetupView * __thiscall SetupView::qt_metacast(SetupView *this,char *param_1)

{
  SetupView *pSVar1;
  int iVar2;

  pSVar1 = (SetupView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SetupView");
    if (iVar2 != 0) {
      pSVar1 = (SetupView *)QWidget::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
