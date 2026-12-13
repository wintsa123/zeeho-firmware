// 功能：PhoneBookListModel：添加 PhoneHistoryList。
// 名称：addPhoneHistoryList
// 地址：0x123204
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PhoneBookListModel::addPhoneHistoryList(QList<BtPhoneHistoryRecord>) */

void __thiscall
PhoneBookListModel::addPhoneHistoryList
          (PhoneBookListModel *this,QList<BtPhoneHistoryRecord> *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  QDebug *pQVar4;
  int *piVar5;
  QString *pQVar6;
  int iVar7;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  QDateTime aQStack_4c [4];
  undefined4 *local_48;
  undefined4 *local_44;
  QDebug aQStack_40 [4];
  undefined4 *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_58 = &QArrayData::shared_null;
  local_54 = &QArrayData::shared_null;
  local_50 = &QArrayData::shared_null;
  this[0x25] = (PhoneBookListModel)0x1;
  QHash<int,int>::clear((QHash<int,int> *)(this + 0x28));
  QAbstractItemModel::beginResetModel();
  QDateTime::currentDateTime();
  iVar7 = 0;
  do {
    if (*(int *)(*(int *)param_2 + 0xc) - *(int *)(*(int *)param_2 + 8) <= iVar7) {
      local_3c = (undefined4 *)0x1;
      uStack_38 = 0xa8;
      local_34 = "../Menu/UiCommon/CallInfoView.cpp";
      local_30 = "void PhoneBookListModel::addPhoneHistoryList(QList<BtPhoneHistoryRecord>)";
      local_2c = "default";
      QMessageLogger::warning();
      piVar5 = (int *)QDebug::operator<<((QDebug *)&local_48,0xa8);
      local_44 = (undefined4 *)*piVar5;
      *(int *)((int)local_44 + 0xc) = *(int *)((int)local_44 + 0xc) + 1;
      ::operator<<(aQStack_40,(QString *)&local_44,this + 0x10);
      QDebug::~QDebug(aQStack_40);
      QDebug::~QDebug((QDebug *)&local_44);
      QDebug::~QDebug((QDebug *)&local_48);
      updateRowCount(this);
      QAbstractItemModel::endResetModel();
      QDateTime::~QDateTime(aQStack_4c);
      QString::~QString((QString *)&local_50);
      QString::~QString((QString *)&local_54);
      QString::~QString((QString *)&local_58);
      return;
    }
    QString::clear();
    iVar2 = QList<BtPhoneHistoryRecord>::operator[](param_2,iVar7);
    QString::fromUtf8((QString *)&local_48,(char *)(iVar2 + 300),-1);
    puVar1 = local_48;
    local_48 = local_50;
    local_50 = puVar1;
    QString::~QString((QString *)&local_48);
    QString::clear();
    pcVar3 = (char *)QList<BtPhoneHistoryRecord>::operator[](param_2,iVar7);
    QString::fromUtf8((QString *)&local_44,pcVar3,-1);
    puVar1 = local_44;
    local_44 = local_58;
    local_58 = puVar1;
    QString::~QString((QString *)&local_44);
    QString::clear();
    iVar2 = QList<BtPhoneHistoryRecord>::operator[](param_2,iVar7);
    QString::fromUtf8((QString *)&local_3c,(char *)(iVar2 + 0xa4),-1);
    puVar1 = local_3c;
    local_3c = local_54;
    local_54 = puVar1;
    QString::~QString((QString *)&local_3c);
    QString::QString((QString *)&local_3c,";");
    QString::remove((QString *)&local_54,(QString *)&local_3c,1);
    QString::~QString((QString *)&local_3c);
    if (local_54[1] == 0) {
      if (local_58[1] != 0) {
        pQVar6 = (QString *)&local_58;
        goto LAB_0012330c;
      }
    }
    else {
      pQVar6 = (QString *)&local_54;
LAB_0012330c:
      QList<QString>::append((QList<QString> *)(this + 8),pQVar6);
      QList<QString>::append((QList<QString> *)(this + 0xc),(QString *)&local_58);
      local_3c = (undefined4 *)0x1;
      uStack_38 = 0xa3;
      local_34 = "../Menu/UiCommon/CallInfoView.cpp";
      local_30 = "void PhoneBookListModel::addPhoneHistoryList(QList<BtPhoneHistoryRecord>)";
      local_2c = "default";
      QMessageLogger::warning();
      pQVar4 = (QDebug *)QDebug::operator<<(aQStack_40,"addPhoneHistoryList **");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)&local_50);
      iVar2 = QList<BtPhoneHistoryRecord>::operator[](param_2,iVar7);
      QDebug::operator<<(pQVar4,*(int *)(iVar2 + 0x124));
      QDebug::~QDebug(aQStack_40);
      QList<QString>::append((QList<QString> *)(this + 0x10),(QString *)&local_50);
      iVar2 = QList<BtPhoneHistoryRecord>::operator[](param_2,iVar7);
      QList<BtPhoneHistoryState>::append
                ((QList<BtPhoneHistoryState> *)(this + 0x14),(BtPhoneHistoryState *)(iVar2 + 0x124))
      ;
      local_3c = (undefined4 *)CONCAT31(local_3c._1_3_,1);
      QList<bool>::append((QList<bool> *)(this + 0x1c),(bool *)&local_3c);
    }
    iVar7 = iVar7 + 1;
  } while( true );
}
