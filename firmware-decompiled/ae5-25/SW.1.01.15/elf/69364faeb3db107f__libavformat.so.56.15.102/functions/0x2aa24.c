// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0002a6e0、av_log、abort、av_index_search_timestamp、FUN_000adb1c，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0002abc8，根据条件分支处理。
// 名称：FUN_0002aa24
// 地址：0x2aa24
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0002aa24(int param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar3;
  int extraout_r1_01;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  uint in_fpscr;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined8 uVar19;
  longlong lVar20;
  uint local_50;
  uint uStack_4c;
  undefined4 uStack_3c;

  iVar9 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar9 + 0x48) == 0) {
    if (*(int *)(iVar9 + 0x38) == 0) {
      FUN_0002a6e0();
      *(uint *)(iVar9 + 0x38) = *(uint *)(iVar9 + 0x38) | 1;
    }
    if (param_2 < 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","stream_index >= 0","libavformat/avidec.c",0x6cb);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    param_2 = param_2 << 2;
  }
  else {
    param_2 = 0;
    if (*(int *)(iVar9 + 0x38) == 0) {
      FUN_0002a6e0();
      *(uint *)(iVar9 + 0x38) = *(uint *)(iVar9 + 0x38) | 1;
      param_2 = 0;
    }
  }
  iVar13 = *(int *)(*(int *)(param_1 + 0x1c) + param_2);
  iVar10 = *(int *)(iVar13 + 0xc);
  uVar4 = *(uint *)(iVar10 + 0x18);
  if ((int)uVar4 < 1) {
    uVar4 = 1;
  }
  iVar2 = param_3 * ((int)uVar4 >> 0x1f) + uVar4 * param_4;
  iVar2 = av_index_search_timestamp
                    (iVar13,iVar2,(int)((ulonglong)uVar4 * (ulonglong)param_3),
                     (int)((ulonglong)uVar4 * (ulonglong)param_3 >> 0x20) + iVar2,param_5);
  if (iVar2 < 0) {
    if (*(int *)(iVar13 + 0x19c) < 1) {
      uVar1 = 0xbebbb1b7;
    }
    else {
      iVar2 = *(int *)(iVar13 + 0x198);
      iVar9 = *(int *)(iVar13 + 0x19c) * 0x18 + iVar2;
      uVar4 = *(uint *)(iVar10 + 0x18);
      if ((int)uVar4 < 1) {
        uVar4 = 1;
      }
      av_log(param_1,0x30,"Failed to find timestamp %lld in index %lld .. %lld\n",uVar4,
             (int)((ulonglong)uVar4 * (ulonglong)param_3),
             (int)((ulonglong)uVar4 * (ulonglong)param_3 >> 0x20) +
             param_3 * ((int)uVar4 >> 0x1f) + uVar4 * param_4,*(undefined4 *)(iVar2 + 8),
             *(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar9 + -0x10),
             *(undefined4 *)(iVar9 + -0xc));
      uVar1 = 0xbebbb1b7;
    }
  }
  else {
    iVar10 = *(int *)(iVar10 + 0x18);
    puVar6 = (uint *)(iVar2 * 0x18 + *(int *)(iVar13 + 0x198));
    if (iVar10 < 1) {
      iVar10 = 1;
    }
    local_50 = *puVar6;
    uStack_4c = puVar6[1];
    uVar19 = FUN_000adb1c(puVar6[2],puVar6[3],iVar10,iVar10 >> 0x1f);
    iVar10 = (int)((ulonglong)uVar19 >> 0x20);
    uVar1 = (undefined4)uVar19;
    if (*(int *)(iVar9 + 0x48) == 0) {
      uVar4 = *(uint *)(param_1 + 0x18);
      iVar2 = iVar10;
      if (uVar4 != 0) {
        uVar8 = 0;
        do {
          while( true ) {
            iVar12 = *(int *)(*(int *)(param_1 + 0x1c) + uVar8 * 4);
            iVar7 = *(int *)(iVar12 + 0xc);
            *(undefined4 *)(iVar7 + 8) = 0;
            *(undefined4 *)(iVar7 + 0xc) = 0;
            if (*(int *)(iVar7 + 0x438) == 0) break;
            uVar19 = av_rescale_q(uVar1,iVar10,*(undefined4 *)(iVar13 + 0x28),
                                  *(undefined4 *)(iVar13 + 0x2c),*(undefined4 *)(iVar12 + 0x28),
                                  *(undefined4 *)(iVar12 + 0x2c));
            av_free_packet(iVar7 + 0x440);
            iVar2 = avformat_seek_file(*(undefined4 *)(iVar7 + 0x438),0,0,0x80000000,uVar19,uVar19,0
                                      );
            if (iVar2 < 0) {
              uVar19 = avformat_seek_file(*(undefined4 *)(iVar7 + 0x438),0,(int)uVar19,
                                          (int)((ulonglong)uVar19 >> 0x20),uVar19,0x7fffffffffffffff
                                          ,0);
              iVar2 = (int)((ulonglong)uVar19 >> 0x20);
              if ((int)uVar19 < 0) goto LAB_0002abc8;
            }
            FUN_0009fed4(*(undefined4 *)(iVar7 + 0x438),iVar7 + 0x440);
            uVar4 = *(uint *)(param_1 + 0x18);
            uVar8 = uVar8 + 1;
            iVar2 = extraout_r1_00;
            if (uVar4 <= uVar8) goto LAB_0002ac44;
          }
          iVar2 = 0;
          if (0 < *(int *)(iVar12 + 0x19c)) {
            dVar18 = (double)VectorSignedToFloat(*(undefined4 *)(iVar12 + 0x28),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(iVar12 + 0x2c),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar16 = (double)VectorUnsignedToFloat
                                       (*(undefined4 *)(iVar7 + 0x10),(byte)(in_fpscr >> 0x16) & 3);
            dVar15 = (double)VectorUnsignedToFloat
                                       (*(undefined4 *)(iVar7 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
            in_fpscr = in_fpscr & 0xfffffff;
            if ((dVar18 / dVar17) * 1e-08 <= ABS(dVar18 / dVar17 - dVar16 / dVar15)) {
              av_log(0,0,"Assertion %s failed at %s:%d\n",
                     "fabs(av_q2d(st2->time_base) - ast2->scale / (double)ast2->rate) < av_q2d(st2->time_base) * 0.00000001"
                     ,"libavformat/avidec.c",0x703);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            lVar20 = av_rescale_q(uVar1,iVar10,*(undefined4 *)(iVar13 + 0x28),
                                  *(undefined4 *)(iVar13 + 0x2c),*(undefined4 *)(iVar12 + 0x28),
                                  *(undefined4 *)(iVar12 + 0x2c));
            iVar2 = *(int *)(iVar7 + 0x18);
            if (iVar2 < 1) {
              iVar2 = 1;
            }
            uVar4 = param_5;
            if (*(int *)(*(int *)(iVar12 + 8) + 8) != 0) {
              uVar4 = param_5 | 4;
            }
            uVar4 = av_index_search_timestamp
                              (iVar12,uVar4 | 1,(int)(lVar20 * iVar2),
                               (int)((ulonglong)(lVar20 * iVar2) >> 0x20),uVar4 | 1);
            puVar6 = (uint *)((uVar4 & ~((int)uVar4 >> 0x1f)) * 0x18 + *(int *)(iVar12 + 0x198));
            uVar4 = *puVar6;
            uVar3 = puVar6[1];
            *(uint *)(iVar7 + 0x498) = uVar4;
            *(uint *)(iVar7 + 0x49c) = uVar3;
            iVar2 = (uVar3 - uStack_4c) - (uint)(uVar4 < local_50);
            if (iVar2 < 0 !=
                (SBORROW4(uVar3,uStack_4c) != SBORROW4(uVar3 - uStack_4c,(uint)(uVar4 < local_50))))
            {
              local_50 = uVar4;
              uStack_4c = uVar3;
            }
LAB_0002abc8:
            uVar4 = *(uint *)(param_1 + 0x18);
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar4);
LAB_0002ac44:
        if (uVar4 != 0) {
          uVar8 = 0;
          do {
            while( true ) {
              iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + uVar8 * 4);
              puVar11 = *(undefined4 **)(iVar7 + 0xc);
              if ((puVar11[0x10e] != 0) || (*(int *)(iVar7 + 0x19c) < 1)) break;
              lVar20 = av_rescale_q(uVar1,iVar10,*(undefined4 *)(iVar13 + 0x28),
                                    *(undefined4 *)(iVar13 + 0x2c),*(undefined4 *)(iVar7 + 0x28),
                                    *(undefined4 *)(iVar7 + 0x2c));
              iVar2 = puVar11[6];
              if (iVar2 < 1) {
                iVar2 = 1;
              }
              uVar19 = VectorShiftRight(CONCAT44(iVar2,iVar2),0x20);
              uStack_3c = (undefined4)((ulonglong)uVar19 >> 0x20);
              lVar20 = lVar20 * CONCAT44(uStack_3c,iVar2);
              uVar4 = param_5;
              if (*(int *)(*(int *)(iVar7 + 8) + 8) != 0) {
                uVar4 = param_5 | 4;
              }
              uVar4 = av_index_search_timestamp
                                (iVar7,uVar4 | 1,(int)lVar20,(int)((ulonglong)lVar20 >> 0x20),
                                 uVar4 | 1);
              uVar3 = uVar4 & ~((int)uVar4 >> 0x1f);
              if (*(int *)(iVar9 + 0x40) == 0) {
                if ((int)uVar4 < 1) {
                  iVar7 = *(int *)(iVar7 + 0x198);
                }
                else {
                  iVar12 = uVar3 * 0x18;
                  iVar7 = *(int *)(iVar7 + 0x198);
                  iVar2 = iVar7 + iVar12;
                  do {
                    iVar5 = *(int *)(iVar2 + -0x14);
                    bVar14 = *(uint *)(iVar2 + -0x18) < local_50;
                    if ((int)((iVar5 - uStack_4c) - (uint)bVar14) < 0 !=
                        (SBORROW4(iVar5,uStack_4c) != SBORROW4(iVar5 - uStack_4c,(uint)bVar14))) {
                      iVar7 = iVar7 + iVar12;
                      break;
                    }
                    uVar3 = uVar3 - 1;
                    iVar12 = iVar12 + -0x18;
                    iVar2 = iVar2 + -0x18;
                  } while (uVar3 != 0);
                }
              }
              else {
                iVar7 = uVar3 * 0x18 + *(int *)(iVar7 + 0x198);
              }
              uVar4 = *(uint *)(param_1 + 0x18);
              uVar8 = uVar8 + 1;
              iVar2 = *(int *)(iVar7 + 0xc);
              *puVar11 = *(undefined4 *)(iVar7 + 8);
              puVar11[1] = iVar2;
              if (uVar4 <= uVar8) goto LAB_0002ad1e;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar4);
        }
      }
LAB_0002ad1e:
      avio_seek(*(undefined4 *)(param_1 + 0x10),iVar2,local_50,uStack_4c,0);
      if (-1 < extraout_r1_01) {
        *(undefined4 *)(iVar9 + 0x44) = 0xffffffff;
        *(undefined4 *)(iVar9 + 0x58) = 0x80000000;
        *(undefined4 *)(iVar9 + 0x5c) = 0xffffffff;
        return 0;
      }
      av_log(param_1,0x10,"Seek failed\n");
      uVar1 = 0xffffffff;
    }
    else {
      avio_seek(*(undefined4 *)(param_1 + 0x10),iVar10,local_50,uStack_4c,0);
      if (extraout_r1 < 0) {
        uVar1 = 0xffffffff;
      }
      else {
        FUN_000389a0(*(undefined4 *)(iVar9 + 0x48),extraout_r1,uVar1,iVar10);
        uVar1 = 0;
        *(undefined4 *)(iVar9 + 0x44) = 0xffffffff;
      }
    }
  }
  return uVar1;
}
