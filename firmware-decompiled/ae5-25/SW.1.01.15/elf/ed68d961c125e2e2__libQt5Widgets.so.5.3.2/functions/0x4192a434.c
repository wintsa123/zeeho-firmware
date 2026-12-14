// 功能：实现 verticalOffset：处理相关业务逻辑；调用 QHeaderView::verticalOffset，根据条件分支处理，返回处理结果。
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
