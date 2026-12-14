// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c33c、FUN_0002c2a0、FUN_00022b3a，返回处理结果。
// 名称：FUN_0002c6f6
// 地址：0x2c6f6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c6f6(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_0002c33c(param_1,0);
  uVar2 = FUN_0002c2a0(uVar1);
  FUN_00022b3a(uVar1);
  return uVar2;
}
