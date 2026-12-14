// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000193ac、FUN_000146b8、FUN_0001d5c4，读写参数对象字段，返回处理结果。
// 名称：FUN_00017e82
// 地址：0x17e82
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_00017e82(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *param_2;
  iVar1 = param_2[1];
  piVar3 = param_1 + 1;
  *param_1 = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  FUN_000193ac(piVar3);
  FUN_000146b8(param_1 + 0x11,piVar3,param_3);
  FUN_0001d5c4(param_1 + 0x18,param_1 + 0x11,piVar3,param_4);
  return param_1;
}
