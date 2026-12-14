// 功能：实现 length：检查条件或比较数据并返回判断结果；调用 QHeaderView::length、FUN_419296cc、FUN_4192f770，返回处理结果。
// 名称：length
// 地址：0x4192bf84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::length() const */

undefined4 __thiscall QHeaderView::length(QHeaderView *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  FUN_419296cc(iVar1);
  FUN_4192f770(iVar1);
  return *(undefined4 *)(iVar1 + 0x2f8);
}
