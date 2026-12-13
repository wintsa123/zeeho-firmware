// 功能：调用 FUN_00024c12 并返回其结果。
// 名称：FUN_00076ec2
// 地址：0x76ec2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00076ec2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_00024c12(param_1,param_2,param_3,&DAT_000c5fd0);
  return uVar1;
}
