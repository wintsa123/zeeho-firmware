// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d9b60，操作全局量 LAB_000d9d50、DAT_0045d888，根据条件分支处理，包含循环遍历。
// 名称：FUN_000d9b90
// 地址：0xd9b90
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000d9b90(int *param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int local_68;
  int local_64;
  int local_60;
  int local_3c;
  int local_38;
  int local_34;

  if (*(int *)(*param_1 + 0x30) == 0x1c) {
    if (param_1[0x3e] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000d9b60();
    }
    iVar6 = 4;
    iVar3 = param_1[4] << 2;
  }
  else {
    iVar3 = param_1[7];
    iVar6 = 2;
  }
  iVar6 = iVar6 >> (param_6 & 0xff);
  if ((0 < param_4) && (1 < param_3)) {
    iVar7 = iVar6 * 4;
    local_38 = 0;
    local_34 = 0;
    local_3c = 0;
    do {
      iVar14 = 0;
      local_68 = local_38 * 8 + 10;
      local_64 = 0;
      local_60 = local_34 << 2;
      do {
        iVar14 = iVar14 + 1;
        iVar8 = param_1[6] * (local_3c >> (param_6 & 0xff));
        iVar5 = local_64 + iVar8;
        local_64 = iVar14 >> (param_6 & 0xff);
        iVar8 = iVar8 + local_64;
        bVar1 = *(byte *)(param_1[10] + iVar5);
        bVar2 = *(byte *)(param_1[10] + iVar8);
        if (((bVar1 | bVar2) & 0xe) != 0) {
          if (((*(uint *)(param_1[0x27] + iVar5 * 4) | *(uint *)(param_1[0x27] + iVar8 * 4)) & 7) ==
              0) {
            iVar8 = param_1[0x23];
            iVar10 = iVar7 + local_60;
            iVar5 = (int)*(short *)(iVar8 + local_60 + 2) + (int)*(short *)(iVar8 + iVar10 + 2);
            iVar8 = (int)*(short *)(iVar8 + local_60) - (int)*(short *)(iVar8 + iVar10);
            if (iVar5 < 0) {
              iVar5 = -iVar5;
            }
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            if (iVar5 + iVar8 < 2) goto LAB_000d9d50;
          }
          iVar8 = 8;
          iVar5 = local_68 + param_2 + -10;
          do {
            uVar12 = (uint)*(byte *)(iVar5 + 7);
            uVar4 = (uint)*(byte *)(iVar5 + 8);
            iVar10 = uVar12 - *(byte *)(iVar5 + 6);
            uVar11 = uVar4 - uVar12;
            iVar13 = *(byte *)(iVar5 + 9) - uVar4;
            if (iVar10 < 0) {
              iVar10 = -iVar10;
            }
            if (iVar13 < 0) {
              iVar13 = -iVar13;
            }
            uVar9 = ((uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f)) -
                    (iVar10 + iVar13 + 1 >> 1);
            uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
            if ((int)uVar11 < 0) {
              uVar9 = -uVar9;
            }
            if (uVar9 != 0) {
              if (((bVar2 & 0xe) != 0 && (bVar1 & 0xe) != 0) ||
                 (uVar9 = (int)(uVar9 << 4) / 9, (bVar1 & 0xe) != 0)) {
                *(undefined *)(iVar5 + 7) = (&DAT_0045d888)[uVar12 + ((int)(uVar9 * 7) >> 4)];
                *(undefined *)(iVar5 + 6) =
                     (&DAT_0045d888)[(uint)*(byte *)(iVar5 + 6) + ((int)(uVar9 * 5) >> 4)];
                *(undefined *)(iVar5 + 5) =
                     (&DAT_0045d888)[(uint)*(byte *)(iVar5 + 5) + ((int)(uVar9 * 3) >> 4)];
                *(undefined *)(iVar5 + 4) =
                     (&DAT_0045d888)[(uint)*(byte *)(iVar5 + 4) + ((int)uVar9 >> 4)];
              }
              if ((bVar2 & 0xe) != 0) {
                *(undefined *)(iVar5 + 8) = (&DAT_0045d888)[uVar4 - ((int)(uVar9 * 7) >> 4)];
                *(undefined *)(iVar5 + 9) =
                     (&DAT_0045d888)[(uint)*(byte *)(iVar5 + 9) - ((int)(uVar9 * 5) >> 4)];
                *(undefined *)(iVar5 + 10) =
                     (&DAT_0045d888)[(uint)*(byte *)(iVar5 + 10) - ((int)(uVar9 * 3) >> 4)];
                *(undefined *)(iVar5 + 0xb) =
                     (&DAT_0045d888)[(uint)*(byte *)(iVar5 + 0xb) - ((int)uVar9 >> 4)];
              }
            }
            iVar8 = iVar8 + -1;
            iVar5 = iVar5 + param_5;
          } while (iVar8 != 0);
        }
LAB_000d9d50:
        local_60 = iVar7 + local_60;
        local_68 = local_68 + 8;
      } while (iVar14 != param_3 + -1);
      local_34 = local_34 + iVar3 * iVar6;
      local_3c = local_3c + 1;
      local_38 = local_38 + param_5;
    } while (param_4 != local_3c);
  }
  return;
}
