// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a8b30、FUN_000934a8、memmove，操作全局量 DAT_000c7470、DAT_000c2a00，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008bc94
// 地址：0x8bc94
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0008bc94(int param_1,int param_2,int param_3,void *param_4,int param_5,int param_6,
                 int param_7,int param_8,uint param_9)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_25c;
  int local_22c;
  int aiStack_228 [63];
  int iStack_12c;
  int aiStack_128 [65];

  uVar9 = param_6 - param_5;
  FUN_000a8b30(aiStack_228,0x100);
  FUN_000a8b30(aiStack_128,0x100);
  uVar2 = uVar9 & ~((int)uVar9 >> 0x1f);
  uVar6 = param_8 - param_7 & ~(param_8 - param_7 >> 0x1f);
  if (0x4e < (int)uVar2) {
    uVar2 = 0x4f;
  }
  if (0x4e < (int)uVar6) {
    uVar6 = 0x4f;
  }
  *(undefined4 *)((int)param_4 + 0x48) = 0;
  iVar14 = (&DAT_000c7470)[uVar6];
  iVar15 = 0;
  if (param_8 <= param_7) {
    iVar15 = param_5;
  }
  local_22c = (&DAT_000c7470)[uVar2];
  if (param_7 < param_8) {
    param_7 = param_7 * 4;
    local_25c = param_5 * 4;
    piVar8 = (int *)(param_3 + param_7);
    do {
      if (param_5 < param_6) {
        iVar16 = *(int *)(param_1 + param_7);
        pcVar11 = (char *)(param_2 + param_5 + -1);
        piVar5 = aiStack_228 + param_5 + -1;
        piVar3 = (int *)(iVar16 + local_25c);
        piVar7 = aiStack_128 + param_5;
        do {
          piVar5 = piVar5 + 1;
          pcVar11 = pcVar11 + 1;
          cVar1 = *pcVar11;
          piVar4 = piVar3 + 1;
          *piVar5 = *piVar5 + (int)((ulonglong)((longlong)*piVar3 * (longlong)iVar14) >> 0x20) * 2;
          if (cVar1 != -1) {
            *piVar7 = *piVar7 + (int)((ulonglong)
                                      ((longlong)*(int *)(iVar16 + cVar1 * 4) * (longlong)iVar14) >>
                                     0x20) * 2;
          }
          piVar7 = piVar7 + 1;
          piVar3 = piVar4;
        } while (piVar4 != (int *)(iVar16 + param_6 * 4));
      }
      param_7 = param_7 + 4;
      iVar15 = iVar15 + (int)((ulonglong)((longlong)*piVar8 * (longlong)iVar14) >> 0x20) * 2;
      *(int *)((int)param_4 + 0x48) = iVar15;
      piVar8 = piVar8 + 1;
    } while (param_7 != param_8 << 2);
  }
  else {
    local_25c = iVar15 << 2;
  }
  if (param_5 < param_6) {
    iVar15 = 0;
    iVar14 = 0;
    piVar8 = (int *)((int)aiStack_228 + local_25c + -4);
    piVar5 = (int *)((int)aiStack_128 + local_25c + -4);
    do {
      piVar8 = piVar8 + 1;
      iVar14 = iVar14 + (int)((ulonglong)((longlong)*piVar8 * (longlong)local_22c) >> 0x20);
      piVar5 = piVar5 + 1;
      iVar15 = iVar15 + (int)((ulonglong)((longlong)*piVar5 * (longlong)local_22c) >> 0x20);
    } while (piVar8 != aiStack_228 + param_6 + -1);
    iVar14 = iVar14 * 2;
    iVar15 = iVar15 * 2;
  }
  else {
    iVar15 = 0;
    iVar14 = 0;
  }
  FUN_000934a8((int)aiStack_228 + local_25c,uVar9);
  FUN_000934a8((int)aiStack_128 + local_25c,uVar9);
  if ((int)param_9 <= (int)uVar9) {
    uVar9 = param_9;
  }
  uVar2 = uVar9 & ~((int)uVar9 >> 0x1f);
  if (0x4e < (int)uVar2) {
    uVar2 = 0x4f;
  }
  if ((int)uVar9 < 1) {
    iVar16 = 0;
    iVar12 = 0;
  }
  else {
    iVar16 = 0;
    iVar12 = 0;
    piVar8 = aiStack_228 + (param_6 - uVar9) + -1;
    piVar5 = aiStack_128 + (param_6 - uVar9) + -1;
    do {
      piVar8 = piVar8 + 1;
      iVar12 = iVar12 + (int)((ulonglong)((longlong)*piVar8 * (longlong)(int)(&DAT_000c7470)[uVar2])
                             >> 0x20);
      piVar5 = piVar5 + 1;
      iVar16 = iVar16 + (int)((ulonglong)((longlong)*piVar5 * (longlong)(int)(&DAT_000c7470)[uVar2])
                             >> 0x20);
    } while (piVar8 != aiStack_228 + param_6 + -1);
    iVar12 = iVar12 * 2;
    iVar16 = iVar16 * 2;
  }
  iVar10 = aiStack_128[param_6 + -1];
  *(int *)((int)param_4 + 0x40) = aiStack_228[param_6 + -1];
  *(int *)((int)param_4 + 0x44) = iVar10;
  memmove(param_4,(void *)((int)param_4 + 4),8);
  memmove((void *)((int)param_4 + 0xc),(void *)((int)param_4 + 0x10),8);
  memmove((void *)((int)param_4 + 0x18),(void *)((int)param_4 + 0x1c),8);
  memmove((void *)((int)param_4 + 0x24),(void *)((int)param_4 + 0x28),8);
  *(int *)((int)param_4 + 8) = iVar14;
  *(int *)((int)param_4 + 0x14) = iVar15;
  iVar14 = 0;
  *(int *)((int)param_4 + 0x20) = iVar12;
  iVar10 = 0;
  iVar13 = 0;
  iVar15 = 0x10000000;
  iVar12 = 0;
  *(int *)((int)param_4 + 0x2c) = iVar16;
  *(undefined4 *)((int)param_4 + 0x30) = 0;
  *(undefined4 *)((int)param_4 + 0x34) = 0;
  *(undefined4 *)((int)param_4 + 0x38) = 0;
  *(undefined4 *)((int)param_4 + 0x3c) = 0;
  piVar8 = &DAT_000c2a00;
  piVar5 = (int *)((int)param_4 + -4);
  while( true ) {
    piVar3 = piVar5 + 1;
    iVar13 = iVar13 + (int)((ulonglong)((longlong)*piVar3 * (longlong)iVar15) >> 0x20) * 2;
    *(int *)((int)param_4 + 0x30) = iVar13;
    iVar12 = iVar12 + (int)((ulonglong)((longlong)piVar5[4] * (longlong)*piVar8) >> 0x20) * 2;
    *(int *)((int)param_4 + 0x34) = iVar12;
    iVar10 = iVar10 + (int)((ulonglong)((longlong)piVar5[7] * (longlong)*piVar8) >> 0x20) * 2;
    *(int *)((int)param_4 + 0x38) = iVar10;
    iVar14 = iVar14 + (int)((ulonglong)((longlong)piVar5[10] * (longlong)*piVar8) >> 0x20) * 2;
    *(int *)((int)param_4 + 0x3c) = iVar14;
    if ((int *)((int)param_4 + 8) == piVar3) break;
    iVar15 = piVar8[1];
    piVar8 = piVar8 + 1;
    piVar5 = piVar3;
  }
  return;
}
