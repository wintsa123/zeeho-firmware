// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，反编译提示：通过 *piVar1 + 8 处的函数指针间接调用。
// 名称：FUN_414dd620
// 地址：0x414dd620
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414dd620(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) != *(int *)(*(int *)(param_1 + 0x10) + 8)) {
    iVar4 = 0;
    while( true ) {
      iVar3 = *(int *)(param_1 + 0x10);
      if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar4) break;
      iVar2 = *(int *)(iVar3 + 8) + iVar4;
      iVar4 = iVar4 + 1;
      piVar1 = *(int **)(iVar3 + iVar2 * 4 + 0x10);
      (**(code **)(*piVar1 + 8))(piVar1,param_2);
    }
  }
  return;
}
