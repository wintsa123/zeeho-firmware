// 功能：功能未能确认；可见调用方 QDir::isRoot。
// 名称：FUN_4157372a
// 地址：0x4157372a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4157372a(QString *param_1)

{
  FUN_41573610();
  QString::operator==(param_1,1,"/");
  return;
}
