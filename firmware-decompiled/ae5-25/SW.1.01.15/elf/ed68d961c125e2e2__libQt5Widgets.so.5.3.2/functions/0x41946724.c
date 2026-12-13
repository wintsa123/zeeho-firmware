// 功能：构造 QDirModel 对象。
// 名称：QDirModel
// 地址：0x41946724
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::QDirModel(QStringList const&, QFlags<QDir::Filter>, QFlags<QDir::SortFlag>, QObject*)
    */

QDirModel * __thiscall
QDirModel::QDirModel
          (QDirModel *this,int *param_1,undefined4 param_3,undefined4 param_4,QObject *param_5)

{
  QAbstractItemModelPrivate *pQVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  QDirModel *pQVar6;
  int *local_2c;
  undefined4 local_28;
  undefined4 local_24;

  pQVar6 = this;
  local_2c = param_1;
  local_28 = param_3;
  local_24 = param_4;
  pQVar1 = operator_new(0x94);
  FUN_41948078();
  QAbstractItemModel::QAbstractItemModel((QAbstractItemModel *)this,pQVar1,param_5);
  iVar5 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a2da30;
  iVar4 = *(int *)(*param_1 + 8);
  iVar2 = *(int *)(*param_1 + 0xc);
  if (iVar2 != iVar4) {
    FUN_41873a58(&local_2c,param_1,iVar2,iVar4,pQVar6);
  }
  else {
    local_28 = QString::fromLatin1_helper("*",1);
    local_2c = &QListData::shared_null;
    FUN_41898f30(&local_2c,&local_28);
  }
  if (*(int **)(iVar5 + 0x78) != local_2c) {
    FUN_41873a58((QFileInfo *)&local_24,&local_2c);
    uVar3 = *(undefined4 *)(iVar5 + 0x78);
    *(undefined4 *)(iVar5 + 0x78) = local_24;
    local_24 = uVar3;
    FUN_41873d40((QFileInfo *)&local_24);
  }
  FUN_41873d40(&local_2c);
  if (iVar2 == iVar4) {
    FUN_4186e0ca(&local_28);
  }
  *(undefined4 *)(iVar5 + 0x70) = param_3;
  *(undefined4 *)(iVar5 + 0x74) = param_4;
  *(undefined4 *)(iVar5 + 0x58) = 0;
  QFileInfo::QFileInfo((QFileInfo *)&local_24);
  uVar3 = *(undefined4 *)(iVar5 + 0x5c);
  *(undefined4 *)(iVar5 + 0x5c) = local_24;
  local_24 = uVar3;
  QFileInfo::~QFileInfo((QFileInfo *)&local_24);
  FUN_41948234(iVar5 + 100);
  *(undefined1 *)(iVar5 + 0x68) = 0;
  return this;
}
