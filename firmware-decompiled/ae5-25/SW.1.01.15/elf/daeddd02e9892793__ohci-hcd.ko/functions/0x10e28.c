// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1a8、0x1a4。
// 名称：FUN_00010e28
// 地址：0x10e28
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00010e28(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_2 + 0x18);
  iVar3 = param_2;
  if (iVar4 + 0x20 != *(int *)(param_2 + 0x34)) {
    iVar2 = *(int *)(param_2 + 0x34);
    do {
      if (*(int *)(iVar2 + -0x10) != 0) break;
      piVar1 = (int *)(iVar2 + 4);
      *(int *)(iVar2 + -0x10) = iVar3;
      iVar3 = iVar2 + -0x30;
      iVar2 = *piVar1;
    } while (iVar4 + 0x20 != *piVar1);
  }
  if (*(int *)(param_1 + 0x1a8) == 0) {
    *(int *)(param_1 + 0x1a4) = iVar3;
  }
  else {
    *(int *)(*(int *)(param_1 + 0x1a8) + 0x20) = iVar3;
  }
  *(int *)(param_2 + 0x20) = param_2;
  *(int *)(param_1 + 0x1a8) = param_2;
  if ((*(int *)(iVar4 + 0x40) != 0) && (*(int *)(*(int *)(iVar4 + 0x40) + 0x20) != 0)) {
    *(undefined4 *)(iVar4 + 0x40) = 0;
  }
  return;
}
