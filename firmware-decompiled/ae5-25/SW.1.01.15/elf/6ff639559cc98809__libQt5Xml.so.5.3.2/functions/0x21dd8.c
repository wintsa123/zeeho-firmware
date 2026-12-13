// 功能：功能未能确认；函数体调用了 FUN_00021b42、FUN_00021dbe。
// 名称：FUN_00021dd8
// 地址：0x21dd8
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00021dd8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_14 [2];

  FUN_00021b42(local_14,param_3,param_2);
  uVar1 = *param_1;
  *param_1 = local_14[0];
  local_14[0] = uVar1;
  FUN_00021dbe(local_14);
  return param_1;
}
