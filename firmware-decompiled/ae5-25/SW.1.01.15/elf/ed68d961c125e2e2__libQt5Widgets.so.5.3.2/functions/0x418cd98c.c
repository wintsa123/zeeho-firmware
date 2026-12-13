// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QVariant::QVariant 的调用。
// 名称：FUN_418cd98c
// 地址：0x418cd98c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418cd98c(int *param_1,undefined4 param_2)

{
  QModelIndex *pQVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 local_34;
  QVariant aQStack_30 [20];

  pcVar4 = *(code **)(*param_1 + 0x4c);
  local_34 = QString::fromLatin1_helper("separator",9);
  QVariant::QVariant(aQStack_30,(QString *)&local_34);
  (*pcVar4)(param_1,param_2,aQStack_30,0xc);
  QVariant::~QVariant(aQStack_30);
  FUN_4186e0ca((QString *)&local_34);
  pQVar1 = (QModelIndex *)QMetaObject::cast((QObject *)&QStandardItemModel::staticMetaObject);
  if ((pQVar1 != (QModelIndex *)0x0) &&
     (iVar2 = QStandardItemModel::itemFromIndex(pQVar1), iVar2 != 0)) {
    uVar3 = QStandardItem::flags();
    QStandardItem::setFlags(iVar2,uVar3 & 0xffffffde);
  }
  return;
}
