// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00063474、av_log、CARRY4、avio_seek、abort，使用字符串 "Continuity check failed for pid %d expected %…"，并访问全局量 LAB_000635a2，根据条件分支处理。
// 名称：FUN_000634fc
// 地址：0x634fc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_000634fc(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar9;
  undefined4 *puVar8;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  size_t sVar13;
  int *piVar15;
  int *piVar14;
  byte bVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  byte *pbVar20;
  uint *puVar21;
  byte *__src;
  size_t sVar22;
  undefined4 *puVar23;
  uint uVar24;
  int iVar25;
  longlong lVar26;
  byte *local_34;

  uVar7 = (*(ushort *)(param_2 + 1) & 0x1f) << 8 | (uint)(*(ushort *)(param_2 + 1) >> 8);
  if (uVar7 != 0) {
    iVar5 = *(int *)(*(int *)(param_1 + 4) + 0x450);
    if (iVar5 != 0) {
      puVar23 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x454);
      iVar17 = 0;
      piVar14 = puVar23 + -1;
      do {
        piVar14 = piVar14 + 1;
        if (*(int *)(*piVar14 + 8) == 0x30) {
          if (*(int *)(param_1 + 0x68) != 0) {
            iVar18 = *(int *)(param_1 + 0x6c);
            iVar17 = 0;
            puVar19 = (uint *)(iVar18 + 4);
            iVar25 = 0;
            iVar10 = *(int *)(param_1 + 0x68) * 0x10c + iVar18;
            do {
              if (*(int *)(iVar18 + 4) != 0) {
                puVar11 = (uint *)(iVar18 + 4 + *(int *)(iVar18 + 4) * 4);
                puVar21 = puVar19;
                do {
                  while (puVar21 = puVar21 + 1, uVar7 != *puVar21) {
                    if (puVar11 == puVar21) goto LAB_000635a2;
                  }
                  puVar8 = puVar23;
                  do {
                    puVar9 = puVar8 + 1;
                    if (*(uint *)*puVar8 == puVar19[-1]) {
                      if (((uint *)*puVar8)[2] == 0x30) {
                        iVar17 = iVar17 + 1;
                      }
                      else {
                        iVar25 = iVar25 + 1;
                      }
                    }
                    puVar8 = puVar9;
                  } while (puVar23 + iVar5 != puVar9);
                } while (puVar11 != puVar21);
              }
LAB_000635a2:
              iVar18 = iVar18 + 0x10c;
              puVar19 = puVar19 + 0x43;
            } while (iVar10 != iVar18);
            if (iVar25 == 0 && iVar17 != 0) {
              return 0;
            }
          }
          break;
        }
        iVar17 = iVar17 + 1;
      } while (iVar17 != iVar5);
    }
  }
  iVar17 = param_1 + uVar7 * 4;
  bVar1 = *(byte *)(param_2 + 1);
  iVar5 = *(int *)(iVar17 + 0x2070);
  if (*(int *)(param_1 + 0x28) != 0) {
    bVar16 = bVar1 & 0x40;
    if ((bVar1 & 0x40) != 0) {
      bVar16 = 1;
    }
    if (iVar5 != 0) {
      bVar16 = 0;
    }
    if (bVar16 != 0) {
      FUN_00063474(param_1,uVar7,0xffffffff);
      iVar5 = *(int *)(iVar17 + 0x2070);
    }
  }
  if (iVar5 != 0) {
    *(uint *)(param_1 + 0xa070) = uVar7;
    bVar16 = *(byte *)(param_2 + 3);
    bVar2 = bVar16 >> 4;
    if ((bVar16 & 0x30) != 0) {
      if ((((bVar2 & 2) == 0) || (*(char *)(param_2 + 4) == '\0')) || (-1 < *(char *)(param_2 + 5)))
      {
        bVar3 = uVar7 == 0x1fff;
      }
      else {
        bVar3 = true;
      }
      uVar12 = bVar16 & 0xf;
      if ((bVar2 & 1) == 0) {
        uVar6 = *(uint *)(iVar5 + 8);
        uVar24 = uVar6;
      }
      else {
        uVar6 = *(uint *)(iVar5 + 8) + 1 & 0xf;
        uVar24 = *(uint *)(iVar5 + 8);
      }
      if (bVar3) {
        *(uint *)(iVar5 + 8) = uVar12;
        bVar4 = true;
      }
      else if ((int)uVar24 < 0) {
        bVar3 = true;
        *(uint *)(iVar5 + 8) = uVar12;
        bVar4 = true;
      }
      else if (uVar6 == uVar12) {
        bVar3 = true;
        *(uint *)(iVar5 + 8) = uVar6;
        bVar4 = true;
      }
      else {
        *(uint *)(iVar5 + 8) = uVar12;
        av_log(*(undefined4 *)(param_1 + 4),0x30,
               "Continuity check failed for pid %d expected %d got %d\n",uVar7,uVar6,uVar12);
        bVar4 = bVar3;
        if (*(int *)(iVar5 + 0x18) == 0) {
          *(uint *)(*(int *)(iVar5 + 0x20) + 0x24) = *(uint *)(*(int *)(iVar5 + 0x20) + 0x24) | 2;
        }
      }
      local_34 = (byte *)(param_2 + 4);
      if ((bVar2 & 2) != 0) {
        uVar7 = (uint)*(byte *)(param_2 + 4);
        if (((int)((uint)*(byte *)(param_2 + 3) << 0x1a) < 0) && (uVar7 != 0)) {
          uVar12 = ((*(byte *)(param_2 + 5) ^ 0x10) & 0x1f) >> 4;
          if (uVar7 < 7) {
            uVar12 = 1;
          }
          if (uVar12 == 0) {
            uVar7 = *(uint *)(param_2 + 6);
            uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                    uVar7 >> 0x18;
            uVar12 = uVar7 * 2 | (uint)(*(byte *)(param_2 + 10) >> 7);
            uVar24 = (*(byte *)(param_2 + 10) & 1) << 8 | (uint)*(byte *)(param_2 + 0xb);
            iVar10 = (uint)CARRY4(uVar7,uVar7) +
                     ((uint)CARRY4(uVar7,uVar7) * 2 + (uint)CARRY4(uVar12,uVar12)) * 2 +
                     (uint)CARRY4(uVar12 * 2,uVar12 * 2) + (uint)CARRY4(uVar12,uVar12 * 4);
            *(uint *)(iVar5 + 0x10) = uVar12 * 300 + uVar24;
            *(uint *)(iVar5 + 0x14) =
                 ((((iVar10 * 0x10 | uVar12 * 5 >> 0x1c) - iVar10) -
                  (uint)(uVar12 * 0x50 < uVar12 * 5)) * 2 +
                 (uint)CARRY4(uVar12 * 0x4b,uVar12 * 0x4b)) * 2 +
                 (uint)CARRY4(uVar12 * 0x96,uVar12 * 0x96) + (uint)CARRY4(uVar12 * 300,uVar24);
            uVar7 = (uint)*(byte *)(param_2 + 4);
          }
        }
        local_34 = local_34 + uVar7 + 1;
      }
      pbVar20 = (byte *)(param_2 + 0xbc);
      bVar16 = ~bVar2 & 1;
      if (pbVar20 <= local_34) {
        bVar16 = 1;
      }
      if (bVar16 == 0) {
        lVar26 = avio_seek(*(undefined4 *)(*(int *)(param_1 + 4) + 0x10),1,0,0,1);
        iVar10 = (int)((ulonglong)lVar26 >> 0x20);
        uVar7 = (uint)lVar26;
        if (-1 < lVar26) {
          if (iVar10 < (int)(uint)(uVar7 < 0xbc)) {
            av_log(0,0,"Assertion %s failed at %s:%d\n","pos >= 188","libavformat/mpegts.c",0x87b);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          *(longlong *)(param_1 + 0x20) = lVar26 + -0xbc;
        }
        if (*(int *)(iVar5 + 0x18) == 1) {
          if ((bVar1 & 0x40) == 0) {
            if ((bVar4) && (-1 < (int)((uint)*(byte *)(iVar5 + 0x28) << 0x1e))) {
              sVar13 = 0x1000 - *(int *)(iVar5 + 0x1c);
              sVar22 = (int)pbVar20 - (int)local_34;
              if ((int)sVar13 <= (int)pbVar20 - (int)local_34) {
                sVar22 = sVar13;
              }
              memcpy((void *)(*(int *)(iVar5 + 0x1c) + *(int *)(iVar5 + 0x24)),local_34,sVar22);
              *(size_t *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + sVar22;
              FUN_0006309c(param_1,iVar5);
            }
          }
          else {
            uVar12 = (uint)*local_34;
            __src = local_34 + 1 + uVar12;
            if (pbVar20 < __src) {
              return 0;
            }
            if (uVar12 == 0) {
              bVar3 = false;
            }
            if (bVar3) {
              if (-1 < (int)((uint)*(byte *)(iVar5 + 0x28) << 0x1e)) {
                sVar22 = 0x1000 - *(int *)(iVar5 + 0x1c);
                if ((int)uVar12 <= (int)sVar22) {
                  sVar22 = uVar12;
                }
                memcpy((void *)(*(int *)(iVar5 + 0x1c) + *(int *)(iVar5 + 0x24)),local_34 + 1,sVar22
                      );
                *(size_t *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + sVar22;
                FUN_0006309c(param_1,iVar5);
              }
              if (*(int *)(iVar17 + 0x2070) == 0) {
                return 0;
              }
            }
            if (__src < pbVar20) {
              memcpy(*(void **)(iVar5 + 0x24),__src,(int)pbVar20 - (int)__src);
              *(int *)(iVar5 + 0x1c) = (int)pbVar20 - (int)__src;
              *(undefined4 *)(iVar5 + 0x20) = 0xffffffff;
              *(byte *)(iVar5 + 0x28) = *(byte *)(iVar5 + 0x28) & 0xfd;
              FUN_0006309c(param_1,iVar5);
            }
          }
          iVar5 = *(int *)(param_1 + 4);
          if (((*(int *)(iVar5 + 0x14) << 0x1f < 0) && (*(int *)(param_1 + 0x60) < 1)) &&
             (*(int *)(param_1 + 0x68) != 0)) {
            iVar18 = *(int *)(param_1 + 0x6c);
            iVar17 = 0;
            do {
              if (*(int *)(iVar18 + 0x108) == 0) {
                return 0;
              }
              iVar17 = iVar17 + 1;
              iVar18 = iVar18 + 0x10c;
            } while (iVar17 != *(int *)(param_1 + 0x68));
            if (*(int *)(iVar5 + 0x18) == 0) {
              uVar12 = 0;
            }
            else {
              uVar12 = 0;
              piVar14 = *(int **)(iVar5 + 0x1c);
              do {
                piVar15 = piVar14 + 1;
                uVar12 = uVar12 | 1 << (*(uint *)(*(int *)(*piVar14 + 8) + 8) & 0xff);
                piVar14 = piVar15;
              } while (piVar15 != *(int **)(iVar5 + 0x1c) + *(int *)(iVar5 + 0x18));
            }
            if ((uVar12 & 3) == 3 ||
                (int)(-(uint)(100000 < uVar7) - iVar10) < 0 !=
                (SBORROW4(0,iVar10) != SBORROW4(-iVar10,(uint)(100000 < uVar7)))) {
              av_log(iVar5,0x30,"All programs have pmt, headers found\n");
              *(uint *)(*(int *)(param_1 + 4) + 0x14) =
                   *(uint *)(*(int *)(param_1 + 4) + 0x14) & 0xfffffffe;
              return 0;
            }
          }
        }
        else if (*(int *)(iVar5 + 0x18) == 0) {
          uVar12 = *(uint *)(param_1 + 8);
          uVar7 = (**(code **)(iVar5 + 0x1c))
                            (iVar5,local_34,(int)pbVar20 - (int)local_34,bVar1 & 0x40,uVar7 - uVar12
                             ,(iVar10 - ((int)uVar12 >> 0x1f)) - (uint)(uVar7 < uVar12));
          return uVar7 & (int)uVar7 >> 0x1f;
        }
      }
    }
  }
  return 0;
}
