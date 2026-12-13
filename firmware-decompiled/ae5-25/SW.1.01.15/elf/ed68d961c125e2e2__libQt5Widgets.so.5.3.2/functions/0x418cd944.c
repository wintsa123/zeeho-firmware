// 功能：功能未能确认；可见对 QVariant::toString、QVariant 的调用。
// 名称：FUN_418cd944
// 地址：0x418cd944
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418cd944(undefined4 param_1)

{
  undefined4 uVar1;
  QString aQStack_2c [4];
  undefined4 local_28;
  char *local_24;
  QVariant aQStack_20 [16];

  FUN_418cd8be(aQStack_20,param_1,0xc);
  QVariant::toString();
  local_28 = 9;
  local_24 = "separator";
  uVar1 = QString::operator==(aQStack_2c,9,"separator");
  FUN_4186e0ca(aQStack_2c);
  QVariant::~QVariant(aQStack_20);
  return uVar1;
}
