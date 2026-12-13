// 功能：功能未能确认；可见对 QStyleOption::QStyleOption、QIcon::QIcon 的调用。
// 名称：FUN_418b4b98
// 地址：0x418b4b98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QStyleOption * FUN_418b4b98(QStyleOption *param_1,QStyleOption *param_2)

{
  QStyleOption::QStyleOption(param_1,1,8);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 **)(param_1 + 0x34) = &QArrayData::shared_null;
  QIcon::QIcon((QIcon *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x40) = 0;
  QStyleOption::operator=(param_1,param_2);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  QString::operator=((QString *)(param_1 + 0x34),(QString *)(param_2 + 0x34));
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  QIcon::operator=((QIcon *)(param_1 + 0x3c),(QIcon *)(param_2 + 0x3c));
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  return param_1;
}
