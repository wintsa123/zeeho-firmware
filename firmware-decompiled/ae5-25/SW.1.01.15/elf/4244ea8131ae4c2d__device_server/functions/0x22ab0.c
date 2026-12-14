// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，读写参数对象字段。
// 名称：FUN_00022ab0
// 地址：0x22ab0
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00022a94) */
/* WARNING: Removing unreachable block (ram,0x00022a8c) */
/* WARNING: Removing unreachable block (ram,0x00022a9e) */

void FUN_00022ab0(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0x30)) = param_2[1];
  *(int *)((int)param_1 + *(int *)(*param_1 + -0xc)) = param_2[2];
  return;
}
