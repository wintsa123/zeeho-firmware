// 功能：SetupEqView：保存 EqSetting。
// 名称：saveEqSetting
// 地址：0x79704
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::saveEqSetting(QList<int> const&) */

void __thiscall SetupEqView::saveEqSetting(SetupEqView *this,QList *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *local_5c;
  QDebug aQStack_58 [4];
  int local_54;
  QDebug aQStack_50 [4];
  QDebug aQStack_4c [4];
  SetupEqView aSStack_48 [4];
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  iVar3 = 0;
  local_5c = &QListData::shared_null;
  while( true ) {
    iVar1 = QList<int>::count((QList<int> *)param_1);
    if (iVar1 <= iVar3) break;
    QString::QString((QString *)&local_44,"%1");
    piVar2 = (int *)QList<int>::at((QList<int> *)param_1,iVar3);
    QString::arg((QString *)&local_40,(QString *)&local_44,*piVar2,*piVar2 >> 0x1f,0,10,0x20);
    QList<QString>::append((QList<QString> *)&local_5c,(QString *)&local_40);
    iVar3 = iVar3 + 1;
    QString::~QString((QString *)&local_40);
    QString::~QString((QString *)&local_44);
  }
  QVariant::QVariant((QVariant *)&local_40,(QStringList *)&local_5c);
  local_44 = &QArrayData::shared_null;
  DataSaveControl::saveSettingData
            ((QString *)&SetupStrIdConst::setupAEQCustom,(QVariant *)&local_40,(QString *)&local_44)
  ;
  QString::~QString((QString *)&local_44);
  QVariant::~QVariant((QVariant *)&local_40);
  local_40 = 1;
  uStack_3c = 0x221;
  local_38 = "src/extendedview/setupeq.cpp";
  local_34 = "void SetupEqView::saveEqSetting(const QList<int>&)";
  local_30 = "default";
  QMessageLogger::debug();
  piVar2 = (int *)QDebug::operator<<(aQStack_58,"saveEqSetting");
  local_54 = *piVar2;
  *(int *)(local_54 + 0xc) = *(int *)(local_54 + 0xc) + 1;
  ::operator<<(aQStack_50,(QDebug *)&local_54,param_1);
  ::operator<<(aQStack_4c,aQStack_50,(QList<QString> *)&local_5c);
  readEqSetting(aSStack_48);
  ::operator<<((QString *)&local_44,aQStack_4c,aSStack_48);
  QDebug::~QDebug((QDebug *)&local_44);
  QList<int>::~QList((QList<int> *)aSStack_48);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  QDebug::~QDebug((QDebug *)&local_54);
  QDebug::~QDebug(aQStack_58);
  QList<QString>::~QList((QList<QString> *)&local_5c);
  return;
}
