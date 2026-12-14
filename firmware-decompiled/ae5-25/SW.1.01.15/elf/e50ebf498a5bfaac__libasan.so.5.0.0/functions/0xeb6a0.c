// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000dc400、FUN_000e2a6c。
// 名称：FUN_000eb6a0
// 地址：0xeb6a0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 *
FUN_000eb6a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000dc400(0x28,0,0,param_4,param_4);
  *puVar1 = 0;
  FUN_000e2a6c(puVar1 + 1,0,0x24);
  puVar1[1] = param_1;
  puVar1[6] = 0xffffffff;
  return puVar1;
}
