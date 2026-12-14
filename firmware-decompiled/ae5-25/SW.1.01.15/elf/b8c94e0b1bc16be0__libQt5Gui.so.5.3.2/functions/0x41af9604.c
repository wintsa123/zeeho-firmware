// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41af9604
// 地址：0x41af9604
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af9604(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_2;
  iVar1 = 0;
  do {
    iVar3 = iVar2;
    if (*(int *)(iVar2 + 0x18) == iVar1) break;
    iVar1 = iVar1 + 1;
    iVar3 = *(int *)(*(int *)(iVar2 + 4) + -4 + iVar1 * 4);
  } while (iVar2 == iVar3);
  *param_1 = iVar3;
  return;
}
