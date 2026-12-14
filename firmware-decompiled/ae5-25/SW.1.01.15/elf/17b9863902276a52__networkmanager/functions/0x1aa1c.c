// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，读写参数对象字段。
// 名称：FUN_0001aa1c
// 地址：0x1aa1c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001a9fe) */
/* WARNING: Removing unreachable block (ram,0x0001a9ea) */
/* WARNING: Removing unreachable block (ram,0x0001a9e2) */
/* WARNING: Removing unreachable block (ram,0x0001a9f4) */
/* WARNING: Removing unreachable block (ram,0x0001aa08) */

void FUN_0001aa1c(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0x28)) = param_2[1];
  *(int *)((int)param_1 + *(int *)(iVar1 + -0x2c)) = param_2[2];
  *(int *)((int)param_1 + *(int *)(*param_1 + -0x30)) = param_2[3];
  *(int *)((int)param_1 + *(int *)(*param_1 + -0x34)) = param_2[4];
  return;
}
