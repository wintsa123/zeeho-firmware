// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xac 处的操作。
// 名称：FUN_41555b04
// 地址：0x41555b04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41555b04(int param_1,undefined4 param_2,QString *param_3)

{
  *(undefined4 *)(param_1 + 0xac) = param_2;
  QString::operator=((QString *)(param_1 + 0x44),param_3);
  return;
}
