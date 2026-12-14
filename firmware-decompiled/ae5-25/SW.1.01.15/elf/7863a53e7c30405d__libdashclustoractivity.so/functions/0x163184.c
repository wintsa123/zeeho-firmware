// 功能：设备列表模型 flags：index 有效时返回 3（可选且可用），否则返回 0。
// 名称：flags
// 地址：0x163184
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListModel::flags(QModelIndex const&) const */

undefined4 __thiscall DeviceListModel::flags(DeviceListModel *this,QModelIndex *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QModelIndex::isValid(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}
