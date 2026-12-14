// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek_time、av_free_packet、avio_seek、CARRY4、FUN_0007c668，使用字符串 "itime:0x%llx, pct:%d, ict:%d "，并访问全局量 DAT_00026ba8，根据条件分支处理。
// 名称：FUN_00029184
// 地址：0x29184
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00029184(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined *puVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
  undefined8 uVar20;
  longlong lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uVar24;
  uint local_80;
  int iStack_7c;
  undefined1 auStack_40 [20];

  iVar18 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
  iVar12 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x434) != 0) {
    iVar1 = param_2;
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar20 = avio_seek_time();
      iVar1 = (int)((ulonglong)uVar20 >> 0x20);
      iVar7 = (int)uVar20;
      if (-1 < iVar7) {
        iVar12 = *(int *)(param_1 + 0xc);
        puVar8 = (undefined *)(iVar12 + 0x210);
        *(undefined8 *)(&DAT_00026ba8 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026b08 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026b78 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026b7c + iVar12) = 0;
        *(undefined4 *)(&DAT_00026b80 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026b84 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026b88 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026b8c + iVar12) = 0;
        *(undefined4 *)(&DAT_00026b90 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026b94 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026b98 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026b9c + iVar12) = 0;
        *(undefined4 *)(&DAT_00026ba0 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026bb4 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026bb8 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026bbc + iVar12) = 0;
        do {
          av_free_packet(puVar8);
          *(undefined4 *)(puVar8 + 0x50) = 0;
          *(undefined4 *)(puVar8 + 0x54) = 0;
          puVar8[-4] = 0;
          puVar8 = puVar8 + 0x4c0;
        } while (&DAT_00026210 + iVar12 != puVar8);
        *(undefined4 *)(&DAT_00026bcc + iVar12) = 0;
        return iVar7;
      }
      if (iVar7 != -0x26) {
        return iVar7;
      }
    }
    if (param_4 == 0 && param_3 == 0) {
      iVar12 = *(int *)(param_1 + 0xc);
      puVar8 = (undefined *)(iVar12 + 0x210);
      *(int *)(&DAT_00026ba8 + iVar12) = param_3;
      *(int *)(&DAT_00026bac + iVar12) = param_4;
      *(undefined4 *)(&DAT_00026b08 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026b78 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026b7c + iVar12) = 0;
      *(undefined4 *)(&DAT_00026b80 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026b84 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026b88 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026b8c + iVar12) = 0;
      *(undefined4 *)(&DAT_00026b90 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026b94 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026b98 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026b9c + iVar12) = 0;
      *(undefined4 *)(&DAT_00026ba0 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026bb4 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026bb8 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026bbc + iVar12) = 0;
      do {
        av_free_packet(puVar8);
        *(undefined4 *)(puVar8 + 0x50) = 0;
        *(undefined4 *)(puVar8 + 0x54) = 0;
        puVar8[-4] = 0;
        puVar8 = puVar8 + 0x4c0;
      } while (puVar8 != &DAT_00026210 + iVar12);
      uVar11 = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(&DAT_00026bcc + iVar12) = 0;
      avio_seek(uVar11,extraout_r1_02,*(undefined4 *)(param_1 + 0x500),
                *(undefined4 *)(param_1 + 0x504),0);
      return 0;
    }
    iVar7 = *(int *)(&DAT_00026b28 + iVar12);
    if (iVar7 == 0) {
      iVar1 = *(int *)(param_1 + 0xc);
      uVar20 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
      uVar11 = (undefined4)((ulonglong)uVar20 >> 0x20);
      iVar7 = avio_seek(*(undefined4 *)(param_1 + 0x10),uVar11,
                        *(uint *)(&DAT_00026b20 + iVar1) + *(uint *)(&DAT_00026b18 + iVar1),
                        *(int *)(&DAT_00026b24 + iVar1) +
                        *(int *)(&DAT_00026b1c + iVar1) +
                        (uint)CARRY4(*(uint *)(&DAT_00026b20 + iVar1),
                                     *(uint *)(&DAT_00026b18 + iVar1)),0);
      if (-1 < iVar7) {
        iVar7 = FUN_0007c668(*(undefined4 *)(param_1 + 0x10),auStack_40);
        if (-1 < iVar7) {
LAB_000293ac:
          iVar7 = memcmp(auStack_40,&DAT_000ae8cc,0x10);
          if (iVar7 != 0) {
            lVar21 = avio_rl64(*(undefined4 *)(param_1 + 0x10));
            if ((int)(uint)((uint)lVar21 < 0x18) <= (int)((ulonglong)lVar21 >> 0x20)) {
              uVar22 = avio_feof(*(undefined4 *)(param_1 + 0x10));
              if ((int)uVar22 == 0) goto code_r0x00029398;
            }
            goto LAB_000294f8;
          }
          avio_rl64(*(undefined4 *)(param_1 + 0x10));
          iVar7 = FUN_0007c668(*(undefined4 *)(param_1 + 0x10),auStack_40);
          if (-1 < iVar7) {
            uVar22 = avio_rl64(*(undefined4 *)(param_1 + 0x10));
            uVar14 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
            iVar2 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
            iVar7 = iVar2;
            av_log(param_1,0x30,"itime:0x%llx, pct:%d, ict:%d\n");
            if (0 < iVar2) {
              local_80 = 0;
              iStack_7c = 0;
              iVar10 = -1;
              iVar13 = -1;
              do {
                uVar3 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
                uVar4 = avio_rl16(*(undefined4 *)(param_1 + 0x10));
                lVar21 = (ulonglong)*(uint *)(param_1 + 0x434) * (ulonglong)uVar3;
                uVar17 = (uint)lVar21;
                iVar15 = *(uint *)(param_1 + 0x500) + uVar17;
                iVar16 = *(int *)(param_1 + 0x504) +
                         *(uint *)(param_1 + 0x434) * ((int)uVar3 >> 0x1f) +
                         (int)((ulonglong)lVar21 >> 0x20) +
                         (uint)CARRY4(*(uint *)(param_1 + 0x500),uVar17);
                if (iVar16 != iVar13 || iVar15 != iVar10) {
                  uVar24 = 0;
                  uVar23 = av_rescale((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),local_80,
                                      iStack_7c,10000,uVar14,iVar7);
                  iVar10 = (uint)uVar23 - *(uint *)(&DAT_00026b60 + iVar1);
                  iVar13 = (int)((ulonglong)uVar23 >> 0x20) -
                           (uint)((uint)uVar23 < *(uint *)(&DAT_00026b60 + iVar1));
                  if (iVar13 < 0) {
                    iVar10 = 0;
                    iVar13 = 0;
                  }
                  av_log(param_1,0x30,"pktnum:%d, pktct:%d  pts: %lld\n",uVar3,uVar4,uVar24,iVar10,
                         iVar13);
                  uVar14 = *(undefined4 *)(param_1 + 0x434);
                  iVar7 = 0;
                  av_add_index_entry(*(undefined4 *)(*(int *)(param_1 + 0x1c) + param_2 * 4),0,
                                     iVar15,iVar16,iVar10,iVar13,uVar14,0,1);
                }
                bVar19 = 0xfffffffe < local_80;
                local_80 = local_80 + 1;
                iStack_7c = iStack_7c + (uint)bVar19;
                iVar10 = iVar15;
                iVar13 = iVar16;
              } while ((int)local_80 < iVar2);
            }
            *(uint *)(&DAT_00026b28 + iVar1) = (uint)(1 < iVar2);
LAB_000294f8:
            avio_seek(*(undefined4 *)(param_1 + 0x10),0,(int)uVar20,uVar11,0);
            iVar7 = *(int *)(&DAT_00026b28 + iVar12);
            iVar1 = extraout_r1;
            goto LAB_000291e4;
          }
        }
LAB_00029658:
        avio_seek(*(undefined4 *)(param_1 + 0x10),0,(int)uVar20,uVar11,0);
      }
      *(undefined4 *)(&DAT_00026b28 + iVar12) = 0xffffffff;
    }
    else {
LAB_000291e4:
      if (((0 < iVar7) && (*(int *)(iVar18 + 0x198) != 0)) &&
         (iVar12 = av_index_search_timestamp(iVar18,iVar1,param_3,param_4,param_5), -1 < iVar12)) {
        puVar6 = (undefined4 *)(iVar12 * 0x18 + *(int *)(iVar18 + 0x198));
        uVar11 = *puVar6;
        uVar14 = puVar6[1];
        av_log(param_1,0x30,"SEEKTO: %lld\n",puVar6,uVar11,uVar14);
        avio_seek(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,uVar11,uVar14,0);
        if (extraout_r1_01 < 0) {
          return -1;
        }
        iVar12 = *(int *)(param_1 + 0xc);
        puVar8 = (undefined *)(iVar12 + 0x210);
        *(undefined8 *)(&DAT_00026ba8 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026b08 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026b78 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026b7c + iVar12) = 0;
        *(undefined4 *)(&DAT_00026b80 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026b84 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026b88 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026b8c + iVar12) = 0;
        *(undefined4 *)(&DAT_00026b90 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026b94 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026b98 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026b9c + iVar12) = 0;
        *(undefined4 *)(&DAT_00026ba0 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026bb4 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026bb8 + iVar12) = 0;
        *(undefined4 *)(&DAT_00026bbc + iVar12) = 0;
        do {
          av_free_packet(puVar8);
          *(undefined4 *)(puVar8 + 0x50) = 0;
          *(undefined4 *)(puVar8 + 0x54) = 0;
          puVar8[-4] = 0;
          puVar8 = puVar8 + 0x4c0;
        } while (puVar8 != &DAT_00026210 + iVar12);
        *(undefined4 *)(&DAT_00026bcc + iVar12) = 0;
        piVar5 = *(int **)(param_1 + 0xc);
        piVar9 = piVar5 + 0x80;
        iVar12 = (int)piVar5 * -0x12f;
        do {
          piVar5 = piVar5 + 1;
          if ((-1 < *piVar5) &&
             (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + *piVar5 * 4) + 8) + 8) == 0)) {
            *(undefined4 *)((int)piVar5 * 0x130 + -0x248 + iVar12) = 1;
          }
        } while (piVar5 != piVar9);
        return 0;
      }
    }
    iVar12 = FUN_0009f080(param_1,param_2,param_3,param_4,param_5);
    if (-1 < iVar12) {
      iVar12 = *(int *)(param_1 + 0xc);
      puVar8 = (undefined *)(iVar12 + 0x210);
      *(undefined8 *)(&DAT_00026ba8 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026b08 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026b78 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026b7c + iVar12) = 0;
      *(undefined4 *)(&DAT_00026b80 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026b84 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026b88 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026b8c + iVar12) = 0;
      *(undefined4 *)(&DAT_00026b90 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026b94 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026b98 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026b9c + iVar12) = 0;
      *(undefined4 *)(&DAT_00026ba0 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026bb4 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026bb8 + iVar12) = 0;
      *(undefined4 *)(&DAT_00026bbc + iVar12) = 0;
      do {
        av_free_packet(puVar8);
        *(undefined4 *)(puVar8 + 0x50) = 0;
        *(undefined4 *)(puVar8 + 0x54) = 0;
        puVar8[-4] = 0;
        puVar8 = puVar8 + 0x4c0;
      } while (&DAT_00026210 + iVar12 != puVar8);
      *(undefined4 *)(&DAT_00026bcc + iVar12) = 0;
      piVar5 = *(int **)(param_1 + 0xc);
      piVar9 = piVar5 + 0x80;
      iVar12 = (int)piVar5 * -0x12f;
      do {
        piVar5 = piVar5 + 1;
        if ((-1 < *piVar5) &&
           (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + *piVar5 * 4) + 8) + 8) == 0)) {
          *(undefined4 *)((int)piVar5 * 0x130 + -0x248 + iVar12) = 1;
        }
      } while (piVar9 != piVar5);
      return 0;
    }
  }
  return -1;
code_r0x00029398:
  avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar22 >> 0x20),(int)(lVar21 + -0x18),
            (int)((ulonglong)(lVar21 + -0x18) >> 0x20));
  iVar7 = FUN_0007c668(*(undefined4 *)(param_1 + 0x10),auStack_40);
  if (iVar7 < 0) goto LAB_00029658;
  goto LAB_000293ac;
}
