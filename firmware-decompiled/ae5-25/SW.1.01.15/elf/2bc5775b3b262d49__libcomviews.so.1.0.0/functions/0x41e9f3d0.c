// 功能：ComListModel：更新 RowCount。
// 名称：updateRowCount
// 地址：0x41e9f3d0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListModel::updateRowCount(int) */

void __thiscall ComListModel::updateRowCount(ComListModel *this,int param_1)

{
  *(int *)(this + 8) = param_1;
  return;
}
