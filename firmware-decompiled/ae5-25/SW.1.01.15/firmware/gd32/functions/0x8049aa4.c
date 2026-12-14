// 功能：以 π 为边界，重复增减 2π 将角度规整到主值范围。
// 名称：FUN_08049aa4
// 地址：0x8049aa4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08049aa4(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_08010e90(param_1,0x40490fdb);
  while (iVar1 != 0) {
    param_1 = FUN_08010904(param_1,0x40c90fdb);
    iVar1 = FUN_08010e90(param_1,0x40490fdb);
  }
  iVar1 = FUN_08010e54(param_1,0xc0490fdb);
  while (iVar1 != 0) {
    param_1 = FUN_08010908(param_1,0x40c90fdb);
    iVar1 = FUN_08010e54(param_1,0xc0490fdb);
  }
  return param_1;
}
