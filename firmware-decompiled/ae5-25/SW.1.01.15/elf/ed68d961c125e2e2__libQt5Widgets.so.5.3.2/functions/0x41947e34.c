// 功能：功能未能确认；可见对 QAbstractItemModel::flags、QFileInfo::isWritable 的调用。
// 名称：flags
// 地址：0x41947e34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::flags(QModelIndex const&) const */

uint __thiscall QDirModel::flags(QDirModel *this,QModelIndex *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  QModelIndex *pQStack_1c;

  iVar4 = *(int *)(this + 4);
  pQStack_1c = param_1;
  uVar1 = QAbstractItemModel::flags((QModelIndex *)this);
  iVar2 = FUN_41947fe2(iVar4,param_1);
  if (iVar2 != 0) {
    uVar3 = uVar1 | 4;
    if ((*(char *)(iVar4 + 0x6d) == '\0') && (*(int *)(param_1 + 4) == 0)) {
      iVar2 = QFileInfo::isWritable();
      if (iVar2 != 0) {
        fileInfo((QModelIndex *)&pQStack_1c);
        iVar2 = QFileInfo::isDir();
        QFileInfo::~QFileInfo((QFileInfo *)&pQStack_1c);
        if (iVar2 == 0) {
          uVar3 = uVar1 | 6;
        }
        else {
          uVar3 = uVar1 | 0xe;
        }
      }
    }
    uVar1 = uVar3;
  }
  return uVar1;
}
