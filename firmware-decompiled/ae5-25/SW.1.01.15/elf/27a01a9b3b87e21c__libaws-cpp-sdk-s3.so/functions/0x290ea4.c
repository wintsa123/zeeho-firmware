// 功能：功能未能确认；函数体调用了 FUN_0029c930、FUN_0022dfb0。
// 名称：FUN_00290ea4
// 地址：0x290ea4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00290ea4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0029c930(param_2);
  FUN_0022dfb0(param_1,uVar1);
  return param_1;
}
