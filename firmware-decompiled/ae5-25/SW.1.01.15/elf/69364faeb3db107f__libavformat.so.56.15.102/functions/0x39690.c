// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、avio_rl32、av_log、avio_skip、avio_rl16，使用字符串 "chunk size too small "，并访问全局量 LAB_00039878，按多分支选择处理路径。
// 名称：FUN_00039690
// 地址：0x39690
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00039690(int param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  undefined4 extraout_r1;
  char *pcVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  uint *puVar20;
  longlong lVar21;
  undefined8 uVar22;
  uint uVar23;
  uint local_70;
  uint local_6c;
  int local_60;

  puVar20 = *(uint **)(param_1 + 0xc);
  uVar19 = *(undefined4 *)(param_1 + 0x10);
  local_60 = 0;
  do {
    if ((puVar20[8] != 0) && (puVar20[1] != 0)) break;
    uVar23 = 1;
    lVar21 = avio_seek(uVar19,1,0,0,1);
    uVar6 = avio_rl32(uVar19);
    uVar22 = avio_rl32(uVar19);
    uVar12 = (undefined4)((ulonglong)uVar22 >> 0x20);
    uVar18 = (uint)uVar22;
    if (local_60 == 0) {
      uVar11 = (uint)((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8
                      | uVar18 >> 0x18) < uVar18);
      *puVar20 = uVar11;
    }
    else {
      uVar11 = *puVar20;
    }
    if (uVar11 != 0) {
      uVar18 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
               uVar18 >> 0x18;
    }
    if (uVar18 < 8) {
      av_log(param_1,0x10,"chunk size too small\n");
      return 0xfffffffb;
    }
    if (uVar6 == 0x6468564d) {
      uVar15 = *(undefined4 *)(param_1 + 0x10);
      iVar17 = *(int *)(param_1 + 0xc);
      avio_skip(uVar15,uVar12,8,0);
      uVar22 = avio_rl32(uVar15);
      *(int *)(iVar17 + 0x18) = (int)uVar22;
      avio_skip(uVar15,(int)((ulonglong)uVar22 >> 0x20),4,0);
      uVar12 = avio_rl32(uVar15);
      *(undefined4 *)(iVar17 + 0xc) = uVar12;
      iVar7 = avio_rl32(uVar15);
      iVar9 = iVar7;
      if (0 < iVar7) {
        iVar9 = *(int *)(iVar17 + 0xc);
      }
      *(int *)(iVar17 + 8) = iVar7;
      if (iVar9 < 1) {
        av_log(param_1,0x10,"Timebase is invalid\n");
        av_log(param_1,0x10,"error parsing header: %i\n",0xbebbb1b7);
        return 0xfffffffb;
      }
      *(undefined4 *)(iVar17 + 4) = 0x5c;
      goto LAB_00039878;
    }
    if (uVar6 < 0x6468564d) {
      if (uVar6 == 0x54475170) {
LAB_000399a2:
        puVar20[1] = 0x7a;
        puVar20[2] = 1;
        puVar20[3] = 0xf;
      }
      else if (uVar6 < 0x54475171) {
        if (uVar6 == 0x4443546d) {
          uVar15 = *(undefined4 *)(param_1 + 0x10);
          iVar9 = *(int *)(param_1 + 0xc);
          avio_skip(uVar15,uVar12,4,0);
          uVar12 = avio_rl16(uVar15);
          *(undefined4 *)(iVar9 + 0x10) = uVar12;
          uVar12 = avio_rl16(uVar15);
          *(undefined4 *)(iVar9 + 0x14) = uVar12;
          *(undefined4 *)(iVar9 + 8) = 1;
          *(undefined4 *)(iVar9 + 0xc) = 0xf;
          *(undefined4 *)(iVar9 + 4) = 0x26;
        }
        else {
          if (uVar6 == 0x4e454853) goto LAB_00039766;
          if (uVar6 == 0x44414553) {
            iVar9 = *(int *)(param_1 + 0xc);
            uVar15 = *(undefined4 *)(param_1 + 0x10);
            uVar12 = avio_rl32(uVar15);
            *(undefined4 *)(iVar9 + 0x2c) = uVar12;
            uVar12 = avio_rl32(uVar15);
            *(undefined4 *)(iVar9 + 0x28) = uVar12;
            uVar12 = avio_rl32(uVar15);
            *(undefined4 *)(iVar9 + 0x20) = 0x11017;
            *(undefined4 *)(iVar9 + 0x30) = uVar12;
          }
        }
      }
      else if (uVar6 == 0x5447566b) {
        puVar20[1] = 0x79;
      }
      else if (uVar6 == 0x54514970) {
        puVar20[1] = 0x7b;
        puVar20[2] = 1;
        puVar20[3] = 0xf;
      }
      goto LAB_00039878;
    }
    if (uVar6 == 0x684e5331) {
      iVar9 = avio_rl32(uVar19);
      if (iVar9 != 0x53434145) {
        avpriv_request_sample(param_1,"unknown 1SNh headerid");
        return 0xfffffffb;
      }
      piVar16 = *(int **)(param_1 + 0xc);
      uVar12 = *(undefined4 *)(param_1 + 0x10);
      if (*piVar16 == 0) {
        iVar9 = avio_rl32();
      }
      else {
        iVar9 = avio_rb32(uVar12);
      }
      piVar16[0xb] = iVar9;
      iVar9 = avio_r8(uVar12);
      piVar16[10] = iVar9;
      iVar9 = avio_r8(uVar12);
      piVar16[0xc] = iVar9;
      uVar22 = avio_r8(uVar12);
      iVar9 = (int)uVar22;
      avio_skip(uVar12,(int)((ulonglong)uVar22 >> 0x20),0xd,0);
      if (iVar9 == 1) {
        piVar16[10] = 1;
        piVar16[8] = 0x10006;
      }
      else if (iVar9 == 2) {
        piVar16[8] = 0x11018;
      }
      else if (iVar9 == 0) {
        if (piVar16[10] == 1) {
          piVar16[8] = 0x10004;
        }
        else if (piVar16[10] == 2) {
          piVar16[8] = 0x10000;
        }
      }
      else {
        avpriv_request_sample(param_1,"stream type; audio compression_type=%i",iVar9);
      }
      goto LAB_00039878;
    }
    if (uVar6 < 0x684e5332) {
      if (uVar6 == 0x6843504d) {
        puVar20[1] = 2;
      }
      else if (uVar6 == 0x6849564d) {
        iVar7 = *(int *)(param_1 + 0xc);
        avio_skip(*(undefined4 *)(param_1 + 0x10),uVar12,10,0);
        iVar9 = avio_rl16(*(undefined4 *)(param_1 + 0x10));
        if (iVar9 != 0) {
          *(int *)(iVar7 + 0xc) = iVar9;
          *(undefined4 *)(iVar7 + 8) = 1;
        }
        *(undefined4 *)(iVar7 + 4) = 0x77;
      }
      goto LAB_00039878;
    }
    if (uVar6 != 0x6c484353) {
      if (uVar6 == 0x73514754) goto LAB_000399a2;
      if (uVar6 == 0x6b44414d) {
        puVar20[1] = 0x82;
        avio_skip(uVar19,0x82,6,0);
        uVar23 = avio_rl16(uVar19);
        puVar20[2] = uVar23;
        puVar20[3] = 1000;
      }
      goto LAB_00039878;
    }
LAB_00039766:
    uVar22 = avio_rl32(uVar19);
    if ((uint)uVar22 == 0x52545347) {
      avio_skip(uVar19,(int)((ulonglong)uVar22 >> 0x20),4,0);
    }
    else if (((uint)uVar22 & 0xffff) != 0x5450) {
      avpriv_request_sample(param_1,"unknown SCHl headerid");
      return 0xfffffffb;
    }
    iVar9 = *(int *)(param_1 + 0xc);
    uVar12 = *(undefined4 *)(param_1 + 0x10);
    uVar6 = 0xffffffff;
    local_70 = 0xffffffff;
    *(undefined4 *)(iVar9 + 0x2c) = 0xffffffff;
    local_6c = 0xffffffff;
    *(undefined4 *)(iVar9 + 0x28) = 2;
    *(undefined4 *)(iVar9 + 0x30) = 1;
    bVar2 = true;
    while( true ) {
      iVar7 = avio_feof(uVar12);
      if (iVar7 != 0) {
        bVar2 = false;
      }
      if (!bVar2) break;
      cVar3 = avio_r8(uVar12);
      if (cVar3 == -3) {
        bVar1 = true;
        bVar2 = true;
        av_log(param_1,0x30,"entered audio subheader\n",1,uVar23);
        while( true ) {
          iVar7 = avio_feof(uVar12);
          if (iVar7 != 0) {
            bVar1 = false;
          }
          if (!bVar1) break;
          bVar4 = avio_r8(uVar12);
          if (bVar4 < 0xa1) {
            if (-1 < (int)((uint)bVar4 << 0x18)) goto switchD_00039a84_caseD_81;
            switch(bVar4) {
            case 0x80:
              uVar11 = avio_r8(uVar12);
              uVar11 = uVar11 & 0xff;
              local_70 = uVar11;
              if (uVar11 != 0) {
                local_70 = 0;
                uVar13 = 0;
                do {
                  uVar13 = uVar13 + 1;
                  bVar4 = avio_r8(uVar12);
                  local_70 = (uint)bVar4 | local_70 << 8;
                } while (uVar13 != uVar11);
              }
              bVar1 = true;
              av_log(param_1,0x30,"revision (element 0x80) set to 0x%08x\n",local_70);
              break;
            default:
              goto switchD_00039a84_caseD_81;
            case 0x82:
              uVar13 = avio_r8(uVar12);
              uVar11 = 0;
              if ((uVar13 & 0xff) != 0) {
                uVar14 = 0;
                uVar11 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  bVar4 = avio_r8(uVar12);
                  uVar11 = (uint)bVar4 | uVar11 << 8;
                } while ((uVar13 & 0xff) != uVar14);
              }
              *(uint *)(iVar9 + 0x30) = uVar11;
              bVar1 = true;
              av_log(param_1,0x30,"num_channels (element 0x82) set to 0x%08x\n",uVar11);
              break;
            case 0x83:
              uVar11 = avio_r8(uVar12);
              uVar11 = uVar11 & 0xff;
              local_6c = uVar11;
              if (uVar11 != 0) {
                local_6c = 0;
                uVar13 = 0;
                do {
                  uVar13 = uVar13 + 1;
                  bVar4 = avio_r8(uVar12);
                  local_6c = (uint)bVar4 | local_6c << 8;
                } while (uVar13 != uVar11);
              }
              bVar1 = true;
              av_log(param_1,0x30,"compression_type (element 0x83) set to 0x%08x\n",local_6c);
              break;
            case 0x84:
              uVar13 = avio_r8(uVar12);
              uVar11 = 0;
              if ((uVar13 & 0xff) != 0) {
                uVar14 = 0;
                uVar11 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  bVar4 = avio_r8(uVar12);
                  uVar11 = (uint)bVar4 | uVar11 << 8;
                } while (uVar14 != (uVar13 & 0xff));
              }
              *(uint *)(iVar9 + 0x2c) = uVar11;
              bVar1 = true;
              av_log(param_1,0x30,"sample_rate (element 0x84) set to %i\n",uVar11);
              break;
            case 0x85:
              uVar13 = avio_r8(uVar12);
              uVar11 = 0;
              if ((uVar13 & 0xff) != 0) {
                uVar14 = 0;
                uVar11 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  bVar4 = avio_r8(uVar12);
                  uVar11 = (uint)bVar4 | uVar11 << 8;
                } while ((uVar13 & 0xff) != uVar14);
              }
              *(uint *)(iVar9 + 0x34) = uVar11;
              bVar1 = true;
              av_log(param_1,0x30,"num_samples (element 0x85) set to 0x%08x\n",uVar11);
              break;
            case 0x8a:
              uVar11 = avio_r8(uVar12);
              if ((uVar11 & 0xff) == 0) {
                uVar23 = 0;
              }
              else {
                uVar23 = 0;
                uVar13 = 0;
                do {
                  uVar13 = uVar13 + 1;
                  bVar4 = avio_r8(uVar12);
                  uVar23 = (uint)bVar4 | uVar23 << 8;
                } while ((uVar11 & 0xff) != uVar13);
              }
              av_log(param_1,0x30,"element 0x%02x set to 0x%08x\n",0x8a,uVar23);
              bVar1 = false;
              av_log(param_1,0x30,"exited audio subheader\n");
              break;
            case 0xa0:
              uVar11 = avio_r8(uVar12);
              uVar6 = 0;
              if ((uVar11 & 0xff) != 0) {
                uVar13 = 0;
                uVar6 = 0;
                do {
                  uVar13 = uVar13 + 1;
                  bVar4 = avio_r8(uVar12);
                  uVar6 = (uint)bVar4 | uVar6 << 8;
                } while (uVar13 != (uVar11 & 0xff));
              }
              av_log(param_1,0x30,"revision2 (element 0xA0) set to 0x%08x\n",uVar6);
              bVar1 = true;
            }
          }
          else if (bVar4 == 0xff) {
            bVar1 = false;
            av_log(param_1,0x30,"end of header block reached (within audio subheader)\n");
            bVar2 = false;
          }
          else {
switchD_00039a84_caseD_81:
            uVar11 = avio_r8(uVar12);
            if ((uVar11 & 0xff) == 0) {
              uVar23 = 0;
            }
            else {
              uVar23 = 0;
              uVar13 = 0;
              do {
                uVar13 = uVar13 + 1;
                bVar5 = avio_r8(uVar12);
                uVar23 = (uint)bVar5 | uVar23 << 8;
              } while (uVar13 != (uVar11 & 0xff));
            }
            bVar1 = true;
            av_log(param_1,0x30,"element 0x%02x set to 0x%08x\n",bVar4,uVar23);
          }
        }
      }
      else if (cVar3 == -1) {
        bVar2 = false;
        av_log(param_1,0x30,"end of header block reached\n",0,uVar23);
      }
      else {
        uVar11 = avio_r8(uVar12);
        if ((uVar11 & 0xff) == 0) {
          uVar23 = 0;
        }
        else {
          uVar23 = 0;
          uVar13 = 0;
          do {
            uVar13 = uVar13 + 1;
            bVar4 = avio_r8(uVar12);
            uVar23 = (uint)bVar4 | uVar23 << 8;
          } while (uVar13 != (uVar11 & 0xff));
        }
        bVar2 = true;
        av_log(param_1,0x30,"header element 0x%02x set to 0x%08x\n",cVar3,uVar23);
      }
    }
    if (local_6c == 0) {
      *(undefined4 *)(iVar9 + 0x20) = 0x10000;
      goto switchD_00039fbc_caseD_ffffffff;
    }
    if (local_6c == 7) {
      *(undefined4 *)(iVar9 + 0x20) = 0x1100a;
      goto switchD_00039fbc_caseD_ffffffff;
    }
    if (local_6c != 0xffffffff) {
      avpriv_request_sample(param_1,"stream type; compression_type=%i",local_6c);
      goto LAB_00039878;
    }
    switch(local_70) {
    default:
      avpriv_request_sample(param_1,"stream type; revision=%i",local_70);
      break;
    case 1:
      *(undefined4 *)(iVar9 + 0x20) = 0x11014;
      switch(uVar6) {
      default:
        goto switchD_00039fbc_caseD_0;
      case 8:
        goto switchD_00039fbc_caseD_8;
      case 10:
        avpriv_request_sample(param_1,"stream type; revision=%i, revision2=%i",local_70,10);
        break;
      case 0x10:
        goto switchD_00039fbc_caseD_10;
      case 0xffffffff:
        goto switchD_00039fbc_caseD_ffffffff;
      }
      break;
    case 2:
      *(undefined4 *)(iVar9 + 0x20) = 0x11016;
      switch(uVar6) {
      default:
        goto switchD_00039fbc_caseD_0;
      case 8:
        goto switchD_00039fbc_caseD_8;
      case 10:
        goto switchD_0003a096_caseD_a;
      case 0x10:
        goto switchD_00039fbc_caseD_10;
      case 0xffffffff:
        goto switchD_00039fbc_caseD_ffffffff;
      }
    case 3:
      *(undefined4 *)(iVar9 + 0x20) = 0x11015;
      switch(uVar6) {
      default:
        goto switchD_00039fbc_caseD_0;
      case 8:
        goto switchD_00039fbc_caseD_8;
      case 10:
        *(undefined4 *)(iVar9 + 0x20) = 0x11016;
        if (*(int *)(iVar9 + 0x2c) != -1) goto LAB_00039878;
        break;
      case 0x10:
        goto switchD_00039fbc_caseD_10;
      case 0xffffffff:
        goto switchD_00039fbc_caseD_ffffffff;
      }
      goto LAB_0003a132;
    case 0xffffffff:
      switch(uVar6) {
      default:
switchD_00039fbc_caseD_0:
        *(undefined4 *)(iVar9 + 0x20) = 0;
        avpriv_request_sample(param_1,"stream type; revision2=%i",uVar6);
        goto LAB_00039878;
      case 8:
switchD_00039fbc_caseD_8:
        *(undefined4 *)(iVar9 + 0x20) = 0x10012;
        break;
      case 10:
switchD_0003a096_caseD_a:
        *(undefined4 *)(iVar9 + 0x20) = 0x11014;
        break;
      case 0x10:
switchD_00039fbc_caseD_10:
        *(char **)(iVar9 + 0x20) = "LIBAVCODEC_56";
        break;
      case 0xffffffff:
        break;
      }
switchD_00039fbc_caseD_ffffffff:
      if (*(int *)(iVar9 + 0x2c) == -1) {
        if (local_70 == 3) {
LAB_0003a132:
          uVar12 = 48000;
        }
        else {
          uVar12 = 0x5622;
        }
        *(undefined4 *)(iVar9 + 0x2c) = uVar12;
      }
    }
LAB_00039878:
    local_60 = local_60 + 1;
    avio_seek(uVar19,0,(int)(lVar21 + (ulonglong)uVar18),(int)(lVar21 + (ulonglong)uVar18 >> 0x20),0
             );
    param_2 = extraout_r1;
  } while (local_60 != 5);
  avio_seek(uVar19,param_2,0,0,0);
  if (puVar20[1] != 0) {
    puVar8 = (uint *)avformat_new_stream(param_1,0);
    if (puVar8 == (uint *)0x0) {
      return 0xfffffff4;
    }
    uVar6 = puVar20[1];
    uVar18 = puVar8[2];
    puVar20[7] = *puVar8;
    uVar23 = puVar20[5];
    *(undefined4 *)(uVar18 + 8) = 0;
    *(uint *)(uVar18 + 0x30) = uVar6;
    if (uVar6 == 2) {
      puVar8[0x3d] = 2;
    }
    uVar11 = puVar20[2];
    *(uint *)(uVar18 + 0x78) = puVar20[4];
    uVar6 = puVar20[6];
    *(uint *)(uVar18 + 0x7c) = uVar23;
    *(undefined4 *)(uVar18 + 0x34) = 0;
    puVar8[0x10] = uVar6;
    puVar8[0x11] = (int)uVar6 >> 0x1f;
    puVar8[0xe] = uVar6;
    puVar8[0xf] = (int)uVar6 >> 0x1f;
    uVar23 = 0;
    if (uVar11 != 0) {
      avpriv_set_pts_info(puVar8,0x40,uVar11,puVar20[3]);
      uVar23 = puVar20[2];
    }
    uVar6 = puVar20[3];
    puVar8[0x18] = uVar23;
    puVar8[0x17] = uVar6;
    puVar8[0x69] = uVar6;
    puVar8[0x6a] = uVar23;
  }
  if (puVar20[8] == 0) {
    return 1;
  }
  if (1 < puVar20[0xc] - 1) {
    av_log(param_1,0x18,"Unsupported number of channels: %d\n");
    puVar20[8] = 0;
    return 1;
  }
  if ((int)puVar20[0xb] < 1) {
    pcVar10 = "Unsupported sample rate: %d\n";
  }
  else {
    if (0 < (int)puVar20[10]) {
      puVar8 = (uint *)avformat_new_stream(param_1,0);
      if (puVar8 == (uint *)0x0) {
        return 0xfffffff4;
      }
      avpriv_set_pts_info(puVar8,0x21,1,puVar20[0xb]);
      uVar23 = puVar20[0xb];
      uVar18 = puVar20[0xc];
      iVar7 = puVar20[10] * 8;
      uVar6 = puVar8[2];
      *(uint *)(uVar6 + 0x30) = puVar20[8];
      iVar9 = iVar7 * uVar23 * uVar18;
      uVar11 = *puVar8;
      *(uint *)(uVar6 + 0x1a0) = uVar18;
      *(uint *)(uVar6 + 0x19c) = uVar23;
      *(uint *)(uVar6 + 0x1b0) = iVar7 * uVar18;
      if (iVar9 < 0) {
        iVar9 = iVar9 + 3;
      }
      *(undefined4 *)(uVar6 + 0x34) = 0;
      *(int *)(uVar6 + 0x318) = iVar7;
      *(undefined4 *)(uVar6 + 8) = 1;
      *(int *)(uVar6 + 0x48) = iVar9 >> 2;
      puVar20[9] = uVar11;
      puVar8[0xc] = 0;
      puVar8[0xd] = 0;
      return 1;
    }
    pcVar10 = "Invalid number of bytes per sample: %d\n";
  }
  av_log(param_1,0x10,pcVar10);
  puVar20[8] = 0;
  return 1;
}
