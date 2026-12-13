// 功能：功能未能确认；函数体调用了 FUN_419296cc。
// 名称：count
// 地址：0x4192a92a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::count() const */

undefined4 __thiscall QHeaderView::count(QHeaderView *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  FUN_419296cc(iVar1);
  return *(undefined4 *)(*(int *)(iVar1 + 0x338) + 4);
}
