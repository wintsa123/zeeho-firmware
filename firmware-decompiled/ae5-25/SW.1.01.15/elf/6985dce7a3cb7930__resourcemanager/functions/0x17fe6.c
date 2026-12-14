// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0001d5a4、FUN_0001467c、FUN_00019400，读写参数对象字段，返回处理结果。
// 名称：FUN_00017fe6
// 地址：0x17fe6
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017f98) */
/* WARNING: Removing unreachable block (ram,0x00017f90) */
/* WARNING: Removing unreachable block (ram,0x00017f84) */

int * FUN_00017fe6(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[1];
  FUN_0001d5a4(param_1 + 0x18);
  FUN_0001467c(param_1 + 0x11);
  FUN_00019400(param_1 + 1);
  return param_1;
}
