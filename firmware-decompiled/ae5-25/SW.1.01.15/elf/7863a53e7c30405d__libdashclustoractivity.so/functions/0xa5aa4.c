// 功能：通过过程链接表转发对 DataSaveControl::readSettingData 的调用。
// 名称：readSettingData
// 地址：0xa5aa4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DataSaveControl::readSettingData(QString *param_1,QVariant *param_2,QString *param_3)

{
  readSettingData(param_1,param_2,param_3);
  return;
}
