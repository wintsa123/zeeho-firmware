// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x1c 处的操作。
// 名称：FUN_415169cc
// 地址：0x415169cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415169cc(int param_1,QByteArray *param_2,undefined4 param_3,QString *param_4,
                 QString *param_5,undefined4 param_6,QString *param_7)

{
  QByteArray::operator=((QByteArray *)(param_1 + 8),param_2);
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  QString::operator=((QString *)(param_1 + 0xc),param_4);
  QString::operator=((QString *)(param_1 + 0x10),param_5);
  *(undefined4 *)(param_1 + 0x18) = param_6;
  QString::operator=((QString *)(param_1 + 0x14),param_7);
  return;
}
