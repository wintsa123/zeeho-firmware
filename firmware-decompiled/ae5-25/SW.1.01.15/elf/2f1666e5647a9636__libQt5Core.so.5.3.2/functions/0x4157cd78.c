// 功能：QAbstractItemModel：检查是否具有 索引。
// 名称：hasIndex
// 地址：0x4157cd78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::hasIndex(int, int, QModelIndex const&) const */

bool __thiscall
QAbstractItemModel::hasIndex(QAbstractItemModel *this,int param_1,int param_2,QModelIndex *param_3)

{
  bool bVar1;
  int iVar2;

  if (((param_1 < 0) || (param_2 < 0)) ||
     (iVar2 = (**(code **)(*(int *)this + 0x3c))
                        (this,param_3,param_2,*(code **)(*(int *)this + 0x3c),param_3),
     iVar2 <= param_1)) {
    bVar1 = false;
  }
  else {
    iVar2 = (**(code **)(*(int *)this + 0x40))(this,param_3);
    bVar1 = param_2 < iVar2;
  }
  return bVar1;
}
