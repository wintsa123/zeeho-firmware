// 功能：功能未能确认；可见对 QByteArray::clear 的调用。
// 名称：FUN_41933f08
// 地址：0x41933f08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41933f08(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  local_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_41935fb8(param_1 + 0x1c);
  local_18 = *(int *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x2c) = &QArrayData::shared_null;
  FUN_419359c8(&uStack_14,(undefined4 *)(param_1 + 0x2c));
  FUN_4193515a(&uStack_14);
  FUN_4193515a(&local_18);
  QByteArray::clear();
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}
