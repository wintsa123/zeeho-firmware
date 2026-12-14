// 功能：SetupEqView::subChanged：子模式滑块变化处理：按左右模式读取 setupASUBLeftData/setupASUBRightData 预设数据，解析为整型列表，更新对应子滑块当前值、缓存值与 "%1" 标签文本，并回存设置项。
// 名称：subChanged
// 地址：0x79070
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::subChanged(SetupEqView::SubDialogMode, int) */

void __thiscall SetupEqView::subChanged(SetupEqView *this,int param_2,int param_3)

{
  int iVar1;
  bool *pbVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *local_58;
  undefined4 *puStack_54;
  uint local_50;
  undefined4 *local_4c;
  QString aQStack_48 [8];
  uint local_40;
  int local_38 [2];
  undefined4 local_30;

  if (param_2 == 0) {
    local_30 = 0x80000000;
    local_58 = &QListData::shared_null;
    puStack_54 = &QListData::shared_null;
    local_4c = &QArrayData::shared_null;
    local_38[0] = param_2;
    DataSaveControl::readSettingData
              (aQStack_48,(QVariant *)&SetupStrIdConst::setupASUBLeftData,(QString *)local_38);
    QString::~QString((QString *)&local_4c);
    QVariant::~QVariant((QVariant *)local_38);
    if ((local_40 & 0x3fffffff) == 0) {
      local_4c = &QListData::shared_null;
      local_50 = local_40 & 0x3fffffff;
      FUN_000772e8((QString *)local_38,*(undefined4 *)(this + 0x3c),&local_50,(QString *)&local_4c);
      QList<int>::operator=((QList<int> *)&local_58,(QList *)local_38);
      QList<int>::~QList((QList<int> *)local_38);
      QList<int>::~QList((QList<int> *)&local_4c);
    }
    else {
      QtPrivate::QVariantValueHelper<QStringList>::metaType((QString *)&local_4c);
      for (iVar5 = 0; iVar1 = QList<QString>::count((QList<QString> *)&local_4c), iVar5 < iVar1;
          iVar5 = iVar5 + 1) {
        pbVar2 = (bool *)QList<QString>::at((QList<QString> *)&local_4c,iVar5);
        local_38[0] = QString::toInt(pbVar2,0);
        QList<int>::append((QList<int> *)&local_58,local_38);
      }
      QList<QString>::~QList((QList<QString> *)&local_4c);
    }
    QList<int>::at((QList<int> *)&local_58,param_3);
    SpSetupSlider::setCurrentValue(*(int *)(*(int *)(this + 0x20) + 100));
    *(int *)(this + 0x5c) = param_3;
    QList<int>::count((QList<int> *)&local_58);
    puVar3 = (undefined4 *)QList<int>::operator[]((int)&local_58);
    *puVar3 = *(undefined4 *)(this + 0x5c);
    for (iVar5 = 0; iVar1 = QList<int>::count((QList<int> *)&local_58), iVar5 < iVar1;
        iVar5 = iVar5 + 1) {
      QString::QString((QString *)&local_4c,"%1");
      piVar4 = (int *)QList<int>::at((QList<int> *)&local_58,iVar5);
      QString::arg((QString *)local_38,(QString *)&local_4c,*piVar4,*piVar4 >> 0x1f,0,10,0x20);
      QList<QString>::append((QList<QString> *)&puStack_54,(QString *)local_38);
      QString::~QString((QString *)local_38);
      QString::~QString((QString *)&local_4c);
    }
    QVariant::QVariant((QVariant *)local_38,(QStringList *)&puStack_54);
    local_4c = &QArrayData::shared_null;
    DataSaveControl::saveSettingData
              ((QString *)&SetupStrIdConst::setupASUBLeftData,(QVariant *)local_38,
               (QString *)&local_4c);
  }
  else {
    if (param_2 != 1) {
      return;
    }
    local_30 = 0x80000000;
    local_38[0] = 0;
    local_58 = &QListData::shared_null;
    puStack_54 = &QListData::shared_null;
    local_4c = &QArrayData::shared_null;
    DataSaveControl::readSettingData
              (aQStack_48,(QVariant *)&SetupStrIdConst::setupASUBRightData,(QString *)local_38);
    QString::~QString((QString *)&local_4c);
    QVariant::~QVariant((QVariant *)local_38);
    if ((local_40 & 0x3fffffff) == 0) {
      local_50 = 1;
      local_4c = &QListData::shared_null;
      FUN_000772e8((QString *)local_38,*(undefined4 *)(this + 0x3c),&local_50,(QString *)&local_4c);
      QList<int>::operator=((QList<int> *)&local_58,(QList *)local_38);
      QList<int>::~QList((QList<int> *)local_38);
      QList<int>::~QList((QList<int> *)&local_4c);
    }
    else {
      QtPrivate::QVariantValueHelper<QStringList>::metaType((QString *)&local_4c);
      for (iVar5 = 0; iVar1 = QList<QString>::count((QList<QString> *)&local_4c), iVar5 < iVar1;
          iVar5 = iVar5 + 1) {
        pbVar2 = (bool *)QList<QString>::at((QList<QString> *)&local_4c,iVar5);
        local_38[0] = QString::toInt(pbVar2,0);
        QList<int>::append((QList<int> *)&local_58,local_38);
      }
      QList<QString>::~QList((QList<QString> *)&local_4c);
    }
    QList<int>::at((QList<int> *)&local_58,param_3);
    SpSetupSlider::setCurrentValue(*(int *)(*(int *)(this + 0x20) + 0x98));
    *(int *)(this + 0x60) = param_3;
    QList<int>::count((QList<int> *)&local_58);
    puVar3 = (undefined4 *)QList<int>::operator[]((int)&local_58);
    *puVar3 = *(undefined4 *)(this + 0x60);
    for (iVar5 = 0; iVar1 = QList<int>::count((QList<int> *)&local_58), iVar5 < iVar1;
        iVar5 = iVar5 + 1) {
      QString::QString((QString *)&local_4c,"%1");
      piVar4 = (int *)QList<int>::at((QList<int> *)&local_58,iVar5);
      QString::arg((QString *)local_38,(QString *)&local_4c,*piVar4,*piVar4 >> 0x1f,0,10,0x20);
      QList<QString>::append((QList<QString> *)&puStack_54,(QString *)local_38);
      QString::~QString((QString *)local_38);
      QString::~QString((QString *)&local_4c);
    }
    QVariant::QVariant((QVariant *)local_38,(QStringList *)&puStack_54);
    local_4c = &QArrayData::shared_null;
    DataSaveControl::saveSettingData
              ((QString *)&SetupStrIdConst::setupASUBRightData,(QVariant *)local_38,
               (QString *)&local_4c);
  }
  QString::~QString((QString *)&local_4c);
  QVariant::~QVariant((QVariant *)local_38);
  QVariant::~QVariant((QVariant *)aQStack_48);
  QList<QString>::~QList((QList<QString> *)&puStack_54);
  QList<int>::~QList((QList<int> *)&local_58);
  return;
}
