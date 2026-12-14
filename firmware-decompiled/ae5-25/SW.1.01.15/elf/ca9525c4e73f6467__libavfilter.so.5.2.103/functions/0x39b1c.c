// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00039b1c
// 地址：0x39b1c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00039b1c(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if (*(int *)(param_1 + 0x18) != 0) {
    iVar1 = 0;
    piVar3 = (int *)(*(int *)(param_1 + 0x10) + -4);
    do {
      piVar3 = piVar3 + 1;
      iVar2 = *piVar3;
      iVar1 = iVar1 + 1;
      if (*(int *)(iVar2 + 0x44) == 0) {
        return 0;
      }
      if (*(int *)(iVar2 + 0x10) == 1) {
        if (*(int *)(iVar2 + 0x4c) == 0) {
          return 0;
        }
        if (*(int *)(iVar2 + 0x54) == 0) {
          return 0;
        }
      }
    } while (iVar1 != *(int *)(param_1 + 0x18));
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar1 = 0;
    piVar3 = (int *)(*(int *)(param_1 + 0x20) + -4);
    do {
      piVar3 = piVar3 + 1;
      iVar2 = *piVar3;
      iVar1 = iVar1 + 1;
      if ((*(int *)(iVar2 + 0x40) == 0) ||
         ((*(int *)(iVar2 + 0x10) == 1 &&
          ((*(int *)(iVar2 + 0x48) == 0 || (*(int *)(iVar2 + 0x50) == 0)))))) {
        return 0;
      }
    } while (iVar1 != *(int *)(param_1 + 0x28));
  }
  return 1;
}
