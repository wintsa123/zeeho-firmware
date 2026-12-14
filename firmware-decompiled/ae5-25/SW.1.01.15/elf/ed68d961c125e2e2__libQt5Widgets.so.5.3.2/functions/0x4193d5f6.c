// 功能：实现 collapseAll：处理相关业务逻辑；调用 QTreeView::collapseAll、FUN_4193c88c、FUN_41942ca4、QMetaMethod::fromSignalImpl、QObject::isSignalConnected，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：collapseAll
// 地址：0x4193d5f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::collapseAll() */

void __thiscall QTreeView::collapseAll(QTreeView *this)

{
  QModelIndex *pQVar1;
  QPersistentModelIndex *this_00;
  int iVar2;
  Node *local_2c;
  QMetaObject aQStack_28 [8];
  Node *local_20;
  uint uStack_1c;

  iVar2 = *(int *)(this + 4);
  local_2c = (Node *)&QHashData::shared_null;
  FUN_4193c88c(&local_2c,*(undefined4 *)(iVar2 + 0x308));
  FUN_41942ca4(iVar2 + 0x308);
  if ((*(byte *)(*(int *)(this + 4) + 0x10) & 2) == 0) {
    local_20 = (Node *)collapsed;
    uStack_1c = *(byte *)(*(int *)(this + 4) + 0x10) & 2;
    QMetaMethod::fromSignalImpl(aQStack_28,&staticMetaObject);
    iVar2 = QObject::isSignalConnected((QMetaMethod *)this);
    if (iVar2 != 0) {
      FUN_41942c36(&local_20,&local_2c);
      for (; local_20 != local_2c; local_20 = (Node *)QHashData::nextNode(local_20)) {
        this_00 = (QPersistentModelIndex *)(local_20 + 8);
        iVar2 = QPersistentModelIndex::isValid();
        if ((iVar2 != 0) && (iVar2 = QPersistentModelIndex::flags(), -1 < iVar2 << 0x18)) {
          pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
          collapsed(this,pQVar1);
        }
      }
    }
  }
  (**(code **)(*(int *)this + 0x100))(this);
  FUN_41935204(&local_2c);
  return;
}
