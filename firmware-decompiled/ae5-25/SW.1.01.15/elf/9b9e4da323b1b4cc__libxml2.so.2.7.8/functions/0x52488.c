// 功能：内部函数：作为内部辅助例程执行数据处理；调用 htmlInitAutoClose、xmlStrEqual，操作全局量 DAT_000d7034、DAT_000d7038，根据条件分支处理，包含循环遍历。
// 名称：FUN_00052488
// 地址：0x52488
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00052488(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;

  if (DAT_000d7034 == 0) {
    htmlInitAutoClose();
  }
  iVar4 = 0;
  puVar3 = &DAT_000d7038;
  do {
    piVar2 = (int *)*puVar3;
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar1 = xmlStrEqual(*piVar2,param_1);
  } while ((iVar1 == 0) && (iVar4 = iVar4 + 1, puVar3 = puVar3 + 1, iVar4 != 100));
  do {
    piVar2 = piVar2 + 1;
    if (*piVar2 == 0) {
      return 0;
    }
    iVar4 = xmlStrEqual(*piVar2,param_2);
  } while (iVar4 == 0);
  return 1;
}
