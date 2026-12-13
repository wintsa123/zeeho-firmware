// 功能：功能未能确认；可见调用方 QSqlDatabase::cloneDatabase。
// 名称：FUN_0001f8f0
// 地址：0x1f8f0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001f8f0(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  QString::operator=((QString *)(param_1 + 0xc),(QString *)(param_2 + 0xc));
  QString::operator=((QString *)(param_1 + 0x10),(QString *)(param_2 + 0x10));
  QString::operator=((QString *)(param_1 + 0x14),(QString *)(param_2 + 0x14));
  QString::operator=((QString *)(param_1 + 0x18),(QString *)(param_2 + 0x18));
  QString::operator=((QString *)(param_1 + 0x1c),(QString *)(param_2 + 0x1c));
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  QString::operator=((QString *)(param_1 + 0x24),(QString *)(param_2 + 0x24));
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  return;
}
