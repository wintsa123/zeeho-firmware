// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_00015f7c
// 地址：0x15f7c
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015f7c(undefined4 *param_1)

{
  undefined4 *puVar1;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = operator_new(4);
    *puVar1 = &QArrayData::shared_null;
  }
  else {
    puVar1 = operator_new(4);
    *puVar1 = *param_1;
    FUN_00012f78();
  }
  return puVar1;
}
