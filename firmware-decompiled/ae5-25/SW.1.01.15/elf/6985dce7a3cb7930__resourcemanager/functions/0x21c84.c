// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、android::BBinder::~BBinder、FUN_00021b14，读写参数对象字段，返回处理结果。
// 名称：FUN_00021c84
// 地址：0x21c84
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021c28) */
/* WARNING: Removing unreachable block (ram,0x00021c18) */
/* WARNING: Removing unreachable block (ram,0x00021c06) */
/* WARNING: Removing unreachable block (ram,0x00021c0e) */
/* WARNING: Removing unreachable block (ram,0x00021c20) */
/* WARNING: Removing unreachable block (ram,0x00021bfa) */

int * FUN_00021c84(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[9];
  param_1[1] = param_2[10];
  android::BBinder::~BBinder((BBinder *)(param_1 + 1));
  FUN_00021b14(param_1,param_2 + 1);
  return param_1;
}
