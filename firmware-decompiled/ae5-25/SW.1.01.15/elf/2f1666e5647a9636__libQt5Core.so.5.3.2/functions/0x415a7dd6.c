// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415a7d64、FUN_415a7dcc、FUN_415155e0，返回处理结果。
// 名称：FUN_415a7dd6
// 地址：0x415a7dd6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415a7dd6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_415a7d64(&uStack_14,param_1,param_3,param_4,param_1);
  uVar1 = FUN_415a7dcc(&uStack_14);
  FUN_415155e0(&uStack_14);
  return uVar1;
}
