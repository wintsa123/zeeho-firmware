// 功能：PhoneBookListModel：更新 RowCount。
// 名称：updateRowCount
// 地址：0x121ed2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PhoneBookListModel::updateRowCount() */

void __thiscall PhoneBookListModel::updateRowCount(PhoneBookListModel *this)

{
  *(int *)(this + 0x20) = *(int *)(*(int *)(this + 8) + 0xc) - *(int *)(*(int *)(this + 8) + 8);
  return;
}
