// 功能：功能未能确认；函数体调用了 FUN_000dc2a8。
// 名称：FUN_000e2948
// 地址：0xe2948
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_000e2948(undefined4 *param_1)

{
  undefined4 uVar1;

  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = FUN_000dc2a8(&DAT_00189aa4,0x960);
  *param_1 = uVar1;
  return param_1;
}
