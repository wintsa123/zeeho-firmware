// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00、FUN_00340694、av_log，使用字符串 "Invalid width or height "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b0098
// 地址：0xb0098
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000b0098(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  uint uVar15;

  iVar9 = *(int *)(param_4 + 0x18);
  iVar5 = *(int *)(param_4 + 0x1c);
  if ((*(int *)(param_1 + 0x7c) < 1) || (iVar10 = *(int *)(param_1 + 0x78), iVar10 < 1)) {
    pcVar4 = "Invalid width or height\n";
  }
  else {
    iVar1 = FUN_003e7d00(iVar5,*(int *)(param_1 + 0x7c));
    if (iVar10 <= iVar1) {
      iVar10 = FUN_00340694(param_1,param_2,0);
      if (iVar10 < 0) {
        return iVar10;
      }
      param_2[0x15] = 1;
      param_2[0x16] = 1;
      if ((uint)(iVar5 * 8) < 0x7ffffff8 && iVar9 != 0) {
        uVar15 = iVar5 * 8 + 8;
      }
      else {
        uVar15 = 8;
        iVar9 = 0;
      }
      iVar10 = *(int *)(param_1 + 0x7c);
      if (0 < iVar10) {
        uVar3 = 0;
        iVar1 = *(int *)(param_1 + 0x78);
        uVar13 = uVar3;
        do {
          iVar6 = param_2[8] * uVar13 + *param_2;
          if (0 < iVar1) {
            iVar10 = iVar6 + 4;
            puVar11 = (undefined1 *)(param_2[10] * uVar13 + param_2[2]);
            puVar14 = (undefined1 *)(param_2[9] * uVar13 + param_2[1]);
            do {
              iVar2 = iVar10 + 4;
              uVar12 = *(uint *)(iVar9 + (uVar3 >> 3));
              uVar8 = uVar3 + 5;
              if (uVar15 <= uVar3 + 5) {
                uVar8 = uVar15;
              }
              uVar7 = uVar8 + 5;
              if (uVar15 <= uVar8 + 5) {
                uVar7 = uVar15;
              }
              *(char *)(iVar10 + -1) =
                   (char)((((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                             (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar3 & 7)) >> 0x1b)
                          * 0x21 >> 2);
              uVar12 = *(uint *)(iVar9 + (uVar8 >> 3));
              uVar3 = uVar7 + 5;
              if (uVar15 <= uVar7 + 5) {
                uVar3 = uVar15;
              }
              *(char *)(iVar10 + -2) =
                   (char)((((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                             (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar8 & 7)) >> 0x1b)
                          * 0x21 >> 2);
              uVar12 = *(uint *)(iVar9 + (uVar7 >> 3));
              uVar8 = uVar3 + 5;
              if (uVar15 <= uVar3 + 5) {
                uVar8 = uVar15;
              }
              *(char *)(iVar10 + -3) =
                   (char)((((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                             (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar7 & 7)) >> 0x1b)
                          * 0x21 >> 2);
              uVar7 = *(uint *)(iVar9 + (uVar3 >> 3));
              uVar12 = uVar8 + 6;
              if (uVar15 <= uVar8 + 6) {
                uVar12 = uVar15;
              }
              *(char *)(iVar10 + -4) =
                   (char)((((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                             (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar3 & 7)) >> 0x1b) *
                          0x21 >> 2);
              uVar7 = *(uint *)(iVar9 + (uVar8 >> 3));
              uVar3 = uVar12 + 6;
              if (uVar15 <= uVar12 + 6) {
                uVar3 = uVar15;
              }
              *puVar14 = (char)((((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                   (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar8 & 7)) >>
                                0x1a) << 2);
              uVar8 = *(uint *)(iVar9 + (uVar12 >> 3));
              *puVar11 = (char)((((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                                   (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18) << (uVar12 & 7)) >>
                                0x1a) << 2);
              iVar1 = *(int *)(param_1 + 0x78);
              iVar10 = iVar2;
              puVar11 = puVar11 + 1;
              puVar14 = puVar14 + 1;
            } while ((-4 - iVar6) + iVar2 < iVar1);
            iVar10 = *(int *)(param_1 + 0x7c);
          }
          uVar13 = uVar13 + 1;
        } while ((int)uVar13 < iVar10);
      }
      *param_3 = 1;
      return iVar5;
    }
    pcVar4 = "Resolution larger than buffer size. Invalid header?\n";
  }
  av_log(param_1,0x10,pcVar4);
  return -0x41444e49;
}
