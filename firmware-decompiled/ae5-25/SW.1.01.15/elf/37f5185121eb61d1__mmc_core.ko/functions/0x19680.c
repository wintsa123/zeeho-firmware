// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x174、0x234、0x140。
// 名称：FUN_00019680
// 地址：0x19680
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void FUN_00019680(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  param_1[0xc5] = 0;
  if ((-1 < *(int *)(*param_1 + 0x174) << 0x1c) || (*(int *)(*param_1 + 0x234) != 1)) {
    return;
  }
  if (param_1[0xb7] != 0) {
    piVar1 = param_1 + 0xbe;
    do {
      iVar2 = *piVar1;
      iVar3 = iVar3 + 1;
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x140) != 0)) {
        param_1[0xc5] = iVar2;
        return;
      }
      piVar1 = piVar1 + 1;
    } while (iVar3 != param_1[0xb7]);
  }
  return;
}
