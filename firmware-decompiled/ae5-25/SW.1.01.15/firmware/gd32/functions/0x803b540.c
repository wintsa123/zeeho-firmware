// 功能：功能未能确认；函数体调用了 FUN_0801212c、FUN_0803b434。
// 名称：FUN_0803b540
// 地址：0x803b540
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0803b540(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_0801212c(0x40010c00,0x1000,param_3,param_4,param_4);
  FUN_0803b434((param_1 & 0x3f) << 1 | 0x80);
  uVar1 = FUN_0803b434(0);
  FUN_08012128(0x40010c00,0x1000);
  return uVar1;
}
