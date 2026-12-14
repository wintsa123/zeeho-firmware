// 功能：实现 dropMimeData：处理相关业务逻辑；调用 QDirModel::dropMimeData、FUN_41947fe2、isReadOnly、filePath、QDir::separator，操作全局量 LAB_41947d68，根据条件分支处理，包含循环遍历。
// 名称：dropMimeData
// 地址：0x41947ae8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::dropMimeData(QMimeData const*, Qt::DropAction, int, int, QModelIndex const&) */

int __thiscall
QDirModel::dropMimeData
          (QDirModel *this,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
          undefined4 *param_6)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int local_60;
  int local_5c;
  QString aQStack_58 [4];
  QString aQStack_54 [4];
  undefined1 auStack_50 [4];
  QFileInfo aQStack_4c [4];
  int local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  QString *local_38;
  undefined1 *local_34;

  iVar2 = FUN_41947fe2(*(undefined4 *)(this + 4),param_6);
  if ((iVar2 == 0) || (iVar3 = isReadOnly(this), iVar3 != 0)) {
    return 0;
  }
  filePath((QModelIndex *)&local_48);
  uVar1 = QDir::separator();
  QString::QString((QString *)&local_60,*(int *)(local_48 + 4) + 1,0);
  local_38 = (QString *)(local_60 + *(int *)(local_60 + 0xc));
  FUN_418a7754((QModelIndex *)&local_48,(QString *)&local_38);
  *(undefined2 *)local_38 = uVar1;
  FUN_4186e0ca((QModelIndex *)&local_48);
  local_48 = *param_6;
  uStack_44 = param_6[1];
  uStack_40 = param_6[2];
  uStack_3c = param_6[3];
  QMimeData::urls();
  iVar3 = local_5c + 0x10 + *(int *)(local_5c + 8) * 4;
  if (param_3 == 2) {
    for (; iVar3 != local_5c + 0x10 + *(int *)(local_5c + 0xc) * 4; iVar3 = iVar3 + 4) {
      QUrl::toLocalFile();
      QFileInfo::QFileInfo(aQStack_4c,aQStack_58);
      QFileInfo::fileName();
      local_38 = (QString *)&local_60;
      local_34 = auStack_50;
      FUN_418c37f6(aQStack_54,(QString *)&local_38);
      iVar5 = QFile::copy(aQStack_58,aQStack_54);
      iVar4 = 0;
      if (iVar5 != 0) {
        iVar4 = QFile::remove(aQStack_58);
      }
      FUN_4186e0ca(aQStack_54);
      FUN_4186e0ca(auStack_50);
      QFileInfo::~QFileInfo(aQStack_4c);
      if (iVar4 != 0) {
        QFileInfo::QFileInfo(aQStack_4c,aQStack_58);
        QFileInfo::path();
        index((QString *)&local_38,(int)this);
        FUN_4186e0ca(auStack_50);
        QFileInfo::~QFileInfo(aQStack_4c);
        iVar4 = FUN_418cd85a((QString *)&local_38);
        if (iVar4 != 0) {
          refresh((QModelIndex *)this);
          index((QString *)&local_70,(int)this);
          local_48 = local_70;
          uStack_44 = uStack_6c;
          uStack_40 = uStack_68;
          uStack_3c = uStack_64;
        }
        iVar4 = iVar2;
      }
      FUN_4186e0ca(aQStack_58);
      iVar2 = iVar4;
    }
  }
  else if (param_3 == 4) {
    while (iVar3 != local_5c + 0x10 + *(int *)(local_5c + 0xc) * 4) {
      QUrl::toLocalFile();
      QFileInfo::QFileInfo(aQStack_4c,aQStack_58);
      iVar3 = iVar3 + 4;
      QFileInfo::fileName();
      local_38 = (QString *)&local_60;
      local_34 = auStack_50;
      FUN_418c37f6(aQStack_54,(QString *)&local_38);
      iVar4 = QFile::link(aQStack_58,aQStack_54);
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      FUN_4186e0ca(aQStack_54);
      FUN_4186e0ca(auStack_50);
      QFileInfo::~QFileInfo(aQStack_4c);
      FUN_4186e0ca(aQStack_58);
    }
  }
  else {
    iVar4 = 0;
    if (param_3 != 1) goto LAB_41947d68;
    while (iVar3 != local_5c + 0x10 + *(int *)(local_5c + 0xc) * 4) {
      QUrl::toLocalFile();
      QFileInfo::QFileInfo(aQStack_4c,aQStack_58);
      iVar3 = iVar3 + 4;
      QFileInfo::fileName();
      local_38 = (QString *)&local_60;
      local_34 = auStack_50;
      FUN_418c37f6(aQStack_54,(QString *)&local_38);
      iVar4 = QFile::copy(aQStack_58,aQStack_54);
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      FUN_4186e0ca(aQStack_54);
      FUN_4186e0ca(auStack_50);
      QFileInfo::~QFileInfo(aQStack_4c);
      FUN_4186e0ca(aQStack_58);
    }
  }
  iVar4 = iVar2;
  if (iVar2 != 0) {
    refresh((QModelIndex *)this);
  }
LAB_41947d68:
  FUN_4192002e(&local_5c);
  FUN_4186e0ca((QString *)&local_60);
  return iVar4;
}
