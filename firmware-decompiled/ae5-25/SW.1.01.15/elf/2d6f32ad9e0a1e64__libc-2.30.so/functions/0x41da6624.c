// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41e645a4、LAB_41da667a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41da6624
// 地址：0x41da6624
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41da6624(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;

  piVar8 = (int *)*param_1;
  piVar7 = *(int **)(DAT_41e645a4 + *piVar8 * 4);
  if (piVar7 != (int *)0x0) {
    piVar1 = piVar8 + 1;
    piVar9 = (int *)0x0;
    iVar11 = 0;
    iVar10 = 0;
    do {
      iVar4 = *piVar1;
      piVar2 = piVar7 + 2;
      piVar6 = piVar1;
      if (*piVar1 == 0) {
        iVar3 = piVar7[2];
      }
      else {
        do {
          piVar5 = piVar2;
          iVar3 = *piVar5;
          if (iVar3 != iVar4 || iVar3 == 0) goto LAB_41da667a;
          piVar6 = piVar6 + 1;
          iVar4 = *piVar6;
          piVar2 = piVar5 + 1;
        } while (iVar4 != 0);
        iVar3 = piVar5[1];
      }
LAB_41da667a:
      if ((iVar3 == 0) && (iVar4 = (int)piVar6 - (int)piVar8 >> 2, iVar11 < iVar4)) {
        iVar10 = piVar7[1];
        piVar9 = piVar6;
        iVar11 = iVar4;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
    if (iVar10 != 0) {
      *(ushort *)(param_2 + 0xe) = (ushort)iVar10 | *(ushort *)(param_2 + 0xe);
      *param_1 = piVar9;
      return 0;
    }
  }
  return 1;
}
