// 功能：DataSaveControl：保存 设置数据。
// 名称：saveSettingData
// 地址：0x4212b7c4
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* DataSaveControl::saveSettingData(QString const&, QVariant const&, QString const&) */

void DataSaveControl::saveSettingData(QString *param_1,QVariant *param_2,QString *param_3)

{
  QString aQStack_30 [4];
  QString aQStack_2c [4];
  QString aQStack_28 [12];

  QString::QString(aQStack_30,"Sunplus");
  QString::QString(aQStack_2c,"SETUPMENU");
  QSettings::QSettings((QSettings *)aQStack_28,1,0,aQStack_30,aQStack_2c,0);
  QString::~QString(aQStack_2c);
  QString::~QString(aQStack_30);
  QSettings::beginGroup(aQStack_28);
  QSettings::setValue(aQStack_28,(QVariant *)param_1);
  QSettings::endGroup();
  QSettings::~QSettings((QSettings *)aQStack_28);
  return;
}
