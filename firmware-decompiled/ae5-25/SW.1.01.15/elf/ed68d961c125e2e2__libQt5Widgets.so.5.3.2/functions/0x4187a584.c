// 功能：功能未能确认；可见对 QString::toLocal8Bit_helper 的调用。
// 名称：FUN_4187a584
// 地址：0x4187a584
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QChar * FUN_4187a584(QChar *param_1,int *param_2)

{
  QString::toLocal8Bit_helper(param_1,*(int *)(*param_2 + 0xc) + *param_2);
  return param_1;
}
