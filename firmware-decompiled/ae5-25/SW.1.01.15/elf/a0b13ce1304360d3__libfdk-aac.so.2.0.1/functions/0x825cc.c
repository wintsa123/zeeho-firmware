// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a90b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000825cc
// 地址：0x825cc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000825cc(undefined1 *param_1,int param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int aiStack_94 [28];

  if (param_4 == 0) {
    *param_1 = *param_3;
    return;
  }
  iVar3 = 0;
  iVar1 = 0;
  piVar4 = aiStack_94;
  do {
    iVar5 = iVar1;
    iVar1 = FUN_000a90b0(param_4,param_2);
    param_2 = param_2 + -1;
    param_4 = param_4 - iVar1;
    iVar3 = iVar3 + iVar1;
    *piVar4 = iVar3;
    iVar1 = iVar5 + 1;
    piVar4 = piVar4 + 1;
  } while (0 < param_4);
  puVar2 = param_1 + -1;
  iVar1 = 0;
  piVar4 = aiStack_94;
  while( true ) {
    puVar2 = puVar2 + 1;
    *puVar2 = param_3[iVar1];
    if (param_1 + iVar5 + 1 == puVar2) break;
    iVar1 = *piVar4;
    piVar4 = piVar4 + 1;
  }
  return;
}
