// 功能：GridWidget 回到首页：当前页非 0 时切换回第 0 页。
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
