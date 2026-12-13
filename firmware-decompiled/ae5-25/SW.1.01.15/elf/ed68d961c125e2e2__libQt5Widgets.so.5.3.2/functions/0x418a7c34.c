// 功能：功能未能确认；可见对 QStyleOptionComplex::QStyleOptionComplex、QIcon::QIcon 的调用。
// 名称：FUN_418a7c34
// 地址：0x418a7c34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QStyleOptionComplex * FUN_418a7c34(QStyleOptionComplex *param_1,QStyleOption *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  QStyleOptionComplex::QStyleOptionComplex(param_1,1,0xf0003);
  *(undefined4 *)(param_1 + 0x38) = 0;
  QIcon::QIcon((QIcon *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 **)(param_1 + 0x48) = &QArrayData::shared_null;
  QFont::QFont((QFont *)(param_1 + 0x5c));
  QStyleOption::operator=((QStyleOption *)param_1,param_2);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  QIcon::operator=((QIcon *)(param_1 + 0x3c),(QIcon *)(param_2 + 0x3c));
  uVar1 = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  QString::operator=((QString *)(param_1 + 0x48),(QString *)(param_2 + 0x48));
  uVar1 = *(undefined4 *)(param_2 + 0x54);
  uVar2 = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  QFont::operator=((QFont *)(param_1 + 0x5c),(QFont *)(param_2 + 0x5c));
  return param_1;
}
