// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003132a、FUN_000311ba、FUN_00030fde、FUN_0001bb38，使用字符串 "local"，并访问全局量 DAT_00046e38，根据条件分支处理。
// 名称：FUN_000361fc
// 地址：0x361fc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000361fc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined1 auStack_110 [256];

  FUN_0003132a(auStack_110,(&DAT_00046e38)[param_3]);
  piVar3 = &DAT_0007acf4;
  FUN_000311ba(auStack_110,"local");
  while( true ) {
    if (*piVar3 == 0) {
      return;
    }
    iVar1 = FUN_00030fde(*(int *)(*piVar3 + 0x28) + 4,param_2);
    if ((iVar1 != 0) &&
       (iVar1 = FUN_00030fde(*(undefined4 *)(*piVar3 + 0x24),auStack_110), iVar1 != 0)) break;
    piVar3 = (int *)*piVar3;
  }
  piVar2 = (int *)*piVar3;
  *piVar3 = *piVar2;
  FUN_0001bb38(param_1,piVar2 + 1);
  return;
}
