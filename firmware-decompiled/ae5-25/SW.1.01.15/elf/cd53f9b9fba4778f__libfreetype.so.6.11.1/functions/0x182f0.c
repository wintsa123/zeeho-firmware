// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001832e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000182f0
// 地址：0x182f0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000182f0(int param_1)

{
  int iVar1;
  int *piVar3;
  int *piVar2;
  int *piVar4;
  int *piVar5;

  piVar5 = *(int **)(param_1 + 0x28);
  if (piVar5 != (int *)0x0) {
    piVar4 = piVar5 + *(int *)(param_1 + 0x24) + -1;
    if (piVar5 <= piVar4) {
      piVar2 = piVar4;
      do {
        piVar3 = piVar2 + -1;
        iVar1 = *piVar2;
        if ((*(int *)(iVar1 + 4) == 0x756e6963) &&
           (*(int *)(iVar1 + 8) == 0x40000 || *(int *)(iVar1 + 8) == 0xa0003)) goto LAB_0001832e;
        piVar2 = piVar3;
      } while (piVar5 <= piVar3);
    }
    while (piVar5 <= piVar4) {
      iVar1 = *piVar4;
      piVar4 = piVar4 + -1;
      if (*(int *)(iVar1 + 4) == 0x756e6963) {
LAB_0001832e:
        *(int *)(param_1 + 0x5c) = iVar1;
        return 0;
      }
    }
  }
  return 0x26;
}
