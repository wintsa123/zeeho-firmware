// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，读写参数对象字段。
// 名称：FUN_000197ec
// 地址：0x197ec
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000197d0) */
/* WARNING: Removing unreachable block (ram,0x000197c8) */
/* WARNING: Removing unreachable block (ram,0x000197da) */

void FUN_000197ec(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[3];
  iVar1 = param_2[1];
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[2];
  return;
}
