// 功能：功能未能确认；可见对 QVariant::clear 的调用。
// 名称：FUN_418c0f5a
// 地址：0x418c0f5a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c0f5a(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *local_c;

  local_c = *(undefined4 **)(param_1 + 0x16c);
  puVar1 = param_2;
  if (local_c != &QArrayData::shared_null) {
    *(undefined4 **)(param_1 + 0x16c) = &QArrayData::shared_null;
    FUN_4186e0ca(&local_c);
    puVar1 = local_c;
  }
  local_c = puVar1;
  QVariant::clear();
  *(undefined4 *)(param_1 + 0x180) = 2;
  return;
}
