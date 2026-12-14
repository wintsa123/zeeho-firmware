// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000827bc，使用字符串 "FALSE"，并访问全局量 DAT_000c75c0，根据条件分支处理。
// 名称：FUN_00082920
// 地址：0x82920
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00082920(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = FUN_000827bc(param_1,"FALSE",param_3);
  }
  else {
    uVar1 = FUN_000827bc(param_1,&DAT_000c75c0,param_3);
  }
  return uVar1;
}
