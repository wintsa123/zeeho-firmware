// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00020e14，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00020e04
// 地址：0x20e04
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00020e04(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  iVar5 = 0;
LAB_00020e14:
  iVar1 = *(int *)(param_1 + 0x13c);
  if (iVar1 <= iVar5) {
    return 0;
  }
  piVar6 = (int *)(*(int *)(param_1 + 0x154) + iVar5 * 4);
  do {
    iVar4 = *piVar6;
    if ((*(int *)(iVar4 + 8) != 0) && (piVar2 = (int *)**(int **)(iVar4 + 4), 1 < *piVar2)) {
      if (param_2 == 0) {
        pcVar3 = (code *)piVar2[0x14];
        *(int *)(iVar4 + 0x14) = param_3 + 1;
      }
      else if (param_2 == 2) {
        pcVar3 = (code *)piVar2[0x16];
      }
      else {
        pcVar3 = (code *)piVar2[0x15];
      }
      if ((pcVar3 != (code *)0x0) && (param_3 < *(int *)(iVar4 + 0x14))) break;
    }
    iVar5 = iVar5 + 1;
    piVar6 = piVar6 + 1;
    if (iVar1 <= iVar5) {
      return 0;
    }
  } while( true );
  iVar5 = iVar5 + 1;
  iVar1 = (*pcVar3)(*(int *)(iVar4 + 8),param_3);
  if (iVar1 != 0) {
    return iVar1;
  }
  goto LAB_00020e14;
}
