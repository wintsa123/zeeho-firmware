// 功能：功能未能确认；可见对 QString::toLocal8Bit_helper 的调用。
// 名称：FUN_0001dae4
// 地址：0x1dae4
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QChar * FUN_0001dae4(QChar *param_1,int *param_2)

{
  QString::toLocal8Bit_helper(param_1,*(int *)(*param_2 + 0xc) + *param_2);
  return param_1;
}
