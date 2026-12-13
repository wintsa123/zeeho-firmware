// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0003e2c8
// 地址：0x3e2c8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003e2c8(int param_1)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    puVar1 = operator_new(4);
    *puVar1 = &QListData::shared_null;
  }
  else {
    puVar1 = operator_new(4);
    FUN_0003e264(puVar1,param_1);
  }
  return puVar1;
}
