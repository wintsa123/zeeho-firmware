// 功能：SetupEqView：保存 SubData。
// 名称：saveSubData
// 地址：0x78ca8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::saveSubData(SetupEqView::SubSliderMode) */

void __thiscall SetupEqView::saveSubData(SetupEqView *this,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  bool *pbVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *local_58;
  undefined4 *puStack_54;
  uint local_50;
  undefined4 *local_4c;
  QString aQStack_48 [8];
  uint local_40;
  undefined4 local_38 [2];
  undefined4 local_30;

  if (param_2 == 1) {
    if (*(int *)(this + 0x5c) != 0) {
      local_58 = &QListData::shared_null;
      puStack_54 = &QListData::shared_null;
      uVar1 = SpSetupSlider::currentValue();
      local_30 = 0x80000000;
      local_38[0] = 0;
      local_4c = &QArrayData::shared_null;
      DataSaveControl::readSettingData
                (aQStack_48,(QVariant *)&SetupStrIdConst::setupASUBLeftData,(QString *)local_38);
      QString::~QString((QString *)&local_4c);
      QVariant::~QVariant((QVariant *)local_38);
      if ((local_40 & 0x3fffffff) == 0) {
        local_4c = &QListData::shared_null;
        local_50 = local_40 & 0x3fffffff;
        FUN_000772e8((QString *)local_38,*(undefined4 *)(this + 0x3c),&local_50,(QString *)&local_4c
                    );
        QList<int>::operator=((QList<int> *)&puStack_54,(QList *)local_38);
        QList<int>::~QList((QList<int> *)local_38);
        QList<int>::~QList((QList<int> *)&local_4c);
      }
      else {
        QtPrivate::QVariantValueHelper<QStringList>::metaType((QString *)&local_4c);
        for (iVar6 = 0; iVar2 = QList<QString>::count((QList<QString> *)&local_4c), iVar6 < iVar2;
            iVar6 = iVar6 + 1) {
          pbVar3 = (bool *)QList<QString>::at((QList<QString> *)&local_4c,iVar6);
          local_38[0] = QString::toInt(pbVar3,0);
          QList<int>::append((QList<int> *)&puStack_54,(int *)local_38);
        }
        QList<QString>::~QList((QList<QString> *)&local_4c);
      }
      puVar4 = (undefined4 *)QList<int>::operator[]((int)&puStack_54);
      *puVar4 = uVar1;
      for (iVar6 = 0; iVar2 = QList<int>::count((QList<int> *)&puStack_54), iVar6 < iVar2;
          iVar6 = iVar6 + 1) {
        QString::QString((QString *)&local_4c,"%1");
        piVar5 = (int *)QList<int>::at((QList<int> *)&puStack_54,iVar6);
        QString::arg((QString *)local_38,(QString *)&local_4c,*piVar5,*piVar5 >> 0x1f,0,10,0x20);
        QList<QString>::append((QList<QString> *)&local_58,(QString *)local_38);
        QString::~QString((QString *)local_38);
        QString::~QString((QString *)&local_4c);
      }
      QVariant::QVariant((QVariant *)local_38,(QStringList *)&local_58);
      local_4c = &QArrayData::shared_null;
      DataSaveControl::saveSettingData
                ((QString *)&SetupStrIdConst::setupASUBLeftData,(QVariant *)local_38,
                 (QString *)&local_4c);
      QString::~QString((QString *)&local_4c);
      QVariant::~QVariant((QVariant *)local_38);
      QVariant::~QVariant((QVariant *)aQStack_48);
      QList<int>::~QList((QList<int> *)&puStack_54);
      QList<QString>::~QList((QList<QString> *)&local_58);
    }
  }
  else if ((param_2 == 2) && (*(int *)(this + 0x60) != 0)) {
    local_58 = &QListData::shared_null;
    puStack_54 = &QListData::shared_null;
    uVar1 = SpSetupSlider::currentValue();
    local_30 = 0x80000000;
    local_38[0] = 0;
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
      for (iVar6 = 0; iVar2 = QList<QString>::count((QList<QString> *)&local_4c), iVar6 < iVar2;
          iVar6 = iVar6 + 1) {
        pbVar3 = (bool *)QList<QString>::at((QList<QString> *)&local_4c,iVar6);
        local_38[0] = QString::toInt(pbVar3,0);
        QList<int>::append((QList<int> *)&local_58,(int *)local_38);
      }
      QList<QString>::~QList((QList<QString> *)&local_4c);
    }
    puVar4 = (undefined4 *)QList<int>::operator[]((int)&local_58);
    *puVar4 = uVar1;
    for (iVar6 = 0; iVar2 = QList<int>::count((QList<int> *)&local_58), iVar6 < iVar2;
        iVar6 = iVar6 + 1) {
      QString::QString((QString *)&local_4c,"%1");
      piVar5 = (int *)QList<int>::at((QList<int> *)&local_58,iVar6);
      QString::arg((QString *)local_38,(QString *)&local_4c,*piVar5,*piVar5 >> 0x1f,0,10,0x20);
      QList<QString>::append((QList<QString> *)&puStack_54,(QString *)local_38);
      QString::~QString((QString *)local_38);
      QString::~QString((QString *)&local_4c);
    }
    QVariant::QVariant((QVariant *)local_38,(QStringList *)&puStack_54);
    local_4c = &QArrayData::shared_null;
    DataSaveControl::saveSettingData
              ((QString *)&SetupStrIdConst::setupASUBRightData,(QVariant *)local_38,
               (QString *)&local_4c);
    QString::~QString((QString *)&local_4c);
    QVariant::~QVariant((QVariant *)local_38);
    QVariant::~QVariant((QVariant *)aQStack_48);
    QList<QString>::~QList((QList<QString> *)&puStack_54);
    QList<int>::~QList((QList<int> *)&local_58);
  }
  return;
}
