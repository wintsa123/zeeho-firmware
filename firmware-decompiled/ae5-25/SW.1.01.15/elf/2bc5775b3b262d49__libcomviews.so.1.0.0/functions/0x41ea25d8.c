// 功能：SetupDevicesModel：移除 Item。
// 名称：removeItem
// 地址：0x41ea25d8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDevicesModel::removeItem(int) */

undefined4 __thiscall SetupDevicesModel::removeItem(SetupDevicesModel *this,int param_1)

{
  QDebug *pQVar1;
  RefCount *this_00;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(*(int *)(this + 0x10) + 0xc) - *(int *)(*(int *)(this + 0x10) + 8) <= param_1) {
    local_2c = 1;
    uStack_28 = 0x6e;
    local_24 = "dialog/comdialog.cpp";
    local_20 = "int SetupDevicesModel::removeItem(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ComDialog]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x6e);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"index err ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
    QDebug::operator<<(pQVar1,"removeItem");
    QDebug::~QDebug(aQStack_30);
    goto LAB_41ea2656;
  }
  QAbstractItemModel::beginResetModel();
  if (-1 < param_1) {
    puVar3 = *(uint **)(this + 0x10);
    uVar2 = puVar3[2];
    if (param_1 < (int)(puVar3[3] - uVar2)) {
      if (1 < *puVar3) {
        this_00 = (RefCount *)QListData::detach((int)(this + 0x10));
        iVar4 = *(int *)(this + 0x10);
        FUN_41e9f45c(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4
                     ,puVar3 + uVar2 + 4);
        iVar4 = QtPrivate::RefCount::deref(this_00);
        if (iVar4 == 0) {
          FUN_41e9f9f0(this_00);
        }
      }
      QString::~QString((QString *)
                        (*(int *)(this + 0x10) + 0x10 +
                        (*(int *)(*(int *)(this + 0x10) + 8) + param_1) * 4));
      QListData::remove((int)(this + 0x10));
    }
  }
  iVar4 = *(int *)(this + 0xc);
  if (param_1 < iVar4) {
    iVar4 = iVar4 + -1;
LAB_41ea26d6:
    *(int *)(this + 0xc) = iVar4;
  }
  else if (iVar4 == param_1) {
    iVar4 = -1;
    goto LAB_41ea26d6;
  }
  updateRowCount(this);
  QAbstractItemModel::endResetModel();
LAB_41ea2656:
  return *(undefined4 *)(this + 0xc);
}
