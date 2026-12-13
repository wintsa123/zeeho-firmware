// 功能：功能未能确认；检查条件 param_1 < 2。
// 名称：aws_ecc_oid_from_curve_name
// 地址：0x5452d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_ecc_oid_from_curve_name(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_1 < 2) {
    uVar1 = (*(undefined4 **)(&DAT_0068782c + param_1 * 4))[1];
    *param_2 = **(undefined4 **)(&DAT_0068782c + param_1 * 4);
    param_2[1] = uVar1;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00545158(0x1c06);
  }
  return uVar1;
}
