// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ec844、FUN_000ec604，根据条件分支处理，返回处理结果。
// 名称：FUN_000ec998
// 地址：0xec998
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_000ec998(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = FUN_000ec844(param_1,1,*param_3,param_3[1],param_3[2]);
  if (iVar1 != 0) {
    FUN_000ec604(iVar1,param_3);
    param_3[6] = (param_3[6] + param_2) - param_3[1];
  }
  return iVar1 != 0;
}
