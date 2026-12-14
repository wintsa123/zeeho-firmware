// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b9ce82
// 地址：0x41b9ce82
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9ce82(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x1c);
  bVar1 = true;
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
    if (*(int *)(iVar2 + 0x28) == 0) {
      iVar3 = iVar3 + -1;
    }
    else {
      iVar3 = iVar3 + 1;
    }
    if ((!bVar1 && iVar3 == 0) || ((bVar1 && (iVar3 != 0)))) {
      bVar1 = (bool)(bVar1 ^ 1);
      *(int *)(param_1 + 0x24) = iVar2;
      param_1 = iVar2;
    }
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}
