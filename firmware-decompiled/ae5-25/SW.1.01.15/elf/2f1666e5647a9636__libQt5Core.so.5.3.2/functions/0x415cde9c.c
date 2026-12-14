// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415cdc92、FUN_415cde08，根据条件分支处理，包含循环遍历。
// 名称：FUN_415cde9c
// 地址：0x415cde9c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415cde9c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  iVar2 = *param_1;
  iVar5 = *(int *)(iVar2 + 0xc);
  piVar3 = (int *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
  while (piVar3 != (int *)(iVar2 + 0x10 + iVar5 * 4)) {
    piVar4 = piVar3 + 1;
    iVar6 = *piVar3;
    iVar1 = FUN_415cdc92(iVar6,param_3);
    piVar3 = piVar4;
    if (iVar1 != 0) {
      FUN_415cde08(param_2,iVar6 + 4,*(undefined4 *)(iVar6 + 8));
    }
  }
  return;
}
