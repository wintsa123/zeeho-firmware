// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_skip、avio_rl32、av_malloc、avio_read、av_free，使用字符串 "chunk larger than array %d>%d "，并访问全局量 LAB_00021cba，根据条件分支处理。
// 名称：FUN_00021bf0
// 地址：0x21bf0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00021bf0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  bool bVar20;

  puVar14 = *(undefined4 **)(param_1 + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  puVar14[6] = 0x3f800000;
  puVar14[1] = 0;
  puVar14[2] = 0;
  avio_skip(uVar1,0,0xc,0);
  iVar2 = avio_rl32(uVar1);
  iVar3 = avio_rl32(uVar1);
  if (iVar2 == 0x5453494c) {
    uVar15 = iVar3 - 4;
    uVar12 = uVar15 >> 0x1f;
    iVar2 = avio_rl32(uVar1);
    if (iVar2 != 0x44414548) {
      uVar12 = 1;
    }
    if (uVar12 == 0) {
      iVar2 = av_malloc(uVar15);
      if (iVar2 == 0) {
        return 0xfffffff4;
      }
      uVar12 = avio_read(uVar1,iVar2,uVar15);
      if (uVar12 != uVar15) {
        av_free(iVar2);
        return 0xfffffffb;
      }
      iVar3 = iVar3 + -0xc;
      if (0 < iVar3) {
        iVar13 = 0;
        do {
          while( true ) {
            iVar17 = iVar2 + iVar13;
            iVar6 = *(int *)(iVar2 + iVar13);
            iVar16 = uVar15 - iVar13;
            uVar12 = *(uint *)(iVar17 + 4);
            if (uVar12 <= iVar16 - 8U) break;
            if (iVar6 == 0x6b727473 || iVar6 == 0x6b727476) {
              av_log(param_1,0x10,"chunk larger than array %d>%d\n",uVar12,iVar16 - 8U);
              return 0xbebbb1b7;
            }
            if (iVar6 != 0x5f647473) goto LAB_00021cba;
LAB_00021e56:
            if (iVar16 < 0x10) {
              pcVar9 = "std TAG truncated\n";
LAB_00021f68:
              av_log(param_1,0x10,pcVar9);
              uVar1 = 0xbebbb1b7;
              goto LAB_00021e42;
            }
            puVar14[6] = *(undefined4 *)(iVar17 + 0xc);
LAB_00021cba:
            iVar13 = iVar13 + 1;
            if (iVar3 <= iVar13) goto LAB_00021e04;
          }
          if (iVar6 == 0x5f647473) goto LAB_00021e56;
          if (iVar6 == 0x6b727476) {
            if (uVar12 != 0x44 || iVar16 < 0x4c) goto LAB_00021e36;
            puVar4 = (undefined4 *)avformat_new_stream(param_1,0);
            if (puVar4 != (undefined4 *)0x0) {
              avpriv_set_pts_info(puVar4,0x3c,1,
                                  (uint)(0.0 < (float)puVar14[6]) * (int)(float)puVar14[6]);
              iVar16 = puVar4[2];
              *puVar14 = *puVar4;
              *(undefined4 *)(iVar16 + 0x30) = 0x23;
              *(undefined4 *)(iVar16 + 8) = 0;
              uVar8 = av_mallocz(0x24);
              iVar6 = puVar4[2];
              *(undefined4 *)(iVar16 + 0x60) = uVar8;
              puVar11 = *(undefined4 **)(iVar6 + 0x60);
              if (puVar11 != (undefined4 *)0x0) {
                *(undefined4 *)(iVar6 + 100) = 4;
                iVar13 = iVar13 + 0x4c;
                *puVar11 = *(undefined4 *)(iVar17 + 0x10);
                iVar6 = puVar4[2];
                *(undefined4 *)(iVar6 + 0x78) = *(undefined4 *)(iVar17 + 0x24);
                *(undefined4 *)(iVar6 + 0x7c) = *(undefined4 *)(iVar17 + 0x28);
                goto LAB_00021cba;
              }
            }
LAB_00021f86:
            uVar1 = 0xfffffff4;
            goto LAB_00021e42;
          }
          if (iVar6 != 0x6b727473) goto LAB_00021cba;
          if (iVar16 < 0x30 || uVar12 != 0x28) goto LAB_00021e36;
          uVar12 = *(uint *)(iVar17 + 8);
          if (0x7fffffd < uVar12) {
            pcVar9 = "current_track too large\n";
            goto LAB_00021f68;
          }
          if ((int)puVar14[1] <= (int)uVar12) {
            iVar16 = uVar12 + 1;
            iVar6 = av_reallocp_array(puVar14 + 2,iVar16,0x20);
            if (iVar6 != 0) {
              uVar1 = 0xfffffff4;
              goto LAB_00021e42;
            }
            memset((void *)(puVar14[2] + puVar14[1] * 0x20),0,(iVar16 - puVar14[1]) * 0x20);
            puVar14[1] = iVar16;
          }
          iVar10 = puVar14[2];
          iVar18 = uVar12 * 0x20;
          iVar16 = *(int *)(iVar17 + 0xc);
          iVar5 = iVar10 + iVar18;
          *(int *)(iVar5 + 0x10) = iVar16;
          iVar7 = *(int *)(iVar17 + 0x24);
          *(int *)(iVar5 + 8) = iVar7;
          iVar19 = *(int *)(iVar17 + 0x28);
          iVar6 = iVar19;
          if (0 < iVar19) {
            iVar6 = iVar7;
          }
          *(int *)(iVar10 + iVar18) = iVar19;
          iVar17 = *(int *)(iVar17 + 0x2c);
          *(undefined8 *)(iVar5 + 0x18) = 0;
          *(int *)(iVar5 + 4) = iVar17;
          if (iVar17 < 1 || iVar6 < 1) {
            pcVar9 = "audio header invalid\n";
            goto LAB_00021f68;
          }
          bVar20 = iVar17 == 7;
          if (iVar17 < 8) {
            bVar20 = iVar16 == 0;
          }
          if (bVar20) {
            pcVar9 = "bits unspecified for non ADPCM\n";
            goto LAB_00021f68;
          }
          puVar4 = (undefined4 *)avformat_new_stream(param_1,0);
          if (puVar4 == (undefined4 *)0x0) goto LAB_00021f86;
          iVar6 = puVar14[2];
          puVar4[1] = uVar12;
          avpriv_set_pts_info(puVar4,0x3c,1,*(undefined4 *)(iVar6 + iVar18));
          iVar16 = puVar14[2] + iVar18;
          iVar17 = puVar4[2];
          iVar5 = *(int *)(puVar14[2] + iVar18);
          iVar6 = *(int *)(iVar16 + 4);
          iVar10 = *(int *)(iVar16 + 8);
          iVar7 = *(int *)(iVar16 + 0x10);
          *(undefined4 *)(iVar16 + 0xc) = *puVar4;
          *(undefined4 *)(iVar17 + 0x34) = 0;
          *(undefined4 *)(iVar17 + 8) = 1;
          *(int *)(iVar17 + 0x1a0) = iVar10;
          *(int *)(iVar17 + 0x19c) = iVar5;
          *(int *)(iVar17 + 0x318) = iVar6;
          *(int *)(iVar17 + 0x1b0) = iVar6 * iVar10;
          *(int *)(iVar17 + 0x48) = iVar6 * iVar5 * iVar10;
          if (iVar7 == 0) {
            if (iVar6 == 8) {
              uVar8 = 0x10005;
            }
            else {
              uVar8 = 0x10000;
            }
            *(undefined4 *)(iVar17 + 0x30) = uVar8;
          }
          else {
            *(undefined4 *)(iVar17 + 0x30) = 0x11007;
          }
          iVar13 = iVar13 + 0x31;
        } while (iVar13 < iVar3);
      }
LAB_00021e04:
      iVar3 = avio_rl32(uVar1);
      avio_rl32(uVar1);
      if (iVar3 == 0x5453494c) {
        iVar3 = avio_rl32(uVar1);
        if (iVar3 == 0x49564f4d) {
          av_free(iVar2);
          *(undefined8 *)(puVar14 + 4) = 0xff;
          return 0;
        }
LAB_00021e36:
        uVar1 = 0xbebbb1b7;
LAB_00021e42:
        av_freep(puVar14 + 2);
        av_free(iVar2);
        return uVar1;
      }
    }
  }
  return 0xbebbb1b7;
}
