// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOptionComplex::QStyleOptionComplex、QIcon::QIcon、FUN_418b4c9c，读写参数对象字段，返回处理结果。
// 名称：FUN_418b4d40
// 地址：0x418b4d40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QStyleOptionComplex * FUN_418b4d40(QStyleOptionComplex *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  QStyleOptionComplex::QStyleOptionComplex(param_1,1,0xf0004);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  *(undefined4 **)(param_1 + 0x50) = &QArrayData::shared_null;
  QIcon::QIcon((QIcon *)(param_1 + 0x54));
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  FUN_418b4c9c(param_1,param_2);
  param_1[0x38] = *(QStyleOptionComplex *)(param_2 + 0x38);
  uVar1 = *(undefined4 *)(param_2 + 0x40);
  uVar2 = *(undefined4 *)(param_2 + 0x44);
  uVar3 = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  *(undefined4 *)(param_1 + 0x48) = uVar3;
  param_1[0x4c] = *(QStyleOptionComplex *)(param_2 + 0x4c);
  QString::operator=((QString *)(param_1 + 0x50),(QString *)(param_2 + 0x50));
  QIcon::operator=((QIcon *)(param_1 + 0x54),(QIcon *)(param_2 + 0x54));
  uVar1 = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  return param_1;
}
