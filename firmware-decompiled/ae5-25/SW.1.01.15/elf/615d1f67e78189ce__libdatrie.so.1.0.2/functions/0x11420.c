// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010e04、FUN_00010e88。
// 名称：FUN_00011420
// 地址：0x11420
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void FUN_00011420(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_00010e04();
  FUN_00010e88(param_1,uVar1,param_2,param_3);
  return;
}
