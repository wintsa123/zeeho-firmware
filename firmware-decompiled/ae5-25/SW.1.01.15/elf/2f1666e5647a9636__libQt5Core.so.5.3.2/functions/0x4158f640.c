// 功能：功能未能确认；可见调用方 QJsonObject::value。
// 名称：FUN_4158f640
// 地址：0x4158f640
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4158f640(int param_1,int param_2)

{
  return param_1 + *(int *)(param_1 + param_2 * 4 + *(int *)(param_1 + 8));
}
