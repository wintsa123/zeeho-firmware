// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，反编译提示：通过 *piVar1 + 0x10 处的函数指针间接调用。
// 名称：FUN_415b17c4
// 地址：0x415b17c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b17c4(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 0xc);
  piVar4 = (int *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
  while (piVar4 != (int *)(iVar2 + 0x10 + iVar3 * 4)) {
    piVar5 = piVar4 + 1;
    piVar1 = (int *)*piVar4;
    piVar4 = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))();
    }
  }
  return;
}
