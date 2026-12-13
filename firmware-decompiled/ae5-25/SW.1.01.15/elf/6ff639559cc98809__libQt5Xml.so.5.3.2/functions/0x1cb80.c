// 功能：功能未能确认；函数体调用了 FUN_0001c5ba。
// 名称：FUN_0001cb80
// 地址：0x1cb80
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001cb80(undefined4 *param_1,int param_2)

{
  FUN_0001c5ba();
  *param_1 = &PTR_FUN_00021f20_1_0003c948;
  param_1[0xe] = &QArrayData::shared_null;
  param_1[0xf] = &QArrayData::shared_null;
  param_1[0x10] = &QArrayData::shared_null;
  QString::operator=((QString *)(param_1 + 0xe),(QString *)(param_2 + 0x38));
  QString::operator=((QString *)(param_1 + 0xf),(QString *)(param_2 + 0x3c));
  QString::operator=((QString *)(param_1 + 0x10),(QString *)(param_2 + 0x40));
  return param_1;
}
