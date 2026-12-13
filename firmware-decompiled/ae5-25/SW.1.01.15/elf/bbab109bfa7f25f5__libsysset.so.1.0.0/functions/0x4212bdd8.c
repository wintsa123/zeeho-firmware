// 功能：DataSaveControl：读取 PluginsInfo。
// 名称：readPluginsInfo
// 地址：0x4212bdd8
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* DataSaveControl::readPluginsInfo(QString const&, QMap<QString, QMap<QString, QVariant> >&) */

void DataSaveControl::readPluginsInfo(QString *param_1,QMap *param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  QMapData *pQVar5;
  QString *pQVar6;
  int iVar7;
  QMapData *pQVar8;
  int iVar9;
  QMapData *pQVar10;
  int local_70;
  QMapData *local_68;
  QMapData *local_5c;
  int local_58;
  QMapData *local_54;
  QString aQStack_50 [8];
  QMapData *local_48 [2];
  undefined4 local_40;
  QMapData *local_38 [5];

  QString::QString((QString *)local_48,"Sunplus");
  QString::QString((QString *)local_38,"PluginsInfo");
  QSettings::QSettings((QSettings *)aQStack_50,1,0,(QString *)local_48,(QString *)local_38,0);
  QString::~QString((QString *)local_38);
  QString::~QString((QString *)local_48);
  local_5c = (QMapData *)&QMapDataBase::shared_null;
  QSettings::beginGroup(aQStack_50);
  QSettings::childGroups();
  local_54 = (QMapData *)&QListData::shared_null;
  for (iVar3 = 0; iVar3 < *(int *)(local_58 + 0xc) - *(int *)(local_58 + 8); iVar3 = iVar3 + 1) {
    local_38[0] = local_5c;
    local_5c = (QMapData *)&QMapDataBase::shared_null;
    QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)local_38);
    QSettings::beginGroup(aQStack_50);
    QSettings::allKeys();
    if (local_54 != local_48[0]) {
      QList<QString>::QList((QList<QString> *)local_38,(QList *)local_48);
      pQVar5 = local_54;
      local_54 = local_38[0];
      local_38[0] = pQVar5;
      QList<QString>::~QList((QList<QString> *)local_38);
    }
    iVar9 = 0;
    QList<QString>::~QList((QList<QString> *)local_48);
    while( true ) {
      if (*(int *)(local_54 + 0xc) - *(int *)(local_54 + 8) <= iVar9) break;
      pQVar6 = (QString *)(local_54 + (*(int *)(local_54 + 8) + iVar9) * 4 + 0x10);
      local_40 = 0x80000000;
      local_48[0] = (QMapData *)0x0;
      QSettings::value((QString *)local_38,(QVariant *)aQStack_50);
      if (1 < *(uint *)local_5c) {
        pQVar5 = (QMapData *)QMapDataBase::createData();
        if (*(QMapNode<QString,QVariant> **)(local_5c + 0xc) != (QMapNode<QString,QVariant> *)0x0) {
          puVar2 = (uint *)QMapNode<QString,QVariant>::copy
                                     (*(QMapNode<QString,QVariant> **)(local_5c + 0xc),pQVar5);
          uVar4 = *puVar2;
          *(uint **)(pQVar5 + 0xc) = puVar2;
          *puVar2 = uVar4 & 3 | (uint)(pQVar5 + 8);
        }
        iVar1 = QtPrivate::RefCount::deref((RefCount *)local_5c);
        if (iVar1 == 0) {
          QMapData<QString,QVariant>::destroy((QMapData<QString,QVariant> *)local_5c);
        }
        local_5c = pQVar5;
        QMapDataBase::recalcMostLeftNode();
      }
      pQVar10 = (QMapData *)0x0;
      pQVar5 = *(QMapData **)(local_5c + 0xc);
      local_68 = local_5c + 8;
      while (pQVar8 = pQVar5, pQVar8 != (QMapData *)0x0) {
        iVar1 = operator<((QString *)(pQVar8 + 0xc),pQVar6);
        if (iVar1 == 0) {
          pQVar5 = *(QMapData **)(pQVar8 + 4);
          pQVar10 = pQVar8;
        }
        else {
          pQVar5 = *(QMapData **)(pQVar8 + 8);
        }
        local_68 = pQVar8;
      }
      if ((pQVar10 == (QMapData *)0x0) ||
         (iVar1 = operator<(pQVar6,(QString *)(pQVar10 + 0xc)), iVar1 != 0)) {
        QMapData<QString,QVariant>::createNode
                  ((QString *)local_5c,(QVariant *)pQVar6,(QMapNode *)local_38,SUB41(local_68,0));
      }
      else {
        QVariant::operator=((QVariant *)(pQVar10 + 0x10),(QVariant *)local_38);
      }
      iVar9 = iVar9 + 1;
      QVariant::~QVariant((QVariant *)local_38);
      QVariant::~QVariant((QVariant *)local_48);
    }
    pQVar6 = (QString *)(local_58 + 0x10 + (*(int *)(local_58 + 8) + iVar3) * 4);
    if (1 < **(uint **)param_2) {
      pQVar5 = (QMapData *)QMapDataBase::createData();
      if (*(QMapNode<QString,QMap<QString,QVariant>> **)(*(int *)param_2 + 0xc) !=
          (QMapNode<QString,QMap<QString,QVariant>> *)0x0) {
        puVar2 = (uint *)QMapNode<QString,QMap<QString,QVariant>>::copy
                                   (*(QMapNode<QString,QMap<QString,QVariant>> **)
                                     (*(int *)param_2 + 0xc),pQVar5);
        uVar4 = *puVar2;
        *(uint **)(pQVar5 + 0xc) = puVar2;
        *puVar2 = uVar4 & 3 | (uint)(pQVar5 + 8);
      }
      iVar9 = QtPrivate::RefCount::deref(*(RefCount **)param_2);
      if (iVar9 == 0) {
        QMapData<QString,QMap<QString,QVariant>>::destroy
                  (*(QMapData<QString,QMap<QString,QVariant>> **)param_2);
      }
      *(QMapData **)param_2 = pQVar5;
      QMapDataBase::recalcMostLeftNode();
    }
    iVar1 = 0;
    iVar9 = *(int *)(*(int *)param_2 + 0xc);
    local_70 = *(int *)param_2 + 8;
    while (iVar7 = iVar9, iVar7 != 0) {
      iVar9 = operator<((QString *)(iVar7 + 0xc),pQVar6);
      if (iVar9 == 0) {
        iVar9 = *(int *)(iVar7 + 4);
        iVar1 = iVar7;
      }
      else {
        iVar9 = *(int *)(iVar7 + 8);
      }
      local_70 = iVar7;
    }
    if ((iVar1 == 0) || (iVar9 = operator<(pQVar6,(QString *)(iVar1 + 0xc)), iVar9 != 0)) {
      QMapData<QString,QMap<QString,QVariant>>::createNode
                (*(QString **)param_2,(QMap *)pQVar6,(QMapNode *)&local_5c,SUB41(local_70,0));
    }
    else if (*(QMapData **)(iVar1 + 0x10) != local_5c) {
      QMap<QString,QVariant>::QMap((QMap<QString,QVariant> *)local_38,(QMap *)&local_5c);
      pQVar5 = *(QMapData **)(iVar1 + 0x10);
      *(QMapData **)(iVar1 + 0x10) = local_38[0];
      local_38[0] = pQVar5;
      QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)local_38);
    }
    QSettings::endGroup();
  }
  QSettings::endGroup();
  QList<QString>::~QList((QList<QString> *)&local_54);
  QList<QString>::~QList((QList<QString> *)&local_58);
  QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)&local_5c);
  QSettings::~QSettings((QSettings *)aQStack_50);
  return;
}
