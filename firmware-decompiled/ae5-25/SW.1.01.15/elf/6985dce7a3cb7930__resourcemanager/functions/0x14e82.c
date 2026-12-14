// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_000141ac，读写参数对象字段，返回处理结果。
// 名称：FUN_00014e82
// 地址：0x14e82
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00014e36) */
/* WARNING: Removing unreachable block (ram,0x00014e2e) */
/* WARNING: Removing unreachable block (ram,0x00014e22) */

int * FUN_00014e82(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[1];
  FUN_000141ac(param_1 + 3);
  return param_1;
}
