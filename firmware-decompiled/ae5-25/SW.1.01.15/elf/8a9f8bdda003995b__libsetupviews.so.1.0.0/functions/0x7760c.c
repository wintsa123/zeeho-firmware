// 功能：SetupEqView：重置 DefaultSlot。
// 名称：resetDefaultSlot
// 地址：0x7760c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::resetDefaultSlot() */

void __thiscall SetupEqView::resetDefaultSlot(SetupEqView *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *local_4c;
  undefined4 *puStack_48;
  QList<int> aQStack_44 [4];
  QList<int> aQStack_40 [4];
  undefined4 *local_3c;
  undefined4 *apuStack_38 [5];

  local_3c = (undefined4 *)0x0;
  apuStack_38[0] = &QListData::shared_null;
  local_4c = &QListData::shared_null;
  puStack_48 = &QListData::shared_null;
  FUN_000772e8(aQStack_44,*(undefined4 *)(this + 0x3c),(QString *)&local_3c,
               (QList<int> *)apuStack_38);
  QList<int>::~QList((QList<int> *)apuStack_38);
  local_3c = (undefined4 *)0x1;
  apuStack_38[0] = &QListData::shared_null;
  FUN_000772e8(aQStack_40,*(undefined4 *)(this + 0x3c),(QString *)&local_3c,
               (QList<int> *)apuStack_38);
  QList<int>::~QList((QList<int> *)apuStack_38);
  QList<int>::at(aQStack_44,*(int *)(this + 0x5c));
  SpSetupSlider::setCurrentValue(*(int *)(*(int *)(this + 0x20) + 100));
  QList<int>::at(aQStack_44,*(int *)(this + 0x60));
  SpSetupSlider::setCurrentValue(*(int *)(*(int *)(this + 0x20) + 0x98));
  for (iVar3 = 0; iVar1 = QList<int>::count(aQStack_44), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    QString::QString((QString *)&local_3c,"%1");
    piVar2 = (int *)QList<int>::at(aQStack_44,iVar3);
    QString::arg((QList<int> *)apuStack_38,(QString *)&local_3c,*piVar2,*piVar2 >> 0x1f,0,10,0x20);
    QList<QString>::append((QList<QString> *)&puStack_48,(QString *)apuStack_38);
    QString::~QString((QString *)apuStack_38);
    QString::~QString((QString *)&local_3c);
    QString::QString((QString *)&local_3c,"%1");
    piVar2 = (int *)QList<int>::at(aQStack_40,iVar3);
    QString::arg((QList<int> *)apuStack_38,(QString *)&local_3c,*piVar2,*piVar2 >> 0x1f,0,10,0x20);
    QList<QString>::append((QList<QString> *)&local_4c,(QString *)apuStack_38);
    QString::~QString((QString *)apuStack_38);
    QString::~QString((QString *)&local_3c);
  }
  QVariant::QVariant((QVariant *)apuStack_38,(QStringList *)&puStack_48);
  local_3c = &QArrayData::shared_null;
  DataSaveControl::saveSettingData
            ((QString *)&SetupStrIdConst::setupASUBLeftData,(QVariant *)apuStack_38,
             (QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  QVariant::~QVariant((QVariant *)apuStack_38);
  QVariant::QVariant((QVariant *)apuStack_38,(QStringList *)&local_4c);
  local_3c = &QArrayData::shared_null;
  DataSaveControl::saveSettingData
            ((QString *)&SetupStrIdConst::setupASUBRightData,(QVariant *)apuStack_38,
             (QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  QVariant::~QVariant((QVariant *)apuStack_38);
  QList<int>::~QList(aQStack_40);
  QList<int>::~QList(aQStack_44);
  QList<QString>::~QList((QList<QString> *)&puStack_48);
  QList<QString>::~QList((QList<QString> *)&local_4c);
  return;
}
