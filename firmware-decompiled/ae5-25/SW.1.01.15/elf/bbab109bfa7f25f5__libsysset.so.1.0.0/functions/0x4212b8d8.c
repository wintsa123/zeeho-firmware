// 功能：DataSaveControl：保存 ResumeData。
// 名称：saveResumeData
// 地址：0x4212b8d8
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* DataSaveControl::saveResumeData(QString, QString, QVariant) */

void DataSaveControl::saveResumeData(undefined4 param_1,QVariant *param_2)

{
  QString aQStack_30 [4];
  QString aQStack_2c [4];
  QString aQStack_28 [12];

  QString::QString(aQStack_30,"Sunplus");
  QString::QString(aQStack_2c,"ResumeInfo");
  QSettings::QSettings((QSettings *)aQStack_28,1,0,aQStack_30,aQStack_2c,0);
  QString::~QString(aQStack_2c);
  QString::~QString(aQStack_30);
  QSettings::beginGroup(aQStack_28);
  QSettings::setValue(aQStack_28,param_2);
  QSettings::endGroup();
  QSettings::~QSettings((QSettings *)aQStack_28);
  return;
}
