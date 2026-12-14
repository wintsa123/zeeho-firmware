// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007bc70、FUN_00086390、avpriv_mpegts_parse_packet、av_malloc、FUN_0008f0a0，使用字符串 "ftime"，并访问全局量 LAB_0008f392，根据条件分支处理。
// 名称：FUN_0008f304
// 地址：0x8f304
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0008f304(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int *piVar16;
  int *piVar15;
  longlong *plVar17;
  undefined4 *puVar18;
  int *piVar19;
  int *piVar20;
  bool bVar21;
  bool bVar22;
  longlong lVar23;
  undefined8 uVar24;
  longlong lVar25;
  uint local_50;
  int iStack_4c;
  undefined4 *local_48;
  undefined4 *local_2c [2];

  iVar13 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar13 + 0x168c) == *(int *)(iVar13 + 8)) {
    return -0x20464f45;
  }
  iVar2 = *(int *)(iVar13 + 0xe5c);
  iVar9 = *(int *)(iVar13 + 0x230);
  if (iVar2 == 0) goto LAB_0008f392;
  if (iVar9 == 1) {
    iVar2 = FUN_0007bc70(iVar2,param_2,0);
joined_r0x0008f89c:
    if (iVar2 == 0) {
      *(undefined4 *)(iVar13 + 0xe5c) = 0;
      return 0;
    }
    if (iVar2 == 1) {
      return 0;
    }
LAB_0008f388:
    iVar9 = *(int *)(iVar13 + 0x230);
  }
  else {
    if (iVar9 == 0) {
      iVar2 = FUN_00086390(iVar2,param_2,0);
      goto joined_r0x0008f89c;
    }
    if (*(int *)(iVar13 + 0x1678) != 0) {
      iVar2 = avpriv_mpegts_parse_packet
                        (*(int *)(iVar13 + 0x1678),param_2,
                         *(int *)(iVar13 + 0x167c) + *(int *)(iVar13 + 0x1690),
                         *(int *)(iVar13 + 0x1680) - *(int *)(iVar13 + 0x167c));
      if (-1 < iVar2) {
        iVar2 = iVar2 + *(int *)(iVar13 + 0x167c);
        *(int *)(iVar13 + 0x167c) = iVar2;
        if (iVar2 < *(int *)(iVar13 + 0x1680)) {
          iVar2 = 1;
        }
        else {
          iVar2 = 0;
        }
        goto joined_r0x0008f89c;
      }
      goto LAB_0008f388;
    }
  }
  *(undefined4 *)(iVar13 + 0xe5c) = 0;
LAB_0008f392:
  piVar20 = (int *)(iVar13 + 0x1690);
  local_48 = (undefined4 *)0x0;
  local_50 = 0;
  iStack_4c = 0;
  if (iVar9 == 0) goto LAB_0008f446;
LAB_0008f3ac:
  iVar2 = *piVar20;
  do {
    if (iVar2 == 0) {
      iVar2 = av_malloc("ftime");
      *piVar20 = iVar2;
      if (iVar2 == 0) {
        return -0xc;
      }
    }
    iVar9 = *(int *)(iVar13 + 0x234);
    if (iVar9 == 2) {
LAB_0008f5d2:
      iVar2 = FUN_0008f0a0(param_1,local_2c,iVar2,iVar9,local_50);
      if (iVar2 < 1) {
LAB_0008f3da:
        if (local_48 == (undefined4 *)0x0 || iVar2 != -0xb) {
          if (iVar2 < 0) {
            return iVar2;
          }
          if (iVar2 == 0) {
            return -0x20464f45;
          }
          goto LAB_0008f40e;
        }
        goto LAB_0008f3ee;
      }
      iVar9 = *(int *)(iVar13 + 0x230);
      if ((local_2c[0][1] != 0) && (iVar9 == 0)) {
        FUN_00085e1c(local_2c[0][1],*local_2c[0],0,iVar2);
        iVar9 = *(int *)(iVar13 + 0x230);
      }
LAB_0008f412:
      if (iVar9 != 1) goto LAB_0008f418;
LAB_0008f5ba:
      iVar2 = FUN_0007bc70(local_2c[0][1],param_2,piVar20,iVar2);
LAB_0008f5ca:
      if (-1 < iVar2) {
LAB_0008f63e:
        if (iVar2 == 1) {
          *(undefined4 *)(iVar13 + 0xe5c) = local_2c[0][1];
        }
        return iVar2;
      }
    }
    else {
      if (iVar9 != 0x10) {
        if (iVar9 == 0) goto LAB_0008f5d2;
        iVar2 = FUN_00092048(param_1,local_2c,iVar2,"ftime");
        goto LAB_0008f3da;
      }
      if (local_48 == (undefined4 *)0x0) {
        iVar2 = FUN_0002f290(*(undefined4 *)(param_1 + 0x10),iVar2,"ftime");
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      else {
        if (*(int *)(iVar13 + 0x230) == 0 && (local_50 != 0 || iStack_4c != 0)) {
          uVar24 = av_gettime_relative();
          iVar2 = (int)((ulonglong)uVar24 >> 0x20);
          bVar21 = local_50 < (uint)uVar24;
          if ((int)((iStack_4c - iVar2) - (uint)bVar21) < 0 !=
              (SBORROW4(iStack_4c,iVar2) != SBORROW4(iStack_4c - iVar2,(uint)bVar21)))
          goto LAB_0008f3ee;
          iVar2 = *piVar20;
        }
        iVar2 = FUN_0002f290(*(undefined4 *)(param_1 + 0x10),iVar2,"ftime");
        if (iVar2 < 0) {
          if (iVar2 != -0xb) {
            return iVar2;
          }
          goto LAB_0008f3ee;
        }
      }
      iVar9 = *(int *)(param_1 + 0xc);
      iVar11 = *(int *)(iVar9 + 8);
      if (iVar11 != 1) {
        if ((iVar2 < 8) || (*(int *)(iVar9 + 0x230) != 0)) {
LAB_0008f6b2:
          av_log(param_1,0x18,"Unable to pick stream for packet\n");
        }
        else {
          cVar1 = *(char *)(*(int *)(iVar9 + 0x1690) + 1);
          bVar3 = cVar1 + 0x40;
          bVar8 = cVar1 + 0x38;
          bVar22 = 9 < bVar8;
          bVar21 = bVar8 == 10;
          if (10 < bVar8) {
            bVar22 = 2 < bVar3;
            bVar21 = bVar3 == 3;
          }
          if (bVar22 && !bVar21) {
            iVar6 = 0;
            if (0 < iVar11) {
              puVar4 = (undefined4 *)(*(int *)(iVar9 + 0xc) + -4);
              do {
                puVar4 = puVar4 + 1;
                puVar18 = (undefined4 *)*puVar4;
                iVar6 = iVar6 + 1;
                if ((*(byte *)(*piVar20 + 1) & 0x7f) == puVar18[299]) {
                  iVar6 = puVar18[1];
                  local_2c[0] = puVar18;
                  goto LAB_0008f594;
                }
              } while (iVar11 != iVar6);
            }
            goto LAB_0008f6b2;
          }
          if (iVar11 < 1) goto LAB_0008f6b2;
          puVar4 = (undefined4 *)(*(int *)(iVar9 + 0xc) + -4);
          iVar9 = 0;
          bVar21 = false;
          do {
            puVar4 = puVar4 + 1;
            iVar9 = iVar9 + 1;
            iVar6 = ((undefined4 *)*puVar4)[1];
            if (iVar6 != 0) {
              uVar10 = *(uint *)(*piVar20 + 4);
              if (*(uint *)(iVar6 + 0xc) ==
                  (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                  uVar10 >> 0x18)) {
                local_2c[0] = (undefined4 *)*puVar4;
                goto LAB_0008f59a;
              }
              if (*(uint *)(iVar6 + 0xc) == 0) {
                bVar21 = true;
              }
            }
          } while (iVar11 != iVar9);
          if (!bVar21) goto LAB_0008f6b2;
          av_log(param_1,0x18,"Unable to pick stream for packet - SSRC not known for all streams\n")
          ;
        }
        if (local_48 == (undefined4 *)0x0) {
          return -0xb;
        }
LAB_0008f3ee:
        if (*(int *)(iVar13 + 0x230) != 0) {
          return -0xb;
        }
        local_2c[0] = local_48;
        iVar2 = FUN_00086390(local_48[1],param_2,0);
        goto LAB_0008f5ca;
      }
      local_2c[0] = (undefined4 *)**(undefined4 **)(iVar9 + 0xc);
      if (iVar2 == 0) {
        return -0x20464f45;
      }
      iVar6 = local_2c[0][1];
LAB_0008f594:
      if (iVar6 == 0) {
LAB_0008f40e:
        iVar9 = *(int *)(iVar13 + 0x230);
        goto LAB_0008f412;
      }
LAB_0008f59a:
      iVar9 = *(int *)(iVar13 + 0x230);
      if (iVar9 != 0) goto LAB_0008f412;
      FUN_00085e1c(iVar6,0,*(undefined4 *)(param_1 + 0x10),iVar2);
      iVar9 = *(int *)(iVar13 + 0x230);
      if (iVar9 == 1) goto LAB_0008f5ba;
LAB_0008f418:
      if (iVar9 == 0) {
        iVar2 = FUN_00086390(local_2c[0][1],param_2,piVar20,iVar2);
        if (local_2c[0][0x12e] != 0) {
          if (*(int *)(iVar13 + 0x234) == 0x10) {
            uVar5 = *(undefined4 *)(param_1 + 0x10);
          }
          else {
            uVar5 = 0;
          }
          FUN_000860b8(local_2c[0][1],*local_2c[0],uVar5);
        }
        puVar4 = local_2c[0];
        if (-1 < iVar2) goto LAB_0008f63e;
        iVar9 = local_2c[0][1];
        if (*(int *)(iVar9 + 0x22c) != -0x80000000 || *(int *)(iVar9 + 0x228) != 0) {
          if ((int)local_2c[0][2] < 0) {
            iVar11 = 0;
          }
          else {
            iVar11 = *(int *)(*(int *)(param_1 + 0x1c) + local_2c[0][2] * 4);
          }
          if (0 < *(int *)(iVar13 + 8)) {
            piVar19 = *(int **)(iVar13 + 0xc) + *(int *)(iVar13 + 8);
            piVar15 = *(int **)(iVar13 + 0xc);
            do {
              while( true ) {
                piVar16 = piVar15 + 1;
                iVar6 = *(int *)(*piVar15 + 8);
                if (-1 < iVar6) break;
LAB_0008f78e:
                piVar15 = piVar16;
                if (piVar16 == piVar19) goto LAB_0008f7fa;
              }
              iVar14 = *(int *)(*piVar15 + 4);
              iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + iVar6 * 4);
              if ((iVar6 == 0 || (iVar14 == 0 || iVar11 == 0)) ||
                 (*(int *)(iVar14 + 0x22c) != -0x80000000 || *(int *)(iVar14 + 0x228) != 0))
              goto LAB_0008f78e;
              uVar7 = *(undefined4 *)(iVar9 + 0x238);
              uVar12 = *(undefined4 *)(iVar9 + 0x23c);
              uVar5 = *(undefined4 *)(iVar6 + 0x28);
              *(undefined8 *)(iVar14 + 0x228) = *(undefined8 *)(iVar9 + 0x228);
              uVar24 = av_rescale_q(uVar7,uVar12,*(undefined4 *)(iVar11 + 0x28),
                                    *(undefined4 *)(iVar11 + 0x2c),uVar5);
              *(undefined8 *)(iVar14 + 0x238) = uVar24;
              piVar15 = piVar16;
            } while (piVar16 != piVar19);
          }
LAB_0008f7fa:
          plVar17 = (longlong *)(param_1 + 0x478);
          if (*(int *)(param_1 + 0x47c) == -0x80000000 && *(int *)plVar17 == 0) {
            lVar25 = av_rescale(*(undefined4 *)(iVar9 + 0x228),*(int *)(iVar9 + 0x22c) + 0x7c558180,
                                1000000,0,0);
            iVar11 = *(int *)(iVar9 + 4);
            *plVar17 = lVar25;
            if (iVar11 != 0) {
              uVar24 = VectorShiftRight(CONCAT44(*(undefined4 *)(iVar11 + 0x2c),
                                                 *(undefined4 *)(iVar11 + 0x2c)),0x20);
              lVar23 = (longlong)*(int *)(iVar11 + 0x28) * 1000000;
              lVar23 = av_rescale(*(undefined4 *)(iVar9 + 0x238),*(undefined4 *)(iVar9 + 0x23c),
                                  (int)lVar23,(int)((ulonglong)lVar23 >> 0x20),uVar24);
              *plVar17 = lVar25 - lVar23;
            }
          }
        }
        if (iVar2 == -0xcb) {
          uVar5 = puVar4[2];
          iVar2 = *(int *)(iVar13 + 0x168c) + 1;
          *(int *)(iVar13 + 0x168c) = iVar2;
          av_log(param_1,0x30,"Received BYE for stream %d (%d/%d)\n",uVar5,iVar2);
          if (*(int *)(iVar13 + 0x168c) == *(int *)(iVar13 + 8)) {
            return -0x20464f45;
          }
        }
      }
      else {
        if (*(int *)(iVar13 + 0x1678) == 0) {
          return -0x41444e49;
        }
        iVar9 = avpriv_mpegts_parse_packet(*(int *)(iVar13 + 0x1678),param_2,*piVar20,iVar2);
        if (-1 < iVar9) {
          if (iVar9 < iVar2) {
            *(int *)(iVar13 + 0x1680) = iVar2;
            *(undefined4 *)(iVar13 + 0xe5c) = *(undefined4 *)(iVar13 + 0x1678);
            *(int *)(iVar13 + 0x167c) = iVar9;
            return 1;
          }
          return 0;
        }
      }
    }
    if (*(int *)(iVar13 + 0x230) != 0) goto LAB_0008f3ac;
LAB_0008f446:
    iVar9 = 0;
    iVar2 = *(int *)(iVar13 + 8);
    if (iVar2 < 1) break;
    lVar25 = 0;
    do {
      while( true ) {
        lVar23 = lVar25;
        if (*(int *)(*(int *)(*(int *)(iVar13 + 0xc) + iVar9 * 4) + 4) != 0) break;
LAB_0008f482:
        iVar9 = iVar9 + 1;
        lVar25 = lVar23;
        if (iVar2 <= iVar9) goto LAB_0008f4b2;
      }
      lVar23 = FUN_0008637c();
      if ((lVar23 != 0) &&
         (lVar25 == 0 ||
          (int)(((int)((ulonglong)lVar23 >> 0x20) - (int)((ulonglong)lVar25 >> 0x20)) -
               (uint)((uint)lVar23 < (uint)lVar25)) < 0)) {
        iVar2 = *(int *)(iVar13 + 8);
        local_48 = *(undefined4 **)(*(int *)(iVar13 + 0xc) + iVar9 * 4);
        goto LAB_0008f482;
      }
      iVar2 = *(int *)(iVar13 + 8);
      iVar9 = iVar9 + 1;
      lVar23 = lVar25;
    } while (iVar9 < iVar2);
LAB_0008f4b2:
    if (lVar23 == 0) break;
    uVar10 = *(uint *)(param_1 + 0x438);
    local_50 = (uint)lVar23 + uVar10;
    iStack_4c = (int)((ulonglong)lVar23 >> 0x20) +
                ((int)uVar10 >> 0x1f) + (uint)CARRY4((uint)lVar23,uVar10);
    iVar2 = *piVar20;
  } while( true );
  local_48 = (undefined4 *)0x0;
  local_50 = 0;
  iStack_4c = 0;
  goto LAB_0008f3ac;
}
