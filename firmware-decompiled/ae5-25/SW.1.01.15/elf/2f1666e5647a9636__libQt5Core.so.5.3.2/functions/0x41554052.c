// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，反编译提示：通过 *piVar1 + 4 处的函数指针间接调用。
// 名称：FUN_41554052
// 地址：0x41554052
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41554052(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  iVar3 = *param_1;
  iVar2 = *(int *)(iVar3 + 4);
  iVar4 = *(int *)(iVar3 + 0xc);
  piVar5 = (int *)(iVar4 + iVar3);
  while (piVar5 != (int *)(iVar3 + iVar4 + iVar2 * 4)) {
    piVar6 = piVar5 + 1;
    piVar1 = (int *)*piVar5;
    piVar5 = piVar6;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  return;
}
