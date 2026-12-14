// 功能：实现 expandToDepth：处理相关业务逻辑；调用 QTreeView::expandToDepth、FUN_41942d68、FUN_4193c88c、FUN_41942ca4、FUN_41924ae2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：expandToDepth
// 地址：0x4194011c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::expandToDepth(int) */

void __thiscall QTreeView::expandToDepth(QTreeView *this,int param_1)

{
  QModelIndex *pQVar1;
  QTreeViewPrivate *pQVar2;
  int iVar3;
  QTreeViewPrivate *this_00;
  int iVar4;
  QPersistentModelIndex *pQVar5;
  undefined4 *local_44;
  Node *local_40;
  Node *local_3c;
  Node *apNStack_38 [2];
  Node *local_30;
  undefined4 local_2c;

  this_00 = *(QTreeViewPrivate **)(this + 4);
  FUN_41942d68(this_00 + 0x2e4);
  local_44 = &QHashData::shared_null;
  pQVar2 = this_00 + 0x308;
  FUN_4193c88c(&local_44,*(undefined4 *)(this_00 + 0x308));
  FUN_41942ca4(pQVar2);
  FUN_41924ae2(this_00);
  QTreeViewPrivate::layout(this_00,-1,false,false);
  for (iVar4 = 0; iVar3 = *(int *)(this_00 + 0x2e4), iVar4 < *(int *)(iVar3 + 4); iVar4 = iVar4 + 1)
  {
    if ((uint)*(ushort *)(iVar3 + iVar4 * 0x1c + *(int *)(iVar3 + 0xc) + 0x18) <= (uint)param_1) {
      iVar3 = FUN_4194304a(this_00 + 0x2e4,iVar4);
      *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) | 1;
      QTreeViewPrivate::layout(this_00,iVar4,false,false);
      QPersistentModelIndex::QPersistentModelIndex
                ((QPersistentModelIndex *)&local_30,
                 (QModelIndex *)
                 (*(int *)(this_00 + 0x2e4) +
                 iVar4 * 0x1c + *(int *)(*(int *)(this_00 + 0x2e4) + 0xc)));
      FUN_419432be(this_00,(QPersistentModelIndex *)&local_30);
      QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_30);
    }
  }
  local_30 = (Node *)collapsed;
  local_2c = 0;
  QMetaMethod::fromSignalImpl((QMetaObject *)apNStack_38,&staticMetaObject);
  iVar4 = QObject::isSignalConnected((QMetaMethod *)this);
  local_2c = 0;
  local_30 = (Node *)expanded;
  QMetaMethod::fromSignalImpl((QMetaObject *)apNStack_38,&staticMetaObject);
  iVar3 = QObject::isSignalConnected((QMetaMethod *)this);
  if ((-1 < (int)((uint)*(byte *)(*(int *)(this + 4) + 0x10) << 0x1e)) &&
     ((iVar4 != 0 || (iVar3 != 0)))) {
    FUN_41943628(&local_40,&local_44);
    FUN_4194364a(&local_40,pQVar2);
    FUN_41942c36(&local_3c,&local_40);
    while( true ) {
      if (local_3c == local_40) break;
      pQVar5 = (QPersistentModelIndex *)(local_3c + 8);
      iVar4 = QPersistentModelIndex::isValid();
      if ((iVar4 != 0) && (iVar4 = QPersistentModelIndex::flags(), -1 < iVar4 << 0x18)) {
        pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar5);
        collapsed(this,pQVar1);
      }
      local_3c = (Node *)QHashData::nextNode(local_3c);
    }
    FUN_41943628((QMetaObject *)apNStack_38,pQVar2);
    FUN_4194364a((QMetaObject *)apNStack_38,&local_44);
    FUN_41942c36(&local_30,(QMetaObject *)apNStack_38);
    local_3c = local_30;
    while( true ) {
      if (local_3c == apNStack_38[0]) break;
      pQVar5 = (QPersistentModelIndex *)(local_3c + 8);
      iVar4 = QPersistentModelIndex::isValid();
      if ((iVar4 != 0) && (iVar4 = QPersistentModelIndex::flags(), -1 < iVar4 << 0x18)) {
        pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar5);
        expanded(this,pQVar1);
      }
      local_3c = (Node *)QHashData::nextNode(local_3c);
    }
    FUN_41935204((QMetaObject *)apNStack_38);
    FUN_41935204(&local_40);
  }
  (**(code **)(*(int *)this + 0x124))(this);
  QWidget::update(*(QWidget **)(this_00 + 0x150));
  FUN_41935204(&local_44);
  return;
}
