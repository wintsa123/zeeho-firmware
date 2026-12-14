// 功能：实现 filterChanged：处理相关业务逻辑；调用 QSortFilterProxyModel::filterChanged、FUN_41589e30，返回处理结果。
// 名称：filterChanged
// 地址：0x4158a0b2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::filterChanged() */

void __thiscall QSortFilterProxyModel::filterChanged(QSortFilterProxyModel *this)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  local_18 = 0xffffffff;
  uStack_14 = 0xffffffff;
  local_10 = 0;
  uStack_c = 0;
  FUN_41589e30(*(undefined4 *)(this + 4),&local_18);
  return;
}
