// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00037930，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000379a8
// 地址：0x379a8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_000379a8(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar1 = *param_2;
  if (0 < iVar1) {
    iVar3 = 0;
    puVar2 = (undefined4 *)param_2[1];
    do {
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00037930(param_1,*puVar2,param_3,iVar1,param_4);
      if (iVar1 != 0) {
        return 1;
      }
      iVar1 = *param_2;
      puVar2 = puVar2 + 5;
      param_3 = extraout_r2;
    } while (iVar3 < iVar1);
  }
  return 0;
}
