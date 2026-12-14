// 功能：实现 insertItems：设置、写入或发送数据；调用 QComboBox::insertItems、count、QMetaObject::cast、QPersistentModelIndex::operator_cast_to_QModelIndex_、QVariant::QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：insertItems
// 地址：0x418cbc68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::insertItems(int, QStringList const&) */

void __thiscall QComboBox::insertItems(QComboBox *this,int param_1,QStringList *param_2)

{
  uint uVar1;
  QStandardItem *this_00;
  QModelIndex *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  QList *pQVar9;
  int iVar10;
  int *piVar11;
  code *pcVar12;
  QPersistentModelIndex *this_01;
  QStandardItem *local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *local_48 [4];
  QStandardItem *local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if (*(int *)(*(int *)param_2 + 0xc) != *(int *)(*(int *)param_2 + 8)) {
    iVar7 = *(int *)(this + 4);
    uVar1 = count(this);
    iVar10 = *(int *)(*(int *)param_2 + 0xc) - *(int *)(*(int *)param_2 + 8);
    if ((int)uVar1 <= param_1) {
      param_1 = uVar1;
    }
    pQVar9 = (QList *)(param_1 & ~(param_1 >> 0x1f));
    iVar4 = *(int *)(iVar7 + 0x128) - (int)pQVar9;
    if (iVar4 <= iVar10) {
      iVar10 = iVar4;
    }
    if (0 < iVar10) {
      iVar4 = QMetaObject::cast((QObject *)&QStandardItemModel::staticMetaObject);
      if (iVar4 == 0) {
        piVar11 = *(int **)(iVar7 + 0x100);
        this_01 = (QPersistentModelIndex *)(iVar7 + 0x160);
        *(undefined1 *)(iVar7 + 0x130) = 1;
        pcVar12 = *(code **)(*piVar11 + 0x78);
        pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_01);
        iVar4 = (*pcVar12)(piVar11,pQVar9,iVar10,pQVar2);
        if (iVar4 == 0) {
          *(undefined1 *)(iVar7 + 0x130) = 0;
        }
        else {
          uStack_34 = 0xffffffff;
          uStack_30 = 0;
          uStack_2c = 0;
          iVar4 = 0;
          do {
            iVar8 = iVar4;
            piVar11 = *(int **)(iVar7 + 0x100);
            pcVar12 = *(code **)(*piVar11 + 0x30);
            uVar6 = *(undefined4 *)(iVar7 + 300);
            pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_01);
            (*pcVar12)(&local_58,piVar11,pQVar9 + iVar8,uVar6,pQVar2);
            piVar11 = *(int **)(iVar7 + 0x100);
            local_38 = local_58;
            uStack_34 = uStack_54;
            uStack_30 = uStack_50;
            uStack_2c = uStack_4c;
            pcVar12 = *(code **)(*piVar11 + 0x4c);
            ::QVariant::QVariant
                      ((QVariant *)local_48,
                       (QString *)
                       (*(int *)param_2 + 0x10 + (*(int *)(*(int *)param_2 + 8) + iVar8) * 4));
            (*pcVar12)(piVar11,&local_38,(QVariant *)local_48,2);
            ::QVariant::~QVariant((QVariant *)local_48);
            iVar4 = iVar8 + 1;
          } while (iVar8 + 1 != iVar10);
          *(undefined1 *)(iVar7 + 0x130) = 0;
          pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_01);
          FUN_418cb75c(iVar7,pQVar2,pQVar9,pQVar9 + iVar8);
        }
      }
      else {
        iVar8 = 0;
        local_48[0] = &QListData::shared_null;
        iVar4 = QStandardItemModel::invisibleRootItem();
        do {
          iVar5 = *(int *)param_2;
          iVar3 = *(int *)(iVar5 + 8) + iVar8;
          iVar8 = iVar8 + 1;
          this_00 = operator_new(8);
          QStandardItem::QStandardItem(this_00,(QString *)(iVar5 + 0x10 + iVar3 * 4));
          local_38 = this_00;
          FUN_418cdb82(local_48,&local_38);
        } while (iVar8 != iVar10);
        QStandardItem::insertRows(iVar4,pQVar9);
        FUN_418cda48(local_48);
      }
      iVar10 = count(this);
      iVar4 = *(int *)(iVar7 + 0x128);
      if (iVar4 < iVar10) {
        piVar11 = *(int **)(iVar7 + 0x100);
        pcVar12 = *(code **)(*piVar11 + 0x80);
        pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                           ((QPersistentModelIndex *)(iVar7 + 0x160));
        (*pcVar12)(piVar11,iVar4,iVar10 - iVar4,pQVar2);
      }
    }
  }
  return;
}
