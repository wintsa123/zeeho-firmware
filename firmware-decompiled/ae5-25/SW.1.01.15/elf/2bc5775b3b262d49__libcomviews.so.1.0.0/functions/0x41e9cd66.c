// 功能：功能未能确认；可见对 IconGrid::getCurrentPage、IconGrid::changeToPage 的调用。
// 名称：moveToTop
// 地址：0x41e9cd66
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* GridWidget::moveToTop() */

void __thiscall GridWidget::moveToTop(GridWidget *this)

{
  int iVar1;

  if ((*(IconGrid **)(this + 0x2c) == (IconGrid *)0x0) ||
     (iVar1 = IconGrid::getCurrentPage(*(IconGrid **)(this + 0x2c)), iVar1 == 0)) {
    return;
  }
  IconGrid::changeToPage(*(IconGrid **)(this + 0x2c),0);
  return;
}
