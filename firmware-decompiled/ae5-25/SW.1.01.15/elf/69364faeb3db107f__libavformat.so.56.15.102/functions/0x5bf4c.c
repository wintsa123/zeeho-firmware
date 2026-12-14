// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_rescale、SBORROW4、avio_seek、av_log、av_get_packet，使用字符串 "stream %d, offset 0x%llx: partial file "，并访问全局量 LAB_0005bf90，根据条件分支处理。
// 名称：FUN_0005bf4c
// 地址：0x5bf4c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0005bf4c(int param_1,int param_2)

{
  void *__dest;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_r1;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint *puVar12;
  code *pcVar13;
  uint uVar14;
  uint uVar15;
  int *piVar17;
  int *piVar16;
  int iVar18;
  uint *puVar19;
  int iVar20;
  bool bVar21;
  longlong lVar22;
  longlong lVar23;
  longlong lVar24;
  undefined8 uVar25;
  longlong lVar26;
  longlong lVar27;
  uint local_70;
  int iStack_6c;
  int local_68;
  int local_54;
  undefined1 auStack_48 [4];
  int local_44;
  int local_40;
  undefined4 uStack_3c;
  undefined8 local_38;

  iVar20 = *(int *)(param_1 + 0xc);
  *(int *)(iVar20 + 4) = param_1;
  local_54 = 0x524c4341;
  local_68 = 0;
LAB_0005bf90:
  while (*(int *)(param_1 + 0x18) != 0) {
    piVar6 = *(int **)(param_1 + 0x1c) + *(int *)(param_1 + 0x18);
    puVar19 = (uint *)0x0;
    lVar23 = 0x7fffffffffffffff;
    piVar16 = *(int **)(param_1 + 0x1c);
    do {
      while( true ) {
        iStack_6c = (int)((ulonglong)lVar23 >> 0x20);
        local_70 = (uint)lVar23;
        piVar17 = piVar16 + 1;
        iVar10 = *piVar16;
        piVar7 = *(int **)(iVar10 + 0xc);
        iVar18 = *piVar7;
        piVar16 = piVar17;
        if (iVar18 != 0) break;
LAB_0005bfd4:
        if (piVar6 == piVar17) goto LAB_0005c042;
      }
      if (*(int *)(iVar10 + 0x19c) <= piVar7[0x1e]) goto LAB_0005bfd4;
      puVar12 = (uint *)(piVar7[0x1e] * 0x18 + *(int *)(iVar10 + 0x198));
      lVar22 = av_rescale(puVar12[2],puVar12[3],1000000,0,piVar7[0x17],piVar7[0x17] >> 0x1f);
      iVar4 = (int)((ulonglong)lVar22 >> 0x20);
      uVar2 = (uint)lVar22;
      if (puVar19 == (uint *)0x0) {
LAB_0005bfcc:
        puVar19 = puVar12;
        local_68 = iVar10;
        lVar23 = lVar22;
        goto LAB_0005bfd4;
      }
      if (*(int *)(*(int *)(param_1 + 0x10) + 0x58) != 0) {
        if (iVar18 == *(int *)(param_1 + 0x10)) {
          lVar24 = (lVar23 - lVar22) + 1000000;
          iVar18 = (int)((ulonglong)lVar24 >> 0x20);
          bVar21 = iVar18 == 0;
          if (iVar18 == 0) {
            bVar21 = (uint)lVar24 < 0x1e8481;
          }
          if (bVar21) goto LAB_0005c02c;
          if ((int)((iVar4 - iStack_6c) - (uint)(uVar2 < local_70)) < 0 !=
              (SBORROW4(iVar4,iStack_6c) != SBORROW4(iVar4 - iStack_6c,(uint)(uVar2 < local_70)))) {
            puVar19 = puVar12;
            local_68 = iVar10;
            lVar23 = lVar22;
          }
        }
        else if ((int)((iVar4 - iStack_6c) - (uint)(uVar2 < local_70)) < 0 !=
                 (SBORROW4(iVar4,iStack_6c) != SBORROW4(iVar4 - iStack_6c,(uint)(uVar2 < local_70)))
                ) goto LAB_0005bfcc;
        goto LAB_0005bfd4;
      }
LAB_0005c02c:
      uVar2 = puVar12[1];
      uVar8 = puVar19[1];
      if ((int)((uVar2 - uVar8) - (uint)(*puVar12 < *puVar19)) < 0 !=
          (SBORROW4(uVar2,uVar8) != SBORROW4(uVar2 - uVar8,(uint)(*puVar12 < *puVar19))))
      goto LAB_0005bfcc;
    } while (piVar6 != piVar17);
LAB_0005c042:
    if (puVar19 == (uint *)0x0) break;
    puVar11 = *(undefined4 **)(local_68 + 0xc);
    uVar2 = *(uint *)(iVar20 + 0x80);
    uVar8 = *(uint *)(iVar20 + 0x84);
    puVar11[0x1e] = puVar11[0x1e] + 1;
    iVar10 = 0;
    if (uVar2 != 0 || uVar8 != 0) {
      uVar14 = *puVar19;
      uVar15 = puVar19[1];
      uVar3 = (int)puVar19[4] >> 2;
      if ((int)((uVar8 - uVar15) - (uint)(uVar2 < uVar14)) < 0 !=
          (SBORROW4(uVar8,uVar15) != SBORROW4(uVar8 - uVar15,(uint)(uVar2 < uVar14)))) {
        uVar15 = uVar8;
        uVar14 = uVar2;
      }
      uVar5 = uVar2 - uVar14;
      iVar18 = (uVar8 - uVar15) - (uint)(uVar2 < uVar14);
      iVar10 = (int)puVar19[4] >> 0x1f;
      *puVar19 = uVar14;
      puVar19[1] = uVar15;
      if ((int)((iVar18 - iVar10) - (uint)(uVar5 < uVar3)) < 0 !=
          (SBORROW4(iVar18,iVar10) != SBORROW4(iVar18 - iVar10,(uint)(uVar5 < uVar3)))) {
        uVar3 = uVar5;
      }
      puVar19[4] = puVar19[4] & 3 | uVar3 << 2;
    }
    iVar18 = *(int *)(local_68 + 0x4c);
    if (iVar18 != 0x30) {
      lVar23 = avio_seek(*puVar11,iVar10,*puVar19,puVar19[1],0);
      if (lVar23 != *(longlong *)puVar19) {
        av_log(*(undefined4 *)(iVar20 + 4),0x10,"stream %d, offset 0x%llx: partial file\n",
               puVar11[2],*puVar19,puVar19[1]);
        return -0x41444e49;
      }
      iVar10 = av_get_packet(*puVar11,param_2,(int)puVar19[4] >> 2);
      if (iVar10 < 0) {
        return iVar10;
      }
      if (puVar11[300] != 0) {
        __dest = (void *)av_packet_new_side_data(param_2,0,0x400);
        if (__dest == (void *)0x0) {
          av_log(*(undefined4 *)(iVar20 + 4),0x10,"Cannot append palette to packet\n");
        }
        else {
          memcpy(__dest,puVar11 + 0x2c,0x400);
          puVar11[300] = 0;
        }
      }
      if ((*(int *)(iVar20 + 0x20) != 0) && (puVar11[0x21] != 0)) {
        avpriv_dv_produce_packet
                  (*(int *)(iVar20 + 0x20),param_2,*(undefined4 *)(param_2 + 0x18),
                   *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x40),
                   *(undefined4 *)(param_2 + 0x44));
        av_freep(param_2 + 0x18);
        uVar1 = *(undefined4 *)(iVar20 + 0x20);
        *(undefined4 *)(param_2 + 0x1c) = 0;
        iVar10 = avpriv_dv_get_packet(uVar1,param_2);
        if (iVar10 < 0) {
          return iVar10;
        }
      }
      iVar18 = *(int *)(local_68 + 0x4c);
    }
    uVar2 = puVar19[2];
    uVar8 = puVar19[3];
    iVar10 = puVar11[9];
    *(undefined4 *)(param_2 + 0x20) = puVar11[2];
    *(uint *)(param_2 + 0x10) = uVar2;
    *(uint *)(param_2 + 0x14) = uVar8;
    if ((iVar10 == 0) || (uVar14 = puVar11[0xe], (uint)puVar11[8] <= uVar14)) {
      if ((int)puVar11[0x1e] < *(int *)(local_68 + 0x19c)) {
        iVar10 = *(int *)(puVar11[0x1e] * 0x18 + *(int *)(local_68 + 0x198) + 8);
      }
      else {
        iVar10 = *(int *)(local_68 + 0x38);
      }
      *(uint *)(param_2 + 8) = uVar2;
      *(uint *)(param_2 + 0xc) = uVar8;
      *(uint *)(param_2 + 0x30) = iVar10 - uVar2;
    }
    else {
      uVar3 = puVar11[0x2b];
      uVar15 = *(uint *)(iVar10 + uVar14 * 8 + 4);
      iVar4 = puVar11[0xf];
      iVar9 = uVar8 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar2,uVar3) +
              ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar2 + uVar3,uVar15);
      bVar21 = iVar4 + 1 == *(int *)(iVar10 + uVar14 * 8);
      if (bVar21) {
        uVar14 = uVar14 + 1;
      }
      *(uint *)(param_2 + 8) = uVar2 + uVar3 + uVar15;
      *(int *)(param_2 + 0xc) = iVar9;
      if (bVar21) {
        iVar9 = 0;
      }
      puVar11[0xf] = iVar4 + 1;
      if (bVar21) {
        puVar11[0xf] = iVar9;
      }
      if (bVar21) {
        puVar11[0xe] = uVar14;
      }
      if (puVar11[0x28] != 0) {
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 *)(param_2 + 0x14) = 0x80000000;
      }
    }
    if (iVar18 != 0x30) {
      uVar2 = puVar19[4];
      uVar8 = puVar19[1];
      *(uint *)(param_2 + 0x40) = *puVar19;
      *(uint *)(param_2 + 0x44) = uVar8;
      *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | (byte)uVar2 & 1;
      return 0;
    }
  }
  *(undefined4 *)(iVar20 + 0x1c) = 0;
  if (*(int *)(iVar20 + 0x80) != 0 || *(int *)(iVar20 + 0x84) != 0) {
    uVar1 = 0;
    avio_seek(*(undefined4 *)(param_1 + 0x10));
    iVar10 = *(int *)(iVar20 + 0xa8);
    iVar18 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(iVar20 + 0x80) = 0;
    *(undefined4 *)(iVar20 + 0x84) = 0;
    if (iVar10 < 0xb) {
      lVar23 = 0;
      *(int *)(iVar20 + 0xa8) = iVar10 + 1;
      while( true ) {
        uVar2 = (uint)lVar23;
        iVar10 = avio_feof(iVar18);
        if (iVar10 != 0) break;
        local_38._0_4_ = 0xffffffff;
        local_38._4_4_ = 0x7fffffff;
        local_40 = iVar10;
        local_38._0_4_ = avio_rb32(iVar18);
        local_38._4_4_ = iVar10;
        local_40 = avio_rl32(iVar18);
        if ((local_40 == 0x65657266) && ((int)(uint)((uint)local_38 < 8) <= local_38._4_4_)) {
          if (*(int *)(iVar20 + 0x94) != 0) {
            avio_read(iVar18,auStack_48,8);
            avio_seek(iVar18,1,0xfffffff8,0xffffffff,1);
            if (local_44 == 0x766f6d63 || local_44 == 0x6468766d) {
              av_log(*(undefined4 *)(iVar20 + 4),0x10,"Detected moov in a free atom.\n");
              local_40 = 0x766f6f6d;
            }
            goto LAB_0005c232;
          }
          lVar23 = lVar23 + 8;
LAB_0005c3b6:
          lVar22 = local_38 + -8;
          if (lVar22 < 0) break;
        }
        else {
LAB_0005c232:
          bVar21 = 0xfffffff7 < uVar2;
          local_70 = uVar2 + 8;
          if (local_38._4_4_ == 0 && (uint)local_38 == 1) {
            if (lVar23 == 0x7ffffffffffffff0) break;
            bVar21 = 0xffffffef < uVar2;
            local_70 = uVar2 + 0x10;
            local_38 = avio_rb64(iVar18);
            local_38 = local_38 + -8;
          }
          iStack_6c = (int)((ulonglong)lVar23 >> 0x20) + (uint)bVar21;
          lVar23 = CONCAT44(iStack_6c,local_70);
          if (local_38 != 0) goto LAB_0005c3b6;
          lVar22 = CONCAT44(0x7fffffff - iStack_6c,-1 - local_70);
        }
        iStack_6c = (int)((ulonglong)lVar23 >> 0x20);
        local_70 = (uint)lVar23;
        iVar10 = (int)((ulonglong)lVar22 >> 0x20);
        uVar2 = -local_70 - 1;
        iStack_6c = 0x7fffffff - iStack_6c;
        bVar21 = (uint)lVar22 < uVar2;
        lVar24 = CONCAT44(iStack_6c,uVar2);
        if ((int)((iVar10 - iStack_6c) - (uint)bVar21) < 0 !=
            (SBORROW4(iVar10,iStack_6c) != SBORROW4(iVar10 - iStack_6c,(uint)bVar21))) {
          lVar24 = lVar22;
        }
        iVar10 = 0;
        iVar4 = local_54;
        do {
          local_38 = lVar24;
          if (iVar4 == local_40) {
            pcVar13 = (code *)(&DAT_000e09a4)[iVar10 * 2];
            if (pcVar13 != (code *)0x0) {
              lVar24 = avio_seek(iVar18,1,0,0,1);
              uVar25 = (*pcVar13)(iVar20,iVar18,local_40,uStack_3c,local_38);
              uVar1 = (undefined4)((ulonglong)uVar25 >> 0x20);
              if ((int)uVar25 < 0) {
                *(int *)(iVar20 + 0xa8) = *(int *)(iVar20 + 0xa8) + -1;
                return -0x20464f45;
              }
              lVar22 = local_38;
              if ((*(int *)(iVar20 + 0x18) != 0) && (*(int *)(iVar20 + 0x1c) != 0)) {
                if ((*(int *)(iVar18 + 0x58) != 0) &&
                   (-1 < *(int *)(*(int *)(iVar20 + 4) + 0x43c) << 0x1e)) {
                  lVar27 = lVar24 + local_38;
                  lVar26 = avio_size(iVar18);
                  uVar1 = (undefined4)((ulonglong)lVar26 >> 0x20);
                  lVar22 = local_38;
                  if (lVar27 != lVar26) goto LAB_0005c32e;
                  if ((*(int *)(iVar18 + 0x58) != 0) &&
                     (-1 < *(int *)(*(int *)(iVar20 + 4) + 0x43c) << 0x1e)) goto LAB_0005c37c;
                }
                *(longlong *)(iVar20 + 0x80) = lVar24 + local_38;
                goto LAB_0005c37c;
              }
LAB_0005c32e:
              local_38._4_4_ = (int)((ulonglong)lVar22 >> 0x20);
              iVar10 = local_38._4_4_;
              local_38._0_4_ = (uint)lVar22;
              uVar2 = (uint)local_38;
              local_38 = lVar22;
              lVar27 = avio_seek(iVar18,uVar1,0,0,1);
              iVar4 = (iVar10 - (int)((ulonglong)lVar27 >> 0x20)) - (uint)(uVar2 < (uint)lVar27);
              lVar24 = lVar24 + (lVar22 - lVar27);
              iVar10 = (int)lVar24;
              iVar9 = (int)((ulonglong)lVar24 >> 0x20);
              if (iVar9 < (int)(uint)(iVar10 == 0)) {
                if (lVar24 != 0) {
                  av_log(*(undefined4 *)(iVar20 + 4),0x18,
                         "overread end of atom \'%.4s\' by %lld bytes\n",&local_40,-iVar10,
                         -iVar9 - (uint)(iVar10 != 0));
                  avio_seek(iVar18,extraout_r1,iVar10,iVar9,1);
                }
                goto LAB_0005c35a;
              }
            }
            break;
          }
          iVar10 = iVar10 + 1;
          iVar4 = *(int *)(&DAT_000e09a0 + iVar10 * 8);
        } while (iVar4 != 0);
        avio_skip(iVar18,iVar4,(int)lVar24,(int)((ulonglong)lVar24 >> 0x20));
LAB_0005c35a:
        lVar23 = local_38 + lVar23;
        if (lVar23 == 0x7ffffffffffffff8) break;
      }
LAB_0005c37c:
      *(int *)(iVar20 + 0xa8) = *(int *)(iVar20 + 0xa8) + -1;
      iVar10 = avio_feof(*(undefined4 *)(param_1 + 0x10));
      if (iVar10 == 0) goto LAB_0005bf90;
    }
    else {
      av_log(*(undefined4 *)(iVar20 + 4),0x10,"Atoms too deeply nested\n",iVar10,uVar1);
    }
  }
  return -0x20464f45;
}
