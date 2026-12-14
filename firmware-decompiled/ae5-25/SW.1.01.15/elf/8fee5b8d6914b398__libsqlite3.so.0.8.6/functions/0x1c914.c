// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free、FUN_0001c430、FUN_0007d5b0，操作全局量 LAB_0001c9aa、DAT_0009a248，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c914
// 地址：0x1c914
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c914(int param_1,int *param_2,uint param_3,uint param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;

  if (*(int *)(param_1 + 0x108) != 0) {
    return 5;
  }
  if (*(char *)(param_1 + 0x106) != '\0') {
    sqlite3_free(*(undefined4 *)(param_1 + 0x120));
  }
  param_3 = param_3 & 0xfffffff8;
  if (((int)param_3 < 5) || (uVar7 = param_4 & ~((int)param_4 >> 0x1f), (int)param_4 < 1)) {
    *(undefined4 *)(param_1 + 0x11c) = 0;
    *(undefined2 *)(param_1 + 0x104) = 0;
LAB_0001c9aa:
    *(int *)(param_1 + 0x120) = param_1;
    *(int *)(param_1 + 0x124) = param_1;
    *(undefined4 *)(param_1 + 0x100) = 1;
    *(undefined1 *)(param_1 + 0x106) = 0;
    return 0;
  }
  piVar1 = param_2;
  if (param_2 == (int *)0x0) {
    if (DAT_0009a248 != (code *)0x0) {
      (*DAT_0009a248)();
    }
    piVar1 = (int *)FUN_0001c430(param_3 * uVar7,(int)(param_3 * uVar7) >> 0x1f);
    if (DAT_0009a24c != (code *)0x0) {
      (*DAT_0009a24c)();
    }
    if (piVar1 == (int *)0x0) {
      *(undefined4 *)(param_1 + 0x11c) = 0;
      *(short *)(param_1 + 0x104) = (short)param_3;
      goto LAB_0001c9aa;
    }
    uVar2 = (*DAT_0009932c)(piVar1);
    uVar7 = FUN_0007d5b0(uVar2,param_3);
  }
  *(int **)(param_1 + 0x120) = piVar1;
  *(short *)(param_1 + 0x104) = (short)param_3;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  iVar3 = uVar7 - 1;
  piVar5 = piVar1;
  piVar6 = (int *)0;
  if (-1 < (int)(uVar7 - 1)) {
    do {
      piVar4 = piVar5;
      *piVar4 = (int)piVar6;
      bVar8 = iVar3 != 0;
      iVar3 = iVar3 + -1;
      piVar5 = (int *)((int)piVar4 + param_3);
      piVar6 = piVar4;
    } while (bVar8);
    piVar5 = (int *)((int)piVar1 + param_3 * uVar7);
    *(uint *)(param_1 + 0x11c) = (int)piVar1 + (param_3 * uVar7 - param_3);
  }
  *(int **)(param_1 + 0x124) = piVar5;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(bool *)(param_1 + 0x106) = param_2 == (int *)0x0;
  return 0;
}
