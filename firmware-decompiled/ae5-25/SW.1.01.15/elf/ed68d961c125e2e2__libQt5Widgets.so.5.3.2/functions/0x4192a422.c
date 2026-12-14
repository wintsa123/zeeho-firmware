// 功能：实现 horizontalOffset：处理相关业务逻辑；调用 QHeaderView::horizontalOffset，根据条件分支处理，返回处理结果。
// 名称：horizontalOffset
// 地址：0x4192a422
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::horizontalOffset() const */

undefined4 __thiscall QHeaderView::horizontalOffset(QHeaderView *this)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(this + 4) + 0x2a4) == 1) {
    uVar1 = *(undefined4 *)(*(int *)(this + 4) + 0x2a0);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
