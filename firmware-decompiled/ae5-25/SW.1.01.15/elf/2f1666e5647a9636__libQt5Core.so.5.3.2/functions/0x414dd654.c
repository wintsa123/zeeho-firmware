// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，反编译提示：通过 *piVar4 + 8 处的函数指针间接调用。
// 名称：FUN_414dd654
// 地址：0x414dd654
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414dd654(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) != *(int *)(*(int *)(param_1 + 0x10) + 8)) {
    iVar2 = 0;
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x10);
      if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) <= iVar2) break;
      iVar3 = *(int *)(iVar1 + 8) + iVar2;
      iVar2 = iVar2 + 1;
      piVar4 = *(int **)(iVar1 + iVar3 * 4 + 0x10);
      (**(code **)(*piVar4 + 8))(piVar4,param_2);
      (**(code **)(*piVar4 + 8))(piVar4,param_3);
    }
  }
  return;
}
