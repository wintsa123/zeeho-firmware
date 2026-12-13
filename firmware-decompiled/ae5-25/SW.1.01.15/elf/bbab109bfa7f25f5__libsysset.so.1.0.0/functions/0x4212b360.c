// 功能：DataSaveControl：初始化 QSettingPath。
// 名称：initQSettingPath
// 地址：0x4212b360
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* DataSaveControl::initQSettingPath() */

void DataSaveControl::initQSettingPath(void)

{
  QString aQStack_c [4];

  QString::QString(aQStack_c,"/media/flash/nvm");
  QSettings::setPath(1,0,aQStack_c);
  QString::~QString(aQStack_c);
  return;
}
