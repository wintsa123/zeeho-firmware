// 功能：功能未能确认；可见对 QString::toLocal8Bit_helper 的调用。
// 名称：FUN_00014098
// 地址：0x14098
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

QChar * FUN_00014098(QChar *param_1,int *param_2)

{
  QString::toLocal8Bit_helper(param_1,*(int *)(*param_2 + 0xc) + *param_2);
  return param_1;
}
