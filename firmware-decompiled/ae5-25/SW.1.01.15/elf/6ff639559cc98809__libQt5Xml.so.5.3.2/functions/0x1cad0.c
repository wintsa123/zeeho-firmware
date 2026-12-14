// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001c5ba，操作全局量 PTR_FUN_00021f68_1_0003c90c，读写参数对象字段，返回处理结果。
// 名称：FUN_0001cad0
// 地址：0x1cad0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001cad0(undefined4 *param_1,int param_2)

{
  FUN_0001c5ba();
  *param_1 = &PTR_FUN_00021f68_1_0003c90c;
  param_1[0xe] = &QArrayData::shared_null;
  param_1[0xf] = &QArrayData::shared_null;
  QString::operator=((QString *)(param_1 + 0xe),(QString *)(param_2 + 0x38));
  QString::operator=((QString *)(param_1 + 0xf),(QString *)(param_2 + 0x3c));
  return param_1;
}
