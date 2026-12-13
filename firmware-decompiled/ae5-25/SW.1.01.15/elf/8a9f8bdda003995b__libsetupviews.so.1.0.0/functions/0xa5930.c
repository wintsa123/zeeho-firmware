// 功能：SetupDisplayView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa5930
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDisplayView::qt_metacast(char const*) */

SetupDisplayView * __thiscall SetupDisplayView::qt_metacast(SetupDisplayView *this,char *param_1)

{
  SetupDisplayView *pSVar1;
  int iVar2;

  pSVar1 = (SetupDisplayView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SetupDisplayView");
    if (iVar2 != 0) {
      pSVar1 = (SetupDisplayView *)BaseView::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
