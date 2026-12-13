// 功能：功能未能确认；函数体调用了 FUN_0001c538。
// 名称：FUN_0001cb24
// 地址：0x1cb24
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001cb24(undefined4 *param_1,undefined4 param_2,undefined4 param_3,QString *param_4,
            QString *param_5,QString *param_6,QString *param_7)

{
  FUN_0001c538();
  *param_1 = &PTR_FUN_00021f20_1_0003c948;
  param_1[0xe] = &QArrayData::shared_null;
  param_1[0xf] = &QArrayData::shared_null;
  param_1[0x10] = &QArrayData::shared_null;
  QString::operator=((QString *)(param_1 + 7),param_4);
  QString::operator=((QString *)(param_1 + 0xf),param_5);
  QString::operator=((QString *)(param_1 + 0xe),param_6);
  QString::operator=((QString *)(param_1 + 0x10),param_7);
  return param_1;
}
