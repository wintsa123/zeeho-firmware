// 功能：功能未能确认；检查条件 param_1[5] != 0。
// 名称：FUN_00014680
// 地址：0x14680
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014680(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00013f3c_1_0002c440;
  if (param_1[5] != 0) {
    FUN_00013982(param_1 + 5);
  }
  if (param_1[3] != 0) {
    FUN_00013948(param_1 + 3);
  }
  FUN_00013ee2(param_1 + 1);
  return param_1;
}
