// 功能：SetupBtView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa5728
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBtView::qt_metacast(char const*) */

SetupBtView * __thiscall SetupBtView::qt_metacast(SetupBtView *this,char *param_1)

{
  SetupBtView *pSVar1;
  int iVar2;

  pSVar1 = (SetupBtView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SetupBtView");
    if (iVar2 != 0) {
      pSVar1 = (SetupBtView *)BaseView::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
