// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009382a。
// 名称：FUN_0009385c
// 地址：0x9385c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009385c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;

  uVar1 = FUN_0009382a(param_1,param_2 >> 0x10);
  FUN_0009382a(uVar1,param_2 & 0xffff,extraout_r2,param_4);
  return;
}
