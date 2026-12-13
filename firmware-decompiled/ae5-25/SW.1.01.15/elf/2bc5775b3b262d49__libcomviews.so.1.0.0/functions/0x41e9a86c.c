// 功能：ComVolumeView：保存 VolumeVal。
// 名称：saveVolumeVal
// 地址：0x41e9a86c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeView::saveVolumeVal(QString const&, unsigned char const&) */

void __thiscall ComVolumeView::saveVolumeVal(ComVolumeView *this,QString *param_1,uchar *param_2)

{
  undefined4 *local_24;
  QVariant aQStack_20 [16];

  QVariant::QVariant(aQStack_20,(uint)*param_2);
  local_24 = &QArrayData::shared_null;
  DataSaveControl::saveSettingData(param_1,aQStack_20,(QString *)&local_24);
  QString::~QString((QString *)&local_24);
  QVariant::~QVariant(aQStack_20);
  return;
}
