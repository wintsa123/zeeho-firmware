// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，读写参数对象字段。
// 名称：FUN_000189c4
// 地址：0x189c4
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000189a8) */
/* WARNING: Removing unreachable block (ram,0x000189a0) */
/* WARNING: Removing unreachable block (ram,0x000189b2) */

void FUN_000189c4(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0x30)) = param_2[1];
  *(int *)((int)param_1 + *(int *)(*param_1 + -0xc)) = param_2[2];
  return;
}
