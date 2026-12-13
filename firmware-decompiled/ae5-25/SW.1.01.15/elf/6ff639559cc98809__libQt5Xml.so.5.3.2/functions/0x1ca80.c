// 功能：功能未能确认；函数体调用了 FUN_0001c538。
// 名称：FUN_0001ca80
// 地址：0x1ca80
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001ca80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,QString *param_4,
            QString *param_5,QString *param_6)

{
  FUN_0001c538();
  *param_1 = &PTR_FUN_00021f68_1_0003c90c;
  param_1[0xe] = &QArrayData::shared_null;
  param_1[0xf] = &QArrayData::shared_null;
  QString::operator=((QString *)(param_1 + 7),param_4);
  QString::operator=((QString *)(param_1 + 0xf),param_5);
  QString::operator=((QString *)(param_1 + 0xe),param_6);
  return param_1;
}
