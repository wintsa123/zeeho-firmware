// 功能：DataSaveControl：读取 ResumeData。
// 名称：readResumeData
// 地址：0x4212baec
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* DataSaveControl::readResumeData(QString, QStringList, bool) */

DataSaveControl * __thiscall
DataSaveControl::readResumeData(DataSaveControl *this,undefined4 param_2,int *param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  RefCount *this_00;
  int iVar5;
  int iVar6;
  QString *pQVar7;
  int iVar8;
  uint local_54;
  QString aQStack_50 [8];
  undefined4 local_48 [2];
  undefined4 local_40;
  undefined4 *local_38 [2];
  undefined4 local_30;

  QString::QString((QString *)local_48,"Sunplus");
  QString::QString((QString *)local_38,"ResumeInfo");
  QSettings::QSettings((QSettings *)aQStack_50,1,0,(QString *)local_48,(QString *)local_38,0);
  QString::~QString((QString *)local_38);
  QString::~QString((QString *)local_48);
  QSettings::beginGroup(aQStack_50);
  iVar8 = 0;
  *(undefined4 **)this = &QHashData::shared_null;
  local_38[0] = &QHashData::shared_null;
  QHash<QString,QVariant>::~QHash((QHash<QString,QVariant> *)local_38);
  while( true ) {
    iVar5 = *param_3;
    if (*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) <= iVar8) break;
    iVar6 = *(int *)(iVar5 + 8) + iVar8;
    pQVar7 = (QString *)(iVar5 + 0x10 + iVar6 * 4);
    local_40 = 0x80000000;
    local_48[0] = 0;
    QSettings::value((QString *)local_38,(QVariant *)aQStack_50);
    QHash<QString,QVariant>::detach((QHash<QString,QVariant> *)this);
    piVar2 = (int *)QHash<QString,QVariant>::findNode
                              ((QHash<QString,QVariant> *)this,pQVar7,&local_54);
    iVar3 = *piVar2;
    if (iVar3 == *(int *)this) {
      if (*(int *)(iVar3 + 0x18) <= *(int *)(iVar3 + 0xc)) {
        QHashData::rehash(iVar3);
        piVar2 = (int *)QHash<QString,QVariant>::findNode
                                  ((QHash<QString,QVariant> *)this,pQVar7,&local_54);
      }
      uVar1 = local_54;
      piVar4 = (int *)QHashData::allocateNode(*(int *)this);
      *piVar4 = *piVar2;
      piVar4[1] = uVar1;
      this_00 = *(RefCount **)(iVar5 + 0x10 + iVar6 * 4);
      piVar4[2] = (int)this_00;
      QtPrivate::RefCount::ref(this_00);
      QVariant::QVariant((QVariant *)(piVar4 + 4),(QVariant *)local_38);
      iVar5 = *(int *)this;
      *piVar2 = (int)piVar4;
      *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 1;
    }
    else {
      QVariant::operator=((QVariant *)(iVar3 + 0x10),(QVariant *)local_38);
    }
    QVariant::~QVariant((QVariant *)local_38);
    QVariant::~QVariant((QVariant *)local_48);
    if (param_4 != 0) {
      local_30 = 0x80000000;
      local_38[0] = (undefined4 *)0x0;
      QSettings::setValue(aQStack_50,
                          (QVariant *)(*param_3 + 0x10 + (*(int *)(*param_3 + 8) + iVar8) * 4));
      QVariant::~QVariant((QVariant *)local_38);
    }
    iVar8 = iVar8 + 1;
  }
  QSettings::endGroup();
  QSettings::~QSettings((QSettings *)aQStack_50);
  return this;
}
