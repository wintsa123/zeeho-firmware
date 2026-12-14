// 功能：实现 dropMimeData：处理相关业务逻辑；调用 QFileSystemModel::dropMimeData、FUN_418cd85a、isReadOnly、filePath、QDir::separator，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：dropMimeData
// 地址：0x4191d394
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::dropMimeData(QMimeData const*, Qt::DropAction, int, int, QModelIndex const&) */

int __thiscall
QFileSystemModel::dropMimeData
          (QFileSystemModel *this,undefined4 param_2,int param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_48;
  int local_44;
  QString aQStack_40 [4];
  QString aQStack_3c [4];
  undefined1 auStack_38 [4];
  int local_34;
  QString *local_30;
  undefined1 *puStack_2c;

  iVar2 = FUN_418cd85a(param_6);
  if ((iVar2 == 0) || (iVar3 = isReadOnly(this), iVar3 != 0)) {
    iVar4 = 0;
  }
  else {
    filePath((QModelIndex *)&local_34);
    uVar1 = QDir::separator();
    QString::QString((QString *)&local_48,*(int *)(local_34 + 4) + 1,0);
    local_30 = (QString *)(local_48 + *(int *)(local_48 + 0xc));
    FUN_418a7754((QModelIndex *)&local_34,&local_30);
    *(undefined2 *)local_30 = uVar1;
    FUN_4186e0ca((QModelIndex *)&local_34);
    QMimeData::urls();
    iVar3 = local_44 + 0x10 + *(int *)(local_44 + 8) * 4;
    if (param_3 == 2) {
      iVar4 = iVar2;
      while (iVar3 != local_44 + 0x10 + *(int *)(local_44 + 0xc) * 4) {
        QUrl::toLocalFile();
        iVar3 = iVar3 + 4;
        QFileInfo::QFileInfo((QFileInfo *)&local_34,aQStack_40);
        QFileInfo::fileName();
        local_30 = (QString *)&local_48;
        puStack_2c = auStack_38;
        FUN_418c37f6(aQStack_3c,&local_30);
        iVar2 = QFile::rename(aQStack_40,aQStack_3c);
        if (iVar2 == 0) {
          iVar4 = 0;
        }
        FUN_4186e0ca(aQStack_3c);
        FUN_4186e0ca(auStack_38);
        QFileInfo::~QFileInfo((QFileInfo *)&local_34);
        FUN_4186e0ca(aQStack_40);
      }
    }
    else if (param_3 == 4) {
      while (iVar4 = iVar2, iVar3 != local_44 + 0x10 + *(int *)(local_44 + 0xc) * 4) {
        QUrl::toLocalFile();
        iVar3 = iVar3 + 4;
        QFileInfo::QFileInfo((QFileInfo *)&local_34,aQStack_40);
        QFileInfo::fileName();
        local_30 = (QString *)&local_48;
        puStack_2c = auStack_38;
        FUN_418c37f6(aQStack_3c,&local_30);
        iVar4 = QFile::link(aQStack_40,aQStack_3c);
        if (iVar4 == 0) {
          iVar2 = 0;
        }
        FUN_4186e0ca(aQStack_3c);
        FUN_4186e0ca(auStack_38);
        QFileInfo::~QFileInfo((QFileInfo *)&local_34);
        FUN_4186e0ca(aQStack_40);
      }
    }
    else {
      iVar4 = 0;
      if (param_3 == 1) {
        while (iVar4 = iVar2, iVar3 != local_44 + 0x10 + *(int *)(local_44 + 0xc) * 4) {
          QUrl::toLocalFile();
          iVar3 = iVar3 + 4;
          QFileInfo::QFileInfo((QFileInfo *)&local_34,aQStack_40);
          QFileInfo::fileName();
          local_30 = (QString *)&local_48;
          puStack_2c = auStack_38;
          FUN_418c37f6(aQStack_3c,&local_30);
          iVar4 = QFile::copy(aQStack_40,aQStack_3c);
          if (iVar4 == 0) {
            iVar2 = 0;
          }
          FUN_4186e0ca(aQStack_3c);
          FUN_4186e0ca(auStack_38);
          QFileInfo::~QFileInfo((QFileInfo *)&local_34);
          FUN_4186e0ca(aQStack_40);
        }
      }
    }
    FUN_4192002e(&local_44);
    FUN_4186e0ca((QString *)&local_48);
  }
  return iVar4;
}
