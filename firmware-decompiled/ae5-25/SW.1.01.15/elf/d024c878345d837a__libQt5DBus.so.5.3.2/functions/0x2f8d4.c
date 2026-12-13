// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_0002f8d4
// 地址：0x2f8d4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002f8d4(undefined4 *param_1)

{
  undefined4 *puVar1;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = operator_new(4);
    *puVar1 = &QArrayData::shared_null;
  }
  else {
    puVar1 = operator_new(4);
    *puVar1 = *param_1;
    FUN_00022ea8();
  }
  return puVar1;
}
