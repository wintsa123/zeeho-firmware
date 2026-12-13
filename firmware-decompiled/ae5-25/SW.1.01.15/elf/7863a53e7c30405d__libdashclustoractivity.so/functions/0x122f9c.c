// 功能：PhoneBookListModel：添加 PhoneHistoryList。
// 名称：addPhoneHistoryList
// 地址：0x122f9c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PhoneBookListModel::addPhoneHistoryList(QMap<QString, QList<BtPhoneHistoryRecord> >,
   QList<QString>) */

void __thiscall
PhoneBookListModel::addPhoneHistoryList(PhoneBookListModel *this,QString *param_2,int *param_3)

{
  undefined4 *puVar1;
  QString *pQVar2;
  int iVar3;
  int *piVar4;
  QList<BtPhoneHistoryRecord> *pQVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  QDebug aQStack_40 [4];
  undefined4 *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_54 = &QArrayData::shared_null;
  local_50 = &QArrayData::shared_null;
  local_4c = &QArrayData::shared_null;
  QHash<int,int>::clear((QHash<int,int> *)(this + 0x28));
  QAbstractItemModel::beginResetModel();
  for (iVar7 = 0; iVar7 < *(int *)(*param_3 + 0xc) - *(int *)(*param_3 + 8); iVar7 = iVar7 + 1) {
    pQVar2 = (QString *)QList<QString>::operator[]((int)param_3);
    iVar3 = QMapData<QString,QList<BtPhoneHistoryRecord>>::findNode
                      (*(QMapData<QString,QList<BtPhoneHistoryRecord>> **)param_2,pQVar2);
    if (iVar3 != 0) {
      QList<QString>::operator[]((int)param_3);
      piVar4 = (int *)QMap<QString,QList<BtPhoneHistoryRecord>>::operator[](param_2);
      if (*(int *)(*piVar4 + 0xc) != *(int *)(*piVar4 + 8)) {
        QString::clear();
        QList<QString>::operator[]((int)param_3);
        pQVar5 = (QList<BtPhoneHistoryRecord> *)
                 QMap<QString,QList<BtPhoneHistoryRecord>>::operator[](param_2);
        pcVar6 = (char *)QList<BtPhoneHistoryRecord>::operator[](pQVar5,0);
        QString::fromUtf8((QString *)&local_48,pcVar6,-1);
        puVar1 = local_48;
        local_48 = local_54;
        local_54 = puVar1;
        QString::~QString((QString *)&local_48);
        QString::clear();
        QList<QString>::operator[]((int)param_3);
        pQVar5 = (QList<BtPhoneHistoryRecord> *)
                 QMap<QString,QList<BtPhoneHistoryRecord>>::operator[](param_2);
        iVar3 = QList<BtPhoneHistoryRecord>::operator[](pQVar5,0);
        QString::fromUtf8((QString *)&local_44,(char *)(iVar3 + 0xa4),-1);
        puVar1 = local_44;
        local_44 = local_50;
        local_50 = puVar1;
        QString::~QString((QString *)&local_44);
        QString::QString((QString *)&local_3c,";");
        QString::remove((QString *)&local_50,(QString *)&local_3c,1);
        QString::~QString((QString *)&local_3c);
        if (local_50[1] == 0) {
          pQVar2 = (QString *)&local_54;
        }
        else {
          pQVar2 = (QString *)&local_50;
        }
        QList<QString>::append((QList<QString> *)(this + 8),pQVar2);
        QList<QString>::append((QList<QString> *)(this + 0xc),(QString *)&local_54);
        QString::clear();
        QList<QString>::operator[]((int)param_3);
        pQVar5 = (QList<BtPhoneHistoryRecord> *)
                 QMap<QString,QList<BtPhoneHistoryRecord>>::operator[](param_2);
        iVar3 = QList<BtPhoneHistoryRecord>::operator[](pQVar5,0);
        QString::fromUtf8((QString *)&local_3c,(char *)(iVar3 + 300),-1);
        puVar1 = local_3c;
        local_3c = local_4c;
        local_4c = puVar1;
        QString::~QString((QString *)&local_3c);
        QList<QString>::append((QList<QString> *)(this + 0x10),(QString *)&local_4c);
        QList<QString>::operator[]((int)param_3);
        pQVar5 = (QList<BtPhoneHistoryRecord> *)
                 QMap<QString,QList<BtPhoneHistoryRecord>>::operator[](param_2);
        iVar3 = QList<BtPhoneHistoryRecord>::operator[](pQVar5,0);
        QList<BtPhoneHistoryState>::append
                  ((QList<BtPhoneHistoryState> *)(this + 0x14),
                   (BtPhoneHistoryState *)(iVar3 + 0x124));
        local_3c = (undefined4 *)((uint)local_3c & 0xffffff00);
        QList<bool>::append((QList<bool> *)(this + 0x1c),(bool *)&local_3c);
      }
    }
  }
  local_3c = (undefined4 *)0x1;
  uStack_38 = 0x7b;
  local_34 = "../Menu/UiCommon/CallInfoView.cpp";
  local_30 =
  "void PhoneBookListModel::addPhoneHistoryList(QMap<QString, QList<BtPhoneHistoryRecord> >, QList<QString>)"
  ;
  local_2c = "default";
  QMessageLogger::warning();
  piVar4 = (int *)QDebug::operator<<((QDebug *)&local_48,0x7b);
  local_44 = (undefined4 *)*piVar4;
  *(int *)((int)local_44 + 0xc) = *(int *)((int)local_44 + 0xc) + 1;
  ::operator<<(aQStack_40,(QDebug *)&local_44,this + 0x10);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug((QDebug *)&local_44);
  QDebug::~QDebug((QDebug *)&local_48);
  updateRowCount(this);
  QAbstractItemModel::endResetModel();
  QString::~QString((QString *)&local_4c);
  QString::~QString((QString *)&local_50);
  QString::~QString((QString *)&local_54);
  return;
}
