// 功能：实现 entryList：处理相关业务逻辑；调用 QDir::entryList、FUN_415527a8、FUN_41553578、FUN_414e5ca0、FUN_41573670，操作全局量 LAB_415520f0、LAB_41552124，根据条件分支处理，包含循环遍历。
// 名称：entryList
// 地址：0x415520ca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::entryList(QStringList const&, QFlags<QDir::Filter>, QFlags<QDir::SortFlag>) const */

undefined4
QDir::entryList(undefined4 param_1,int *param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined1 *local_38;
  QDirIterator aQStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 *local_2c [2];

  iVar3 = *param_2;
  iVar2 = *(int *)(iVar3 + 0x18);
  if (param_4 == -1) {
    param_4 = iVar2;
    if (param_5 == -1) goto LAB_415520f0;
  }
  else {
    if (param_5 == -1) {
LAB_415520f0:
      param_5 = *(int *)(iVar3 + 0x14);
    }
    bVar4 = iVar2 != param_4;
    iVar2 = param_4;
    if (bVar4) goto LAB_41552124;
  }
  if ((*(int *)(iVar3 + 0x14) == param_5) &&
     (iVar1 = FUN_415527a8(param_3,iVar3 + 0x10), iVar1 != 0)) {
    FUN_41553578(iVar3,param_2);
    FUN_414e5ca0(param_1,iVar3 + 8);
    return param_1;
  }
LAB_41552124:
  local_38 = QListData::shared_null;
  FUN_41573670((QFileInfo *)local_2c,iVar3 + 0x20);
  QDirIterator::QDirIterator(aQStack_34,(QFileInfo *)local_2c,param_3,iVar2,0);
  FUN_414d7bdc((QFileInfo *)local_2c);
  while (iVar2 = QDirIterator::hasNext(aQStack_34), iVar2 != 0) {
    QDirIterator::next();
    FUN_414d7bdc(auStack_30);
    QDirIterator::fileInfo();
    FUN_41552d6e(&local_38,(QFileInfo *)local_2c);
    QFileInfo::~QFileInfo((QFileInfo *)local_2c);
  }
  local_2c[0] = QListData::shared_null;
  FUN_4155336c(param_5,&local_38,(QFileInfo *)local_2c,0);
  FUN_414e5ca0(param_1,(QFileInfo *)local_2c);
  FUN_414dac86((QFileInfo *)local_2c);
  QDirIterator::~QDirIterator(aQStack_34);
  FUN_41552988(&local_38);
  return param_1;
}
