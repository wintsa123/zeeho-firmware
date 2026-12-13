// 功能：DataSaveControl：保存 PluginsInfo。
// 名称：savePluginsInfo
// 地址：0x4212bcb0
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* DataSaveControl::savePluginsInfo(QString const&, QMap<QString, QMap<QString, QVariant> > const&)
    */

QString * DataSaveControl::savePluginsInfo(QString *param_1,QMap *param_2)

{
  int iVar1;
  QString aQStack_38 [8];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int iStack_1c;

  if (*(int *)(*(int *)param_2 + 4) != 0) {
    QString::QString((QString *)&local_30,"Sunplus");
    QString::QString((QString *)&local_24,"PluginsInfo");
    QSettings::QSettings((QSettings *)aQStack_38,1,0,(QString *)&local_30,(QString *)&local_24,0);
    QString::~QString((QString *)&local_24);
    QString::~QString((QString *)&local_30);
    QSettings::beginGroup(aQStack_38);
    QMap<QString,QMap<QString,QVariant>>::QMap
              ((QMap<QString,QMap<QString,QVariant>> *)&local_30,param_2);
    local_28 = local_30 + 8;
    if (*(int *)(local_30 + 0xc) == 0) {
      local_2c = local_28;
    }
    else {
      local_2c = *(int *)(local_30 + 0x14);
    }
    while (iVar1 = local_2c, local_2c != local_30 + 8) {
      local_2c = QMapNodeBase::nextNode();
      local_28 = iVar1;
      QSettings::beginGroup(aQStack_38);
      QMap<QString,QVariant>::QMap((QMap<QString,QVariant> *)&local_24,(QMap *)(local_28 + 0x10));
      iStack_1c = local_24 + 8;
      if (*(int *)(local_24 + 0xc) == 0) {
        local_20 = iStack_1c;
      }
      else {
        local_20 = *(int *)(local_24 + 0x14);
      }
      while (iVar1 = local_20, local_20 != local_24 + 8) {
        local_20 = QMapNodeBase::nextNode();
        iStack_1c = iVar1;
        QSettings::setValue(aQStack_38,(QVariant *)(iVar1 + 0xc));
      }
      QSettings::endGroup();
      QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)&local_24);
    }
    QSettings::endGroup();
    QMap<QString,QMap<QString,QVariant>>::~QMap((QMap<QString,QMap<QString,QVariant>> *)&local_30);
    param_1 = (QString *)QSettings::~QSettings((QSettings *)aQStack_38);
  }
  return param_1;
}
