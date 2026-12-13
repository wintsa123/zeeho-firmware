// 功能：功能未能确认；可见对 QJsonObject 的调用。
// 名称：FUN_415965b4
// 地址：0x415965b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415965b4(int param_1)

{
  FUN_414d7bdc(param_1 + 0x24);
  QJsonObject::~QJsonObject((QJsonObject *)(param_1 + 0x1c));
  FUN_414d5726(param_1 + 0x10);
  FUN_414d7bdc(param_1 + 0xc);
  FUN_414d7bdc(param_1 + 8);
  FUN_414d7bdc(param_1 + 4);
  return param_1;
}
