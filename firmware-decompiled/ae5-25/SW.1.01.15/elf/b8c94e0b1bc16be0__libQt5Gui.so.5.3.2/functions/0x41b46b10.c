// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：FUN_41b46b10
// 地址：0x41b46b10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41b46b10(QString *param_1,QString *param_2)

{
  *(undefined4 **)param_1 = &QArrayData::shared_null;
  QString::operator=(param_1,param_2);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return param_1;
}
