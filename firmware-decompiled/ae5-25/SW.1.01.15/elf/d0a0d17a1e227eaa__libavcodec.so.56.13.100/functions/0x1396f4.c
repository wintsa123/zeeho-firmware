// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、software_udf、LZCOUNT，使用字符串 "AVC-parser: nal length size invalid "，并访问全局量 LAB_0013976e，根据条件分支处理。
// 名称：FUN_001396f4
// 地址：0x1396f4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001396f4(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  byte *pbVar4;
  byte *pbVar3;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;

  if (*(int *)(param_1 + 0x66cc0) == 0) {
    uVar12 = *(uint *)(param_1 + 0x4d0);
    iVar11 = param_3;
    if (0xd < uVar12) {
      uVar12 = 7;
    }
  }
  else {
    uVar12 = *(uint *)(param_1 + 0x4d0);
    if (0xd < uVar12) {
      uVar12 = 7;
    }
    if (*(int *)(param_1 + 0x66cc4) == 0) {
      av_log(*(undefined4 *)(param_1 + 4),0x10,"AVC-parser: nal length size invalid\n");
      iVar11 = 0;
    }
    else {
      iVar11 = 0;
    }
  }
  if (0 < param_3) {
    iVar10 = 0;
    do {
      while (iVar10 < iVar11) {
        if (uVar12 == 7) {
          iVar5 = (**(code **)(param_1 + 0x298))(param_2 + iVar10,iVar11 - iVar10);
          iVar10 = iVar10 + iVar5;
          if (iVar10 < iVar11) {
            uVar12 = 2;
          }
        }
        else if (uVar12 < 3) {
          if (*(char *)(param_2 + iVar10) == '\x01') {
            uVar12 = uVar12 ^ 5;
          }
          else {
            uVar12 = uVar12 >> 1;
            if (*(char *)(param_2 + iVar10) != '\0') goto LAB_0013976e;
          }
        }
        else {
          if (uVar12 < 6) goto LAB_001397be;
          iVar8 = *(int *)(&DAT_0008961c + param_1);
          iVar5 = iVar8 + 1;
          *(int *)(&DAT_0008961c + param_1) = iVar5;
          (&DAT_00089614)[iVar8 + param_1] = *(undefined1 *)(param_2 + iVar10);
          if (5 < iVar5) {
            uVar9 = *(uint *)(&DAT_00089620 + param_1);
            if (0x7ffffff7 < iVar5 * 8) {
              *(undefined4 *)(&DAT_0008961c + param_1) = 0;
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0x139924);
              (*pcVar1)();
            }
            *(undefined4 *)(&DAT_0008961c + param_1) = 0;
            uVar6 = *(uint *)(&DAT_00089614 + param_1);
            uVar6 = LZCOUNT(uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                            (*(uint *)(&DAT_00089616 + param_1) << 0x18 |
                            (*(uint *)(&DAT_00089616 + param_1) >> 8 & 0xff) << 0x10) >> 0x10 | 1);
            if (uVar6 + 1 < 0x1a) {
              uVar2 = *(uint *)((int)(&DAT_00089614 + param_1) + (uVar6 >> 3));
              uVar6 = ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                       uVar2 >> 0x18) << (uVar6 & 7)) >> (0x20 - (uVar6 + 1) & 0xff);
            }
            else {
              uVar7 = *(uint *)(&DAT_00089617 + param_1);
              uVar2 = *(uint *)(&DAT_00089619 + param_1);
              uVar6 = (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                        uVar7 >> 0x18) << (uVar6 & 7)) >> 0x10) << (uVar6 - 0xf & 0xff) |
                      ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                       uVar2 >> 0x18) << (uVar6 & 7)) >> (0x20 - (uVar6 - 0xf) & 0xff);
            }
            iVar5 = *(int *)(param_1 + 0x4d4);
            *(uint *)(&DAT_00089620 + param_1) = uVar6 - 1;
            if (iVar5 == 0) {
              *(undefined4 *)(param_1 + 0x4d4) = 1;
            }
            else if (uVar6 - 1 <= uVar9) {
              *(undefined4 *)(param_1 + 0x4d0) = 7;
              *(undefined4 *)(param_1 + 0x4d4) = 0;
              if (*(int *)(param_1 + 0x66cc0) != 0) {
                return iVar11;
              }
              iVar10 = iVar10 - (uVar12 & 5);
              if (7 < uVar12) {
                iVar10 = iVar10 + -5;
              }
              return iVar10;
            }
            goto LAB_0013976e;
          }
        }
LAB_0013974a:
        iVar10 = iVar10 + 1;
        if (param_3 <= iVar10) goto LAB_00139776;
      }
      iVar10 = *(int *)(param_1 + 0x66cc4);
      if (iVar10 < 1) {
        iVar11 = param_3 - iVar11;
        uVar12 = 0;
LAB_001398b6:
        av_log(*(undefined4 *)(param_1 + 4),0x10,"AVC-parser: nal size %d remaining %d\n",uVar12,
               iVar11);
        return param_3;
      }
      uVar12 = 0;
      pbVar4 = (byte *)(param_2 + iVar11);
      do {
        pbVar3 = pbVar4 + 1;
        uVar12 = (uint)*pbVar4 | uVar12 << 8;
        pbVar4 = pbVar3;
      } while ((byte *)(param_2 + iVar10 + iVar11) != pbVar3);
      iVar10 = iVar10 + iVar11;
      iVar11 = param_3 - iVar10;
      if (((int)uVar12 < 1) || (iVar11 < (int)uVar12)) goto LAB_001398b6;
      iVar11 = uVar12 + iVar10;
      uVar12 = 5;
LAB_001397be:
      uVar9 = *(byte *)(param_2 + iVar10) & 0x1f;
      if (uVar9 - 6 < 4) {
        if (*(int *)(param_1 + 0x4d4) != 0) {
          *(undefined4 *)(param_1 + 0x4d0) = 7;
          *(undefined4 *)(param_1 + 0x4d4) = 0;
          if (*(int *)(param_1 + 0x66cc0) == 0) {
            return (iVar10 + 1) - (uVar12 & 5);
          }
          return iVar11;
        }
      }
      else {
        bVar14 = 4 < uVar9;
        bVar13 = uVar9 != 5;
        if (bVar13) {
          bVar14 = uVar9 != 1;
        }
        if (!bVar14 || (!bVar13 || uVar9 == 2)) {
          uVar12 = uVar12 + 8;
        }
        if (!bVar14 || (!bVar13 || uVar9 == 2)) goto LAB_0013974a;
      }
LAB_0013976e:
      iVar10 = iVar10 + 1;
      uVar12 = 7;
    } while (iVar10 < param_3);
  }
LAB_00139776:
  *(uint *)(param_1 + 0x4d0) = uVar12;
  if (*(int *)(param_1 + 0x66cc0) == 0) {
    iVar11 = -100;
  }
  return iVar11;
}
