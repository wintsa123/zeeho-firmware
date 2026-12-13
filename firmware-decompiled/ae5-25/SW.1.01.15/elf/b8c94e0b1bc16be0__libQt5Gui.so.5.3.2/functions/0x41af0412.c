// 功能：功能未能确认；可见对 QString::toLocal8Bit_helper 的调用。
// 名称：FUN_41af0412
// 地址：0x41af0412
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QChar * FUN_41af0412(QChar *param_1,int *param_2)

{
  QString::toLocal8Bit_helper(param_1,*(int *)(*param_2 + 0xc) + *param_2);
  return param_1;
}
