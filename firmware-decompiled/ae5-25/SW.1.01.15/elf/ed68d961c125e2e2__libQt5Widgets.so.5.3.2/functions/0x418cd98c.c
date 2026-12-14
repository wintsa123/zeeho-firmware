// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::fromLatin1_helper、QVariant::QVariant、QVariant::~QVariant、FUN_4186e0ca、QMetaObject::cast，使用字符串 "separator"，根据条件分支处理，读写参数对象字段。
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
