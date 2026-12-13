// 功能：DataSaveControl：保存 HomeData。
// 名称：saveHomeData
// 地址：0x4212c104
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* DataSaveControl::saveHomeData(QString, QVariant) */

void DataSaveControl::saveHomeData(QVariant *param_1)

{
  QString aQStack_28 [4];
  QString aQStack_24 [4];
  QString aQStack_20 [8];

  QString::QString(aQStack_28,"Sunplus");
  QString::QString(aQStack_24,"HomeInfo");
  QSettings::QSettings((QSettings *)aQStack_20,1,0,aQStack_28,aQStack_24,0);
  QString::~QString(aQStack_24);
  QString::~QString(aQStack_28);
  QSettings::setValue(aQStack_20,param_1);
  QSettings::~QSettings((QSettings *)aQStack_20);
  return;
}
