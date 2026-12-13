// 功能：功能未能确认。
// 名称：verticalOffset
// 地址：0x4192a434
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::verticalOffset() const */

undefined4 __thiscall QHeaderView::verticalOffset(QHeaderView *this)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(this + 4) + 0x2a4) == 2) {
    uVar1 = *(undefined4 *)(*(int *)(this + 4) + 0x2a0);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
