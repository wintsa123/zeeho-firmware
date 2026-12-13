// 功能：通过表中偏移 0x38 处的函数指针转发调用。
// 名称：verticalOffset
// 地址：0x41930594
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::verticalOffset() const */

void __thiscall QListView::verticalOffset(QListView *this)

{
                    /* WARNING: Could not recover jumptable at 0x4193059e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(this + 4) + 0x29c) + 0x38))();
  return;
}
