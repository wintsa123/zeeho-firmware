// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41babc04
// 地址：0x41babc04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41babc04(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar2 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar1 + 8);
    } while (iVar2 != 0);
    return iVar1;
  }
  do {
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 == 0) {
      return 0;
    }
    bVar3 = param_1 == *(int *)(iVar2 + 0xc);
    param_1 = iVar2;
  } while (bVar3);
  return iVar2;
}
