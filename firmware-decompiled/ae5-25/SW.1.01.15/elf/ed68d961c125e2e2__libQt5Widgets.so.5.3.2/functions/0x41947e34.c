// 功能：实现 flags：处理相关业务逻辑；调用 QDirModel::flags、QAbstractItemModel::flags、FUN_41947fe2、QFileInfo::isWritable、fileInfo，根据条件分支处理，读写参数对象字段，返回处理结果。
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
