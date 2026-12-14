// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_0003cd9c，使用字符串 "AlgDestroy: ERROR!! func is NULL"，并访问全局量 DAT_00084e90，根据条件分支处理。
// 名称：FUN_0003d554
// 地址：0x3d554
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d554(void *param_1)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  code *pcVar4;

  iVar2 = *(int *)((int)param_1 + 4);
  if (iVar2 == 0) {
    uVar1 = (uint)*(byte *)((int)param_1 + 8);
    puVar3 = &DAT_00084e90;
  }
  else if (iVar2 == 1) {
    uVar1 = (uint)*(byte *)((int)param_1 + 8);
    puVar3 = &DAT_00084e78;
  }
  else {
    if (iVar2 != 2) goto LAB_0003d566;
    uVar1 = (uint)*(byte *)((int)param_1 + 8);
    puVar3 = &DAT_00084e84;
  }
  if (*(int *)(puVar3 + uVar1 * 4) != 0) {
    pcVar4 = *(code **)(*(int *)(puVar3 + uVar1 * 4) + 4);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(param_1);
    }
    free(param_1);
    return 0;
  }
LAB_0003d566:
  FUN_0003cd9c(0,"AlgDestroy: ERROR!! func is NULL");
  free(param_1);
  return 0xfffefffc;
}
