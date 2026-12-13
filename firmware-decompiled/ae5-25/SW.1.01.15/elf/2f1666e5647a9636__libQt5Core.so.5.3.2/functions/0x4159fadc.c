// 功能：功能未能确认；可见调用方 QMetaType::create。
// 名称：FUN_4159fadc
// 地址：0x4159fadc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4159fadc(undefined4 *param_1)

{
  undefined4 *puVar1;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = operator_new(4);
    *puVar1 = QArrayData::shared_null;
  }
  else {
    puVar1 = operator_new(4);
    *puVar1 = *param_1;
    FUN_414d5462();
  }
  return puVar1;
}
