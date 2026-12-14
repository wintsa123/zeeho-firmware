// 功能：实现 insertItems：设置、写入或发送数据；调用 QListWidget::insertItems、FUN_4194af5c、QMetaObject::cast、isSortingEnabled、FUN_4194afda，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：insertItems
// 地址：0x41949fb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::insertItems(int, QStringList const&) */

void __thiscall QListWidget::insertItems(QListWidget *this,int param_1,QStringList *param_2)

{
  QListWidget *this_00;
  QListWidgetItem *pQVar1;
  undefined4 uVar2;
  QModelIndex *pQVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  QListWidgetItem *local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  pQVar3 = (QModelIndex *)FUN_4194af5c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  iVar7 = *(int *)(*(int *)param_2 + 0xc) - *(int *)(*(int *)param_2 + 8);
  if (0 < iVar7) {
    this_00 = (QListWidget *)QMetaObject::cast((QObject *)&staticMetaObject);
    if ((this_00 == (QListWidget *)0x0) || (iVar6 = isSortingEnabled(this_00), iVar6 == 0)) {
      if (param_1 < 0) {
        param_1 = 0;
      }
      else {
        iVar6 = FUN_4194afda(pQVar3 + 8);
        if (iVar6 <= param_1) {
          param_1 = iVar6;
        }
      }
      local_38 = (QListWidgetItem *)0xffffffff;
      uStack_34 = 0xffffffff;
      iVar6 = 0;
      local_30 = 0;
      uStack_2c = 0;
      QAbstractItemModel::beginInsertRows(pQVar3,(int)&local_38,param_1);
      do {
        iVar5 = *(int *)param_2;
        iVar8 = param_1 + iVar6;
        iVar4 = *(int *)(iVar5 + 8) + iVar6;
        iVar6 = iVar6 + 1;
        pQVar1 = operator_new(0x18);
        QListWidgetItem::QListWidgetItem
                  (pQVar1,(QString *)(iVar5 + 0x10 + iVar4 * 4),(QListWidget *)0x0,0);
        *(int *)(*(int *)(pQVar1 + 0x10) + 8) = iVar8;
        local_38 = pQVar1;
        uVar2 = QMetaObject::cast((QObject *)&staticMetaObject);
        *(undefined4 *)(pQVar1 + 0xc) = uVar2;
        FUN_4194b122(pQVar3 + 8,iVar8,&local_38);
      } while (iVar6 != iVar7);
      QAbstractItemModel::endInsertRows();
    }
    else {
      iVar6 = 0;
      do {
        iVar5 = *(int *)param_2;
        iVar4 = *(int *)(iVar5 + 8) + iVar6;
        iVar6 = iVar6 + 1;
        pQVar1 = operator_new(0x18);
        QListWidgetItem::QListWidgetItem
                  (pQVar1,(QString *)(iVar5 + 0x10 + iVar4 * 4),(QListWidget *)0x0,0);
        FUN_419498fe(pQVar3,param_1,pQVar1);
      } while (iVar6 != iVar7);
    }
  }
  return;
}
