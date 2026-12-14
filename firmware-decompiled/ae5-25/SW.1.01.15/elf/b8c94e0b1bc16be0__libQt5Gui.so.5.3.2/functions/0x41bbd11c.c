// 功能：实现 mimeData：处理相关业务逻辑；调用 QStandardItemModel::mimeData、QAbstractItemModel::mimeData、QString::fromLatin1_helper、QtPrivate::QStringList_contains、FUN_41ada9e8，使用字符串 "application/x-qstandarditemmodeldatalist"，根据条件分支处理，包含循环遍历。
// 名称：mimeData
// 地址：0x41bbd11c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::mimeData(QList<QModelIndex> const&) const */

QString * __thiscall QStandardItemModel::mimeData(QStandardItemModel *this,QList *param_1)

{
  QString *pQVar1;
  int iVar2;
  undefined4 *puVar3;
  QDataStream *pQVar4;
  Node *pNVar5;
  int iVar6;
  int iVar7;
  undefined4 local_6c;
  undefined4 *local_68;
  Node *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  int local_58;
  QStandardItem *local_54;
  Node *local_50;
  int local_4c;
  Node *local_48;
  Node *pNStack_44;
  QDataStream aQStack_40 [28];

  pQVar1 = (QString *)QAbstractItemModel::mimeData((QList *)this);
  if (pQVar1 != (QString *)0x0) {
    local_6c = QString::fromLatin1_helper("application/x-qstandarditemmodeldatalist",0x28);
    (**(code **)(*(int *)this + 0x60))(aQStack_40,this);
    iVar2 = QtPrivate::QStringList_contains(aQStack_40,(QByteArray *)&local_6c,1);
    FUN_41ada9e8(aQStack_40);
    if (iVar2 != 0) {
      local_68 = &QArrayData::shared_null;
      QDataStream::QDataStream(aQStack_40,&local_68,2);
      local_64 = (Node *)&QHashData::shared_null;
      local_60 = &QArrayData::shared_null;
      FUN_41bbe994(&local_64);
      QHashData::rehash((int)local_64);
      FUN_41bbe1bc(&local_60,*(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8));
      for (iVar2 = 0; iVar2 < *(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8);
          iVar2 = iVar2 + 1) {
        local_50 = (Node *)itemFromIndex((QModelIndex *)this);
        FUN_41bbeab0(&local_64,&local_50,&local_54);
        FUN_41bbe174(&local_60,&local_50);
      }
      local_5c = &QHashData::shared_null;
      while (local_60[1] != 0) {
        local_58 = FUN_41bbe28e(&local_60);
        puVar3 = (undefined4 *)FUN_41bbea6c(&local_5c,&local_58,0);
        if ((undefined4 *)*puVar3 == local_5c) {
          FUN_41bbeab0(&local_5c,&local_58,&local_50);
          iVar7 = *(int *)(local_58 + 4);
          for (iVar2 = 0; iVar6 = *(int *)(iVar7 + 0x10), iVar2 < *(int *)(iVar6 + 4);
              iVar2 = iVar2 + 1) {
            local_54 = *(QStandardItem **)(iVar6 + iVar2 * 4 + *(int *)(iVar6 + 0xc));
            if (local_54 != (QStandardItem *)0x0) {
              FUN_41bbe994(&local_64);
              puVar3 = (undefined4 *)FUN_41bbea6c(&local_64,&local_54,0);
              pNVar5 = (Node *)*puVar3;
              FUN_41bbe994(&local_64);
              if (pNVar5 != local_64) {
                local_50 = pNVar5;
                FUN_41bbe9e4(&local_64);
              }
              FUN_41bbe174(&local_60,&local_54);
            }
          }
        }
      }
      FUN_41bbdbac(&local_5c);
      FUN_41bbe1bc(&local_60,*(undefined4 *)(local_64 + 0xc));
      local_50 = local_64;
      FUN_41ad6a76(local_64 + 8);
      if (-1 < (int)((uint)(byte)local_50[0x20] << 0x1f)) {
        FUN_41bbe994(&local_50);
      }
      iVar2 = 0;
      local_4c = 0;
      do {
        if (*(int *)(local_50 + 0x18) == iVar2) {
          local_48 = local_50;
          break;
        }
        iVar2 = iVar2 + 1;
        local_48 = *(Node **)(*(int *)(local_50 + 4) + -4 + iVar2 * 4);
      } while (local_50 == local_48);
      pNStack_44 = local_50;
      for (; (local_4c == 0 && (local_48 != pNStack_44));
          local_48 = (Node *)QHashData::nextNode(local_48)) {
        local_54 = *(QStandardItem **)(local_48 + 8);
        local_4c = 1;
        do {
          FUN_41bbe174(&local_60,&local_54);
          local_4c = local_4c + -1;
        } while (local_4c != 0);
      }
      local_4c = local_4c + 1;
      FUN_41bbdbac((QStandardItem *)&local_50);
      while (local_60[1] != 0) {
        local_54 = (QStandardItem *)FUN_41bbe28e(&local_60);
        puVar3 = (undefined4 *)FUN_41bbea6c(&local_64,&local_54,0);
        if ((Node *)*puVar3 != local_64) {
          iVar2 = QStandardItem::row();
          pQVar4 = (QDataStream *)QDataStream::operator<<(aQStack_40,iVar2);
          iVar2 = QStandardItem::column();
          QDataStream::operator<<(pQVar4,iVar2);
        }
        if (local_54 == (QStandardItem *)0x0) {
          QStandardItem::QStandardItem((QStandardItem *)&local_50);
          pQVar4 = (QDataStream *)::operator<<(aQStack_40,(QStandardItem *)&local_50);
          pQVar4 = (QDataStream *)QDataStream::operator<<(pQVar4,0);
          QDataStream::operator<<(pQVar4,0);
          QStandardItem::~QStandardItem((QStandardItem *)&local_50);
        }
        else {
          pQVar4 = (QDataStream *)::operator<<(aQStack_40,local_54);
          iVar2 = QStandardItem::columnCount(local_54);
          pQVar4 = (QDataStream *)QDataStream::operator<<(pQVar4,iVar2);
          QDataStream::operator<<(pQVar4,*(int *)(*(int *)(*(int *)(local_54 + 4) + 0x10) + 4));
          FUN_41bbe1e8(&local_60,*(int *)(local_54 + 4) + 0x10);
        }
      }
      QMimeData::setData(pQVar1,(QByteArray *)&local_6c);
      FUN_41bbdaba(&local_60);
      FUN_41bbdbac(&local_64);
      QDataStream::~QDataStream(aQStack_40);
      FUN_41adc2cc(&local_68);
    }
    FUN_41ad6ade((QByteArray *)&local_6c);
  }
  return pQVar1;
}
