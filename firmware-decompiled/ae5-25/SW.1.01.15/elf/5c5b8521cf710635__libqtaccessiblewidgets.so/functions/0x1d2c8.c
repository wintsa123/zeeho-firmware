// 功能：功能未能确认；可见对 QObject::property、QVariant::type 的调用。
// 名称：FUN_0001d2c8
// 地址：0x1d2c8
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001d2c8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;

  FUN_0001d280(param_2);
  QObject::property((char *)&local_20);
  iVar1 = QVariant::type();
  if (iVar1 - 2U < 5) {
    *param_1 = local_20;
    param_1[1] = uStack_1c;
    param_1[2] = local_18;
    local_20 = 0;
    local_18 = 0x80000000;
  }
  else {
    param_1[2] = 0x80000000;
    *param_1 = 0;
  }
  QVariant::~QVariant((QVariant *)&local_20);
  return param_1;
}
