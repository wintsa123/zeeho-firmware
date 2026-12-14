// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、av_realloc_array、memset、av_reallocp_array、av_malloc，使用字符串 "No start code is found. "，并访问全局量 LAB_001bb71a，按多分支选择处理路径。
// 名称：FUN_001bb4a8
// 地址：0x1bb4a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_001bb4a8(void *param_1,char *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  char *pcVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  bool bVar24;
  uint in_fpscr;
  double dVar25;
  int local_78;
  char *local_70;
  int local_6c;
  int *local_68;
  char *local_64;
  int local_58;
  int *local_54;
  int *local_50;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38 [3];

  iVar21 = 0;
  *(undefined4 *)((int)param_1 + 0x16b4) = *(undefined4 *)((int)param_1 + 0x16b0);
  *(undefined4 *)((int)param_1 + 0x16b0) = 0;
  *(undefined4 *)((int)param_1 + 0xda0) = 0;
  *(undefined4 *)((int)param_1 + 0x1e14) = 0;
  if (3 < param_3) {
    piVar22 = (int *)((int)param_1 + 0x1e14);
    do {
      if (*(char *)((int)param_1 + 0x1e56) == '\0') {
        local_70 = param_2;
        while( true ) {
          pcVar18 = local_70 + 1;
          if (((*local_70 == '\0') && (*pcVar18 == '\0')) && (local_70[2] == '\x01')) break;
          local_70 = pcVar18;
          if (param_2 + param_3 + -3 == pcVar18) {
            pcVar18 = "No start code is found.\n";
            goto LAB_001bb71a;
          }
        }
        pcVar18 = param_2 + (param_3 - (int)local_70) + -3;
        local_70 = local_70 + 3;
        local_64 = pcVar18;
      }
      else {
        iVar21 = *(int *)((int)param_1 + 0x1e60);
        if (iVar21 < 1) {
          pcVar18 = (char *)0x0;
        }
        else {
          pbVar12 = (byte *)(param_2 + -1);
          pcVar18 = (char *)0x0;
          do {
            pbVar12 = pbVar12 + 1;
            pcVar18 = (char *)((uint)*pbVar12 | (int)pcVar18 << 8);
          } while ((byte *)(param_2 + iVar21 + -1) != pbVar12);
        }
        local_70 = param_2 + iVar21;
        local_64 = (char *)(param_3 - iVar21);
        if (param_3 - iVar21 < (int)pcVar18) {
          pcVar18 = "Invalid NAL unit size.\n";
LAB_001bb71a:
          av_log(*(undefined4 *)((int)param_1 + 4),0x10,pcVar18);
          iVar6 = *(int *)((int)param_1 + 0xda0);
          iVar21 = -0x41444e49;
          goto LAB_001bb5f8;
        }
      }
      iVar21 = *piVar22;
      if (iVar21 < *(int *)((int)param_1 + 0x1e18)) {
        iVar8 = *(int *)((int)param_1 + 0x1e04);
      }
      else {
        iVar6 = *(int *)((int)param_1 + 0x1e18) + 1;
        iVar21 = av_realloc_array(*(undefined4 *)((int)param_1 + 0x1e10),iVar6,0x10);
        if (iVar21 == 0) {
          iVar6 = *(int *)((int)param_1 + 0xda0);
          iVar21 = -0xc;
          goto LAB_001bb5f8;
        }
        *(int *)((int)param_1 + 0x1e10) = iVar21;
        memset((void *)(iVar21 + *(int *)((int)param_1 + 0x1e18) * 0x10),0,
               (iVar6 - *(int *)((int)param_1 + 0x1e18)) * 0x10);
        av_reallocp_array((int)param_1 + 0x1e00,iVar6,4);
        av_reallocp_array((int)param_1 + 0x1e08,iVar6,4);
        av_reallocp_array((int)param_1 + 0x1e04,iVar6,4);
        iVar21 = *(int *)((int)param_1 + 0x1e08);
        iVar8 = *(int *)((int)param_1 + 0x1e04);
        *(undefined4 *)(iVar21 + *(int *)((int)param_1 + 0x1e18) * 4) = 0x400;
        uVar14 = *(uint *)(iVar21 + *(int *)((int)param_1 + 0x1e18) * 4);
        puVar20 = (undefined4 *)(iVar8 + *(int *)((int)param_1 + 0x1e18) * 4);
        if (uVar14 < 0x1fffffff) {
          uVar19 = av_malloc(uVar14 << 2);
          iVar8 = *(int *)((int)param_1 + 0x1e04);
        }
        else {
          uVar19 = 0;
        }
        iVar21 = *piVar22;
        *puVar20 = uVar19;
        *(int *)((int)param_1 + 0x1e18) = iVar6;
      }
      local_68 = (int *)((int)param_1 + 0x1e10);
      piVar1 = local_68;
      uVar19 = *(undefined4 *)(*(int *)((int)param_1 + 0x1e08) + iVar21 * 4);
      iVar17 = *local_68 + iVar21 * 0x10;
      *(undefined4 *)((int)param_1 + 0x1df8) = *(undefined4 *)(iVar8 + iVar21 * 4);
      *(undefined4 *)((int)param_1 + 0x1dfc) = uVar19;
      puVar20 = (undefined4 *)((int)param_1 + 0x1df8);
      iVar21 = FUN_001bb2b0(param_1,local_70,pcVar18,iVar17);
      iVar6 = *(int *)((int)param_1 + 0x1e08);
      piVar13 = (int *)((int)param_1 + 0x1df4);
      uVar19 = *(undefined4 *)((int)param_1 + 0x1df8);
      *(undefined4 *)(*(int *)((int)param_1 + 0x1e00) + *piVar22 * 4) =
           *(undefined4 *)((int)param_1 + 0x1df4);
      iVar8 = *(int *)((int)param_1 + 0x1e04);
      *(undefined4 *)(iVar6 + *piVar22 * 4) = *(undefined4 *)((int)param_1 + 0x1dfc);
      iVar6 = *piVar22;
      *piVar22 = iVar6 + 1;
      *(undefined4 *)(iVar8 + iVar6 * 4) = uVar19;
      if (iVar21 < 0) {
LAB_001bb5f4:
        iVar6 = *(int *)((int)param_1 + 0xda0);
        goto LAB_001bb5f8;
      }
      iVar6 = *(int *)(iVar17 + 0xc);
      iVar8 = *(int *)((int)param_1 + 0x88);
      if ((0xfffffff < *(uint *)(iVar17 + 8)) ||
         (uVar14 = *(uint *)(iVar17 + 8) * 8, 0x7ffffff7 < uVar14 || iVar6 == 0)) {
        iVar21 = -0x41444e49;
        *(undefined4 *)(iVar8 + 0xcc) = 0;
        *(undefined4 *)(iVar8 + 0xd8) = 0;
        *(undefined4 *)(iVar8 + 0xd0) = 0;
        *(undefined4 *)(iVar8 + 0xd4) = 0;
        *(undefined4 *)(iVar8 + 0xdc) = 8;
        goto LAB_001bb5f4;
      }
      *(int *)(iVar8 + 0xcc) = iVar6;
      *(uint *)(iVar8 + 0xd8) = uVar14;
      *(int *)(iVar8 + 0xd0) = iVar6 + ((int)uVar14 >> 3);
      *(uint *)(iVar8 + 0xdc) = uVar14 + 8;
      *(undefined4 *)(iVar8 + 0xd4) = 0;
      FUN_001b5cac(param_1);
      if (*(int *)((int)param_1 + 0xd98) - 0x24U < 2) {
        *(undefined4 *)((int)param_1 + 0x16b0) = 1;
      }
      param_3 = (int)local_64 - iVar21;
      param_2 = local_70 + iVar21;
    } while (3 < param_3);
    if (0 < *(int *)((int)param_1 + 0x1e14)) {
      iVar6 = 0;
      do {
        iVar8 = *piVar1 + iVar6 * 0x10;
        uVar19 = *(undefined4 *)(*(int *)((int)param_1 + 0x1e04) + iVar6 * 4);
        iVar21 = *(int *)((int)param_1 + 0x88);
        *piVar13 = *(int *)(*(int *)((int)param_1 + 0x1e00) + iVar6 * 4);
        uVar14 = *(uint *)(iVar8 + 8);
        iVar8 = *(int *)(iVar8 + 0xc);
        *puVar20 = uVar19;
        if ((0xfffffff < uVar14) || (uVar7 = uVar14 * 8, 0x7ffffff7 < uVar7 || iVar8 == 0)) {
          iVar8 = *(int *)((int)param_1 + 4);
          *(undefined4 *)(iVar21 + 0xcc) = 0;
          *(undefined4 *)(iVar21 + 0xd8) = 0;
          *(undefined4 *)(iVar21 + 0xd0) = 0;
          *(undefined4 *)(iVar21 + 0xd4) = 0;
          *(undefined4 *)(iVar21 + 0xdc) = 8;
          goto LAB_001bb6e6;
        }
        *(uint *)(iVar21 + 0xd8) = uVar7;
        *(int *)(iVar21 + 0xcc) = iVar8;
        *(undefined4 *)(iVar21 + 0xd4) = 0;
        *(uint *)(iVar21 + 0xdc) = uVar7 + 8;
        *(int *)(iVar21 + 0xd0) = iVar8 + ((int)uVar7 >> 3);
        iVar21 = FUN_001b5cac(param_1);
        if (iVar21 < 0) {
          av_log(*(undefined4 *)((int)param_1 + 4),0x10,"Invalid NAL unit %d, skipping.\n",
                 *(undefined4 *)((int)param_1 + 0xd98));
          goto LAB_001bb998;
        }
        if (iVar21 == 0) goto switchD_001bb85c_caseD_23;
        switch(*(undefined4 *)((int)param_1 + 0xd98)) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
          iVar21 = FUN_001b8f14(param_1);
          if (iVar21 < 0) {
LAB_001bbc84:
            iVar8 = *(int *)((int)param_1 + 4);
            goto LAB_001bb6e6;
          }
          iVar21 = *(int *)((int)param_1 + 0x16b8);
          uVar7 = *(uint *)((int)param_1 + 0xd98);
          if (iVar21 == 0x7fffffff) {
            bVar24 = 0x14 < uVar7;
            if (uVar7 != 0x15) {
              bVar24 = 1 < uVar7 - 0x10;
            }
            if (bVar24 && (uVar7 != 0x15 && uVar7 - 0x10 != 2)) {
              if (uVar7 - 0x13 < 2) {
                iVar21 = -0x80000000;
                *(undefined4 *)((int)param_1 + 0x16b8) = 0x80000000;
                goto LAB_001bb8ac;
              }
            }
            else {
              *(undefined4 *)((int)param_1 + 0x16b8) = *(undefined4 *)((int)param_1 + 0x16a4);
            }
            if (uVar7 - 8 < 2) {
LAB_001bbc4c:
              *(undefined4 *)((int)param_1 + 0x16c4) = 0;
              break;
            }
          }
          else {
LAB_001bb8ac:
            if (uVar7 - 8 < 2) {
              if (*(int *)((int)param_1 + 0x16a4) <= iVar21) goto LAB_001bbc4c;
              if (uVar7 == 9) {
                *(undefined4 *)((int)param_1 + 0x16b8) = 0x80000000;
              }
              else {
                uVar7 = 8;
              }
            }
          }
          if (*(char *)((int)param_1 + 0x970) != '\0') {
            iVar21 = *(int *)((int)param_1 + 0xb4);
            iVar9 = *(int *)(iVar21 + 0x3340);
            uVar7 = *(uint *)(iVar21 + 0x3308);
            iVar17 = (*(int *)(iVar21 + 0x3344) >> (uVar7 & 0xff)) + 1;
            iVar3 = *(int *)((int)param_1 + 0x88);
            memset(*(void **)((int)param_1 + 0x1dbc),0,
                   *(int *)((int)param_1 + 0x16c0) * *(int *)((int)param_1 + 0x16bc));
            memset(*(void **)((int)param_1 + 0x1dc0),0,
                   *(int *)((int)param_1 + 0x16c0) * *(int *)((int)param_1 + 0x16bc));
            memset(*(void **)((int)param_1 + 0x1dd4),0,
                   *(int *)(*(int *)((int)param_1 + 0xb4) + 0x3360) *
                   *(int *)(*(int *)((int)param_1 + 0xb4) + 0x335c));
            iVar21 = *(int *)(*(int *)((int)param_1 + 0xb4) + 0x3368) + 1;
            memset(*(void **)((int)param_1 + 0x1dd8),0,
                   *(int *)(*(int *)((int)param_1 + 0xb4) + 0x3364) * iVar21 + iVar21);
            memset(*(void **)((int)param_1 + 0x1dc4),-1,
                   ((iVar9 >> (uVar7 & 0xff)) * iVar17 + iVar17) * 4);
            *(undefined4 *)((int)param_1 + 0x1e1c) = *(undefined4 *)((int)param_1 + 0xd98);
            *(undefined4 *)((int)param_1 + 0x16c4) = 0;
            if (*(char *)(*(int *)((int)param_1 + 0xb8) + 0x2a) != '\0') {
              *(int *)(iVar3 + 0x138) =
                   **(int **)(*(int *)((int)param_1 + 0xb8) + 0x670) <<
                   (*(uint *)(*(int *)((int)param_1 + 0xb4) + 0x3318) & 0xff);
            }
            iVar21 = FUN_001ccd74(param_1,(int)param_1 + 0xa0,*(undefined4 *)((int)param_1 + 0x16a4)
                                 );
            if (-1 < iVar21) {
              iVar21 = FUN_001cd8d8(param_1);
              if (iVar21 < 0) {
                av_log(*(undefined4 *)((int)param_1 + 4),0x10,"Error constructing the frame RPS.\n")
                ;
              }
              else {
                iVar17 = *(int *)((int)param_1 + 0x1e68);
                iVar21 = **(int **)((int)param_1 + 0xda0);
                *(uint *)(iVar21 + 0x54) = (uint)(*(int *)((int)param_1 + 0xd98) - 0x10U < 8);
                if (((iVar17 != 0) && (*(int *)((int)param_1 + 0x1e6c) - 3U < 3)) &&
                   (*(int *)((int)param_1 + 0x1e70) - 1U < 2)) {
                  puVar11 = (undefined4 *)av_stereo3d_create_side_data(iVar21);
                  if (puVar11 == (undefined4 *)0x0) goto LAB_001bbc98;
                  iVar17 = *(int *)((int)param_1 + 0x1e6c);
                  if (iVar17 == 4) {
                    *puVar11 = 2;
                  }
                  else if (iVar17 == 5) {
                    *puVar11 = 3;
                  }
                  else if (iVar17 == 3) {
                    if (*(int *)((int)param_1 + 0x1e74) == 0) {
                      *puVar11 = 1;
                    }
                    else {
                      *puVar11 = 5;
                    }
                  }
                  if (*(int *)((int)param_1 + 0x1e70) == 2) {
                    puVar11[1] = 1;
                  }
                }
                if ((*(int *)((int)param_1 + 0x1e78) != 0) &&
                   (((*(int *)((int)param_1 + 0x1e7c) != 0 || (*(int *)((int)param_1 + 0x1e80) != 0)
                     ) || (*(int *)((int)param_1 + 0x1e84) != 0)))) {
                  dVar25 = (double)VectorSignedToFloat(*(int *)((int)param_1 + 0x1e7c) * 0x168,
                                                       (byte)(in_fpscr >> 0x16) & 3);
                  iVar21 = av_frame_new_side_data(iVar21,6,0x24);
                  if (iVar21 == 0) goto LAB_001bbc98;
                  av_display_rotation_set
                            (SUB84(dVar25 * 1.52587890625e-05,0),*(undefined4 *)(iVar21 + 4));
                  av_display_matrix_flip
                            (*(undefined4 *)(iVar21 + 4),*(undefined4 *)((int)param_1 + 0x1e80),
                             *(undefined4 *)((int)param_1 + 0x1e84));
                }
                iVar21 = *(int *)((int)param_1 + 0xd98);
                *(int *)(*(int *)((int)param_1 + 0xa0) + 0x58) = 3 - *(int *)((int)param_1 + 0x968);
                if (7 < iVar21 - 0x10U) {
                  FUN_001ccfcc(param_1);
                }
                av_frame_unref(*(undefined4 *)((int)param_1 + 0xac));
                iVar21 = FUN_001cce28(param_1,*(undefined4 *)((int)param_1 + 0xac),0);
                if (-1 < iVar21) {
                  FUN_002c2438(*(undefined4 *)((int)param_1 + 4));
                  uVar7 = *(uint *)((int)param_1 + 0xd98);
                  goto LAB_001bb8d2;
                }
              }
            }
LAB_001bbc98:
            if ((*(int *)((int)param_1 + 0xda0) != 0) && (*(char *)((int)param_1 + 0x8c) == '\x01'))
            {
              FUN_002c2348(*(int *)((int)param_1 + 0xda0) + 4,0x7fffffff,0);
            }
            iVar8 = *(int *)((int)param_1 + 4);
            *(undefined4 *)((int)param_1 + 0xda0) = 0;
            goto LAB_001bb6e6;
          }
          if (*(int *)((int)param_1 + 0xda0) == 0) {
            av_log(*(undefined4 *)((int)param_1 + 4),0x10,"First slice in a frame missing.\n");
            break;
          }
LAB_001bb8d2:
          if (*(uint *)((int)param_1 + 0x1e1c) != uVar7) {
            av_log(*(undefined4 *)((int)param_1 + 4),0x10,
                   "Non-matching NAL types of the VCL NALUs: %d %d\n",
                   *(uint *)((int)param_1 + 0x1e1c),uVar7);
            goto LAB_001bbc84;
          }
          if (((*(char *)((int)param_1 + 0x971) == '\0') && (*(int *)((int)param_1 + 0x968) != 2))
             && (iVar21 = FUN_001cd0ac(param_1), iVar21 < 0)) {
            av_log(*(undefined4 *)((int)param_1 + 4),0x18,
                   "Error constructing the reference lists for the current slice.\n");
            goto LAB_001bb998;
          }
          if ((*(byte *)((int)param_1 + 0x8d) < 2) ||
             (iVar21 = *(int *)((int)param_1 + 0xc04), iVar21 < 1)) {
            local_3c = 1;
            local_40 = 0;
            (**(code **)(*(int *)((int)param_1 + 4) + 0x338))
                      (*(int *)((int)param_1 + 4),0x1b8aed,&local_40,local_38,1,4);
            iVar21 = local_38[0];
          }
          else {
            iVar17 = *(int *)((int)param_1 + 0x88);
            if (iVar21 + 1 < 0x1fffffff) {
              local_78 = av_malloc((iVar21 + 1) * 4);
              iVar21 = *(int *)((int)param_1 + 0xc04);
            }
            else {
              local_78 = 0;
            }
            if (iVar21 + 1U < 0x1fffffff) {
              local_6c = av_malloc((iVar21 + 1U) * 4);
              iVar21 = *(int *)((int)param_1 + 0xc04);
            }
            else {
              local_6c = 0;
            }
            if (*(int *)((int)param_1 + 0xc) == 0) {
              FUN_002c33c8(*(undefined4 *)((int)param_1 + 4),iVar21 + 1);
              if (1 < *(byte *)((int)param_1 + 0x8d)) {
                iVar21 = 1;
                piVar2 = (int *)((int)param_1 + 8);
                do {
                  iVar21 = iVar21 + 1;
                  pvVar5 = (void *)av_malloc(0x1e8c);
                  piVar16 = piVar2 + 1;
                  *piVar16 = (int)pvVar5;
                  memcpy(pvVar5,param_1,0x1e8c);
                  iVar3 = av_mallocz(0x7a60);
                  piVar2[0x11] = iVar3;
                  *(int *)(*piVar16 + 0x88) = iVar3;
                  piVar2 = piVar16;
                } while (iVar21 < (int)(uint)*(byte *)((int)param_1 + 0x8d));
              }
              iVar21 = *(int *)((int)param_1 + 0xc04);
            }
            piVar2 = *(int **)((int)param_1 + 0xbf8);
            iVar9 = *piVar13;
            iVar3 = *piVar2;
            iVar17 = *(int *)(iVar17 + 0xd4) >> 3;
            iVar23 = iVar17 + iVar3;
            if (iVar9 < 1) {
              iVar4 = 0;
            }
            else {
              iVar4 = 0;
              piVar16 = (int *)*puVar20;
              do {
                piVar15 = piVar16 + 1;
                if (*piVar16 < iVar23 && iVar17 <= *piVar16) {
                  iVar23 = iVar23 + -1;
                  iVar4 = iVar4 + 1;
                }
                piVar16 = piVar15;
              } while ((int *)*puVar20 + iVar9 != piVar15);
            }
            if (1 < iVar21) {
              local_58 = 1;
              local_50 = (int *)(*(int *)((int)param_1 + 0xc00) + -4);
              local_54 = (int *)(*(int *)((int)param_1 + 0xbfc) + -4);
              local_68 = piVar2;
              while( true ) {
                iVar17 = iVar17 + (iVar3 - iVar4);
                local_68 = local_68 + 1;
                iVar3 = *local_68;
                iVar21 = iVar17 + iVar3;
                if (iVar9 < 1) {
                  iVar4 = 0;
                }
                else {
                  iVar4 = 0;
                  piVar16 = (int *)*puVar20;
                  do {
                    piVar15 = piVar16 + 1;
                    iVar10 = *piVar16;
                    bVar24 = SBORROW4(iVar17,iVar10);
                    iVar23 = iVar17 - iVar10;
                    if (iVar17 <= iVar10) {
                      bVar24 = SBORROW4(iVar10,iVar21);
                      iVar23 = iVar10 - iVar21;
                    }
                    if (iVar23 < 0 != bVar24) {
                      iVar21 = iVar21 + -1;
                      iVar4 = iVar4 + 1;
                    }
                    piVar16 = piVar15;
                  } while ((int *)*puVar20 + iVar9 != piVar15);
                  iVar3 = iVar3 - iVar4;
                }
                local_50 = local_50 + 1;
                *local_50 = iVar3;
                local_54 = local_54 + 1;
                *local_54 = iVar17;
                iVar21 = *(int *)((int)param_1 + 0xc04);
                local_58 = local_58 + 1;
                if (iVar21 <= local_58) break;
                iVar3 = *local_68;
                iVar9 = *piVar13;
              }
            }
            if (iVar21 != 0) {
              iVar3 = *(int *)((int)param_1 + 0xbfc);
              iVar17 = (piVar2[iVar21 + 0x3fffffff] - iVar4) + iVar17;
              *(uint *)(*(int *)((int)param_1 + 0xc00) + (iVar21 + 0x3fffffff) * 4) =
                   uVar14 - iVar17;
              *(int *)(iVar3 + (*(int *)((int)param_1 + 0xc04) + 0x3fffffff) * 4) = iVar17;
            }
            *(int *)((int)param_1 + 0x1e0c) = iVar8;
            if (1 < *(byte *)((int)param_1 + 0x8d)) {
              iVar21 = 1;
              piVar2 = (int *)((int)param_1 + 8);
              do {
                piVar16 = piVar2 + 1;
                pvVar5 = (void *)*piVar16;
                iVar21 = iVar21 + 1;
                iVar8 = *(int *)((int)pvVar5 + 0x88);
                *(undefined1 *)(iVar8 + 0xcb) = 1;
                *(undefined1 *)(iVar8 + 0x110) =
                     *(undefined1 *)(*(int *)(*(int *)((int)param_1 + 8) + 0x88) + 0x110);
                memcpy(pvVar5,param_1,0x1e8c);
                *(int *)(*piVar16 + 0x88) = piVar2[0x11];
                piVar2 = piVar16;
              } while (iVar21 < (int)(uint)*(byte *)((int)param_1 + 0x8d));
            }
            DataMemoryBarrier(0x1b);
            iVar21 = 0;
            *(undefined4 *)((int)param_1 + 0x1df0) = 0;
            DataMemoryBarrier(0x1b);
            FUN_002c34b8(*(undefined4 *)((int)param_1 + 4));
            iVar8 = *(int *)((int)param_1 + 0xc04);
            if (iVar8 < 0) {
              if (*(char *)(*(int *)((int)param_1 + 0xb8) + 0x2b) != '\0') goto LAB_001bbeb8;
LAB_001bbf04:
              iVar21 = 0;
            }
            else {
              piVar2 = (int *)(local_6c + -4);
              puVar11 = (undefined4 *)(local_78 + -4);
              do {
                piVar2 = piVar2 + 1;
                *piVar2 = iVar21;
                iVar21 = iVar21 + 1;
                puVar11 = puVar11 + 1;
                *puVar11 = 0;
              } while (iVar21 <= iVar8);
              if (*(char *)(*(int *)((int)param_1 + 0xb8) + 0x2b) != '\0') {
LAB_001bbeb8:
                (**(code **)(*(int *)((int)param_1 + 4) + 0x33c))
                          (*(int *)((int)param_1 + 4),0x1b8ca5,local_6c,local_78,iVar8 + 1);
              }
              if (*(int *)((int)param_1 + 0xc04) < 0) goto LAB_001bbf04;
              iVar21 = 0;
              piVar2 = (int *)(local_78 + -4);
              do {
                piVar2 = piVar2 + 1;
                iVar21 = iVar21 + *piVar2;
              } while ((int *)(local_78 + *(int *)((int)param_1 + 0xc04) * 4) != piVar2);
            }
            av_free(local_78);
            av_free(local_6c);
          }
          if (*(int *)(*(int *)((int)param_1 + 0xb4) + 0x334c) *
              *(int *)(*(int *)((int)param_1 + 0xb4) + 0x3348) <= iVar21) {
            *(undefined4 *)((int)param_1 + 0x16c4) = 1;
          }
          goto joined_r0x001bb9cc;
        default:
          av_log(*(undefined4 *)((int)param_1 + 4),0x20,"Skipping NAL unit %d\n");
          break;
        case 0x20:
          iVar21 = FUN_001c81ec(param_1);
          goto joined_r0x001bb9d8;
        case 0x21:
          iVar21 = FUN_001c8d38(param_1);
joined_r0x001bb9d8:
          if (-1 < iVar21) break;
          goto LAB_001bb998;
        case 0x22:
          iVar21 = FUN_001caa70(param_1);
          goto joined_r0x001bb9cc;
        case 0x23:
        case 0x26:
          break;
        case 0x24:
        case 0x25:
          *(undefined4 *)((int)param_1 + 0x16b8) = 0x7fffffff;
          *(ushort *)((int)param_1 + 0x1de8) =
               (ushort)(byte)((char)*(undefined2 *)((int)param_1 + 0x1de8) + 1);
          break;
        case 0x27:
        case 0x28:
          iVar21 = FUN_001cddcc(param_1);
joined_r0x001bb9cc:
          if (iVar21 < 0) {
LAB_001bb998:
            iVar8 = *(int *)((int)param_1 + 4);
            if (*(int *)(iVar8 + 0x2b8) << 0x1c < 0) {
LAB_001bb6e6:
              iVar21 = 0;
              av_log(iVar8,0x18,"Error parsing NAL unit #%d.\n",iVar6);
              iVar6 = *(int *)((int)param_1 + 0xda0);
              goto LAB_001bb5f8;
            }
          }
        }
switchD_001bb85c_caseD_23:
        iVar6 = iVar6 + 1;
      } while (iVar6 < *piVar22);
    }
    iVar6 = *(int *)((int)param_1 + 0xda0);
    iVar21 = 0;
LAB_001bb5f8:
    if ((iVar6 != 0) && (*(char *)((int)param_1 + 0x8c) == '\x01')) {
      FUN_002c2348(iVar6 + 4,0x7fffffff,0);
      return iVar21;
    }
  }
  return iVar21;
}
