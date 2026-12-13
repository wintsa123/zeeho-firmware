// 功能：DataSaveControl：读取 设置数据。
// 名称：readSettingData
// 地址：0x4212b84c
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* DataSaveControl::readSettingData(QString const&, QVariant const&, QString const&) */

QString * DataSaveControl::readSettingData(QString *param_1,QVariant *param_2,QString *param_3)

{
  QString aQStack_30 [4];
  QString aQStack_2c [4];
  QString aQStack_28 [8];

  QString::QString(aQStack_30,"Sunplus");
  QString::QString(aQStack_2c,"SETUPMENU");
  QSettings::QSettings((QSettings *)aQStack_28,1,0,aQStack_30,aQStack_2c,0);
  QString::~QString(aQStack_2c);
  QString::~QString(aQStack_30);
  QSettings::beginGroup(aQStack_28);
  QSettings::value(param_1,(QVariant *)aQStack_28);
  QSettings::~QSettings((QSettings *)aQStack_28);
  return param_1;
}
