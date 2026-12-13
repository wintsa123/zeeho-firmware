// 功能：功能未能确认；可见对 QString::toLocal8Bit_helper 的调用。
// 名称：FUN_0001f3ae
// 地址：0x1f3ae
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QChar * FUN_0001f3ae(QChar *param_1,int *param_2)

{
  QString::toLocal8Bit_helper(param_1,*(int *)(*param_2 + 0xc) + *param_2);
  return param_1;
}
