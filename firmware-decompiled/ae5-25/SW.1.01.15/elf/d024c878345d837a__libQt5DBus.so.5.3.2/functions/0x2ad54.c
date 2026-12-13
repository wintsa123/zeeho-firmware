// 功能：功能未能确认；函数体调用了 FUN_0002a962、FUN_00022f08。
// 名称：FUN_0002ad54
// 地址：0x2ad54
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002ad54(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_14 [2];

  FUN_0002a962(local_14,param_3,param_2);
  uVar1 = *param_1;
  *param_1 = local_14[0];
  local_14[0] = uVar1;
  FUN_00022f08(local_14);
  return param_1;
}
