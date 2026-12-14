// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00029d2c、FUN_000286d0、FUN_00036c28、uVar6 < 0x7fffffff >>、SignedSaturate，操作全局量 DAT_0003b4e4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002d820
// 地址：0x2d820
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002d820(int param_1,int *param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  ushort uVar13;
  uint uVar14;

  if (*(char *)(param_1 + 0x12bd) == '\x02') {
    sVar3 = FUN_00029d2c((param_2[0x7c] + -0x600 >> 3) + 1 >> 1);
    iVar5 = *(int *)(param_1 + 0x11fc);
    if (0 < iVar5) {
      piVar10 = param_2;
      do {
        piVar11 = piVar10 + 1;
        *piVar10 = (int)((uint6)((int6)*piVar10 * (int6)-sVar3 + (int6)*piVar10 * 0x10000) >> 0x10);
        piVar10 = piVar11;
      } while (piVar11 != param_2 + iVar5);
    }
  }
  uVar4 = FUN_000286d0((int)((ulonglong)((longlong)(0x22be - *(int *)(param_1 + 0x128c)) * 0x547b)
                            >> 0x10));
  iVar5 = FUN_00036c28(uVar4,*(undefined4 *)(param_1 + 0x1204));
  iVar9 = *(int *)(param_1 + 0x11fc);
  if (0 < iVar9) {
    piVar10 = param_2;
    do {
      iVar12 = piVar10[0x81];
      uVar6 = ((uint)((longlong)piVar10[0x7d] * (longlong)iVar5) >> 0x10) +
              (int)((ulonglong)((longlong)piVar10[0x7d] * (longlong)iVar5) >> 0x20) * 0x10000;
      if (iVar12 < 1) {
        if ((int)uVar6 < 0x7fffffff >> (-iVar12 & 0xffU)) {
          iVar12 = uVar6 << (-iVar12 & 0xffU);
        }
        else {
          iVar12 = 0x7fffffff;
        }
      }
      else if (iVar12 == 1) {
        iVar12 = (uVar6 & 1) + ((int)uVar6 >> 1);
      }
      else {
        iVar12 = ((int)uVar6 >> (iVar12 - 1U & 0xff)) + 1 >> 1;
      }
      iVar7 = *piVar10;
      uVar6 = SignedSaturate(iVar12 + (int)((ulonglong)((longlong)iVar7 * (longlong)iVar7) >> 0x20),
                             0x20);
      SignedDoesSaturate(uVar6,0x20);
      if ((int)uVar6 < 0x7fff) {
        uVar6 = (int)((ulonglong)((longlong)iVar7 * (longlong)iVar7) >> 0x20) * 0x10000 +
                iVar12 * 0x10000 + ((uint)((longlong)iVar7 * (longlong)iVar7) >> 0x10);
        if ((int)uVar6 < 1) {
          iVar12 = 0;
        }
        else {
          uVar14 = LZCOUNT(uVar6);
          uVar8 = 0x18 - uVar14;
          if (uVar8 == 0) {
            uVar13 = (ushort)uVar6 & 0x7f;
            iVar12 = 0xb486;
          }
          else {
            if ((int)uVar8 < 0) {
              uVar8 = 0x38 - uVar14;
            }
            iVar12 = 0xb486;
            uVar13 = ((ushort)(uVar6 >> (uVar8 & 0x1f)) | (ushort)(uVar6 << 0x20 - (uVar8 & 0x1f)))
                     & 0x7f;
            if ((uVar14 & 1) != 0) {
              iVar12 = 0x8000;
            }
          }
          iVar12 = iVar12 >> ((int)uVar14 >> 1);
          iVar12 = (int)((uint6)((int6)iVar12 * (int6)(short)(uVar13 * 0xd5) +
                                (int6)iVar12 * 0x10000) >> 0x10);
          if (iVar12 < -0x800000) {
            iVar12 = -0x80000000;
          }
          else {
            if (0x7ffffe < iVar12) {
              iVar12 = 0x7fffff;
            }
            iVar12 = iVar12 << 8;
          }
        }
        *piVar10 = iVar12;
      }
      else {
        uVar14 = LZCOUNT(uVar6);
        uVar8 = 0x18 - uVar14;
        if (uVar8 == 0) {
          uVar13 = (ushort)uVar6 & 0x7f;
          iVar12 = 0xb486;
        }
        else {
          if ((int)uVar8 < 0) {
            uVar8 = 0x38 - uVar14;
          }
          iVar12 = 0xb486;
          uVar13 = ((ushort)(uVar6 >> (uVar8 & 0x1f)) | (ushort)(uVar6 << 0x20 - (uVar8 & 0x1f))) &
                   0x7f;
          if ((uVar14 & 1) != 0) {
            iVar12 = 0x8000;
          }
        }
        iVar12 = iVar12 >> ((int)uVar14 >> 1);
        iVar12 = (int)((uint6)((int6)iVar12 * (int6)(short)(uVar13 * 0xd5) + (int6)iVar12 * 0x10000)
                      >> 0x10);
        if (iVar12 < -0x8000) {
          iVar12 = -0x80000000;
        }
        else {
          if (0x7ffe < iVar12) {
            iVar12 = 0x7fff;
          }
          iVar12 = iVar12 << 0x10;
        }
        *piVar10 = iVar12;
      }
      piVar10 = piVar10 + 1;
    } while (piVar10 != param_2 + iVar9);
  }
  memcpy(param_2 + 0x85,param_2,iVar9 * 4);
  *(undefined1 *)(param_2 + 0x89) = *(undefined1 *)(param_1 + 0x1c20);
  FUN_000220f8(param_1 + 0x12a0,param_2,(undefined1 *)(param_1 + 0x1c20),param_3 == 2,
               *(undefined4 *)(param_1 + 0x11fc));
  cVar2 = *(char *)(param_1 + 0x12bd);
  if ((int)cVar2 == 2) {
    iVar5 = *(int *)(param_1 + 0x1288);
    iVar9 = param_2[0x7c] + (iVar5 >> 8);
    bVar1 = iVar9 < 0x81;
    if (bVar1) {
      iVar12 = 1;
      iVar5 = 0x12be;
    }
    else {
      iVar12 = 0x12be;
    }
    uVar6 = (uint)bVar1;
    if (iVar9 < 0x81) {
      *(char *)(param_1 + iVar5) = (char)iVar12;
    }
    if (0x80 < iVar9) {
      *(bool *)(param_1 + iVar12) = bVar1;
    }
  }
  else {
    uVar6 = (uint)*(char *)(param_1 + 0x12be);
  }
  param_2[0x77] =
       (short)*(undefined4 *)(param_1 + 0x122c) * -0x32 + 0x4cd +
       (int)((ulonglong)((longlong)(short)*(undefined4 *)(param_1 + 0x11cc) * -0xcccc) >> 0x10) +
       (int)((ulonglong)((longlong)(short)param_2[0x78] * -0x199) >> 0x10) +
       (int)((ulonglong)((longlong)(short)param_2[0x79] * -0x332) >> 0x10) +
       (int)((ulonglong)
             ((longlong)*(short *)(&DAT_0003b4e4 + (((int)cVar2 & 0xfffffffeU) + uVar6) * 2) *
             0xcccd) >> 0x10);
  return;
}
