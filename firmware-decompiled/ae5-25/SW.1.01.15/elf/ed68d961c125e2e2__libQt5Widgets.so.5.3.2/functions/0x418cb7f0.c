// 功能：实现 insertItem：设置、写入或发送数据；调用 QComboBox::insertItem、count、QMetaObject::cast、QPersistentModelIndex::operator_cast_to_QModelIndex_、QIcon::isNull，操作全局量 LAB_418cb8ae，根据条件分支处理，读写参数对象字段。
// 名称：insertItem
// 地址：0x418cb7f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::insertItem(int, QIcon const&, QString const&, QVariant const&) */

void __thiscall
QComboBox::insertItem(QComboBox *this,int param_1,QIcon *param_2,QString *param_3,QVariant *param_4)

{
  uint uVar1;
  int iVar2;
  QStandardItem *this_00;
  int iVar3;
  QModelIndex *pQVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  QList *pQVar8;
  int *piVar9;
  QPersistentModelIndex *this_01;
  undefined4 *local_50;
  undefined4 local_4c;
  QStandardItem *local_48 [4];
  undefined4 *local_38 [5];

  iVar7 = *(int *)(this + 4);
  uVar1 = count(this);
  if ((int)uVar1 <= param_1) {
    param_1 = uVar1;
  }
  pQVar8 = (QList *)(param_1 & ~(param_1 >> 0x1f));
  if (*(int *)(iVar7 + 0x128) <= (int)pQVar8) {
    return;
  }
  iVar2 = QMetaObject::cast((QObject *)&QStandardItemModel::staticMetaObject);
  if (iVar2 == 0) {
    piVar9 = *(int **)(iVar7 + 0x100);
    this_01 = (QPersistentModelIndex *)(iVar7 + 0x160);
    *(undefined1 *)(iVar7 + 0x130) = 1;
    pcVar5 = *(code **)(*piVar9 + 0x78);
    pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_01);
    iVar2 = (*pcVar5)(piVar9,pQVar8,1,pQVar4);
    if (iVar2 == 0) {
      *(undefined1 *)(iVar7 + 0x130) = 0;
      goto LAB_418cb8ae;
    }
    piVar9 = *(int **)(iVar7 + 0x100);
    pcVar5 = *(code **)(*piVar9 + 0x30);
    uVar6 = *(undefined4 *)(iVar7 + 300);
    pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_01);
    (*pcVar5)(local_38,piVar9,pQVar8,uVar6,pQVar4);
    iVar2 = QIcon::isNull();
    if ((iVar2 == 0) || ((*(uint *)(param_4 + 8) & 0x3fffffff) != 0)) {
      local_50 = &QMapDataBase::shared_null;
      if (*(undefined4 **)param_3 != &QArrayData::shared_null) {
        local_4c = 2;
        ::QVariant::QVariant((QVariant *)local_48,param_3);
        FUN_418cdd12(&local_50,&local_4c,(QVariant *)local_48);
        ::QVariant::~QVariant((QVariant *)local_48);
      }
      iVar2 = QIcon::isNull();
      if (iVar2 == 0) {
        local_4c = 1;
        QIcon::operator_cast_to_QVariant((QIcon *)local_48);
        FUN_418cdd12(&local_50,&local_4c,(QIcon *)local_48);
        ::QVariant::~QVariant((QVariant *)local_48);
      }
      if ((*(uint *)(param_4 + 8) & 0x3fffffff) != 0) {
        local_48[0] = (QStandardItem *)0x100;
        FUN_418cdd12(&local_50,local_48,param_4);
      }
      if (local_50[1] != 0) {
        (**(code **)(**(int **)(iVar7 + 0x100) + 0x5c))(*(int **)(iVar7 + 0x100),local_38,&local_50)
        ;
      }
      iVar2 = FUN_4186e0b6(local_50);
      if (iVar2 == 0) {
        FUN_418cdc80(local_50);
      }
    }
    else {
      piVar9 = *(int **)(iVar7 + 0x100);
      pcVar5 = *(code **)(*piVar9 + 0x4c);
      ::QVariant::QVariant((QVariant *)local_48,param_3);
      (*pcVar5)(piVar9,local_38,(QVariant *)local_48,2);
      ::QVariant::~QVariant((QVariant *)local_48);
    }
    *(undefined1 *)(iVar7 + 0x130) = 0;
    pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_01);
    FUN_418cb75c(iVar7,pQVar4,pQVar8,pQVar8);
  }
  else {
    this_00 = operator_new(8);
    QStandardItem::QStandardItem(this_00,param_3);
    iVar3 = QIcon::isNull();
    if (iVar3 == 0) {
      pcVar5 = *(code **)(*(int *)this_00 + 0xc);
      QIcon::operator_cast_to_QVariant((QIcon *)local_38);
      (*pcVar5)(this_00,(QIcon *)local_38,1);
      ::QVariant::~QVariant((QVariant *)local_38);
    }
    if ((*(uint *)(param_4 + 8) & 0x3fffffff) != 0) {
      (**(code **)(*(int *)this_00 + 0xc))(this_00,param_4,0x100);
    }
    local_38[0] = &QListData::shared_null;
    local_48[0] = this_00;
    FUN_418cdb82((QIcon *)local_38,local_48);
    QStandardItemModel::insertRow(iVar2,pQVar8);
    FUN_418cda48((QIcon *)local_38);
  }
  uVar1 = uVar1 + 1;
LAB_418cb8ae:
  iVar2 = *(int *)(iVar7 + 0x128);
  if (iVar2 < (int)uVar1) {
    piVar9 = *(int **)(iVar7 + 0x100);
    pcVar5 = *(code **)(*piVar9 + 0x80);
    pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(iVar7 + 0x160));
    (*pcVar5)(piVar9,uVar1 - 1,uVar1 - iVar2,pQVar4);
  }
  return;
}
