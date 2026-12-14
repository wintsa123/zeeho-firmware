// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000270fc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000270e8
// 地址：0x270e8
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_000270e8(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x124);
  piVar3 = *(int **)(param_1 + 0x454);
  iVar1 = 0;
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  do {
    if (piVar3 == (int *)0x0) {
      iVar2 = 0;
      if (iVar1 != 0) {
LAB_000270fc:
        iVar2 = 2 - iVar4;
      }
      return iVar2;
    }
    if (piVar3[2] == 0) {
      if (iVar1 != 0) {
        iVar4 = iVar1;
        goto LAB_000270fc;
      }
      iVar4 = 1;
    }
    else {
      if (iVar4 != 0) goto LAB_000270fc;
      iVar1 = 1;
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
