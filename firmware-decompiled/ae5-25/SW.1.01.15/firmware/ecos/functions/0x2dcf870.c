// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dcf7ee，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dcf870
// 地址：0x2dcf870
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dcf870(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char cVar4;

  cVar1 = *(char *)(*(int *)(param_1 + 0x2d400) + 0xa7c3b);
  piVar3 = (int *)(*(int *)(param_1 + 0x2d400) + 0xa7be8);
  for (cVar4 = '\0'; cVar4 != cVar1; cVar4 = cVar4 + '\x01') {
    iVar2 = *piVar3;
    piVar3 = piVar3 + 1;
    if (*(int *)(iVar2 + 0x14) == param_2) {
      FUN_ram_02dcf7ee();
    }
  }
  return;
}
