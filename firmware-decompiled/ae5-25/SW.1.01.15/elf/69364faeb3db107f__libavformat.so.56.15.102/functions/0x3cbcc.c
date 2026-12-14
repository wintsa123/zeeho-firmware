// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 avio_r8、avio_rb64、VectorSignedToFloat、avio_rb16、avio_skip，使用字符串 "keyframes"，并访问全局量 LAB_0003d1ba，按多分支选择处理路径。
// 名称：FUN_0003cbcc
// 地址：0x3cbcc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_0003cbcc(int param_1,int param_2,int param_3,char *param_4,uint param_5,int param_6,uint param_7
            )

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 extraout_r1;
  int extraout_r1_00;
  char *pcVar7;
  undefined4 extraout_r1_01;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint **ppuVar16;
  bool bVar17;
  uint in_fpscr;
  double dVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  int local_490;
  int local_480;
  uint local_464;
  uint local_444;
  uint *local_438;
  uint *local_434;
  int local_430;
  int local_42c;
  int local_428;
  short local_424;

  iVar14 = *(int *)(param_1 + 0x10);
  iVar9 = *(int *)(param_1 + 0xc);
  uVar19 = avio_r8(iVar14);
  uVar8 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar1 = (uint)uVar19;
  switch(uVar1) {
  case 0:
    dVar18 = (double)avio_rb64(iVar14);
    break;
  case 1:
    uVar8 = avio_r8(iVar14);
    dVar18 = (double)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
    break;
  case 2:
    uVar19 = avio_rb16(iVar14);
    iVar15 = (int)uVar19;
    if (0x3ff < iVar15) {
      avio_skip(iVar14,(int)((ulonglong)uVar19 >> 0x20),iVar15,iVar15 >> 0x1f);
      return 0xffffffff;
    }
    avio_read(iVar14,&local_430,iVar15);
    *(undefined1 *)((int)&local_430 + iVar15) = 0;
    if (iVar15 < 0) {
      return 0xffffffff;
    }
    dVar18 = 0.0;
    break;
  case 3:
    if (((param_4 != (char *)0x0 && (param_2 != 0 || param_3 != 0)) &&
        (*(int *)(iVar14 + 0x58) != 0)) &&
       (iVar15 = strcmp("keyframes",param_4), param_7 == 1 && iVar15 == 0)) {
      local_438 = (uint *)0x0;
      if (param_3 == 0) {
        iVar15 = param_2;
      }
      else {
        iVar15 = param_3;
      }
      local_434 = (uint *)0x0;
      iVar2 = *(int *)(param_1 + 0xc);
      uVar19 = avio_seek(iVar14,iVar2,0,0,1);
      uVar8 = (undefined4)((ulonglong)uVar19 >> 0x20);
      if (*(int *)(iVar15 + 0x19c) < 1) {
        if ((*(uint *)(param_1 + 0x43c) & 2) == 0) {
          uVar6 = param_5 - 2;
          iVar3 = param_6 + -1 + (uint)(1 < param_5);
          iVar11 = param_6 + -1 + (uint)(param_5 != 0);
          local_464 = 0;
          local_444 = 0;
          uVar10 = uVar6;
          do {
            uVar20 = avio_seek(iVar14,uVar10,0,0,1);
            iVar4 = (int)((ulonglong)uVar20 >> 0x20);
            bVar17 = (uint)uVar20 < uVar6;
            if ((int)((iVar4 - iVar3) - (uint)bVar17) < 0 ==
                (SBORROW4(iVar4,iVar3) != SBORROW4(iVar4 - iVar3,(uint)bVar17))) {
LAB_0003d1ba:
              local_480 = -0x26;
              goto LAB_0003d1ce;
            }
            uVar20 = avio_rb16(iVar14);
            iVar4 = (int)uVar20;
            if (0xff < iVar4) {
              avio_skip(iVar14,(int)((ulonglong)uVar20 >> 0x20),iVar4,iVar4 >> 0x1f);
              local_480 = -0x26;
              goto LAB_0003d1ce;
            }
            avio_read(iVar14,&local_430,iVar4);
            *(undefined1 *)((int)&local_430 + iVar4) = 0;
            if (((iVar4 < 1) || (iVar4 = avio_r8(iVar14), iVar4 != 10)) ||
               (uVar5 = avio_rb32(iVar14), uVar5 >> 0x1c != 0)) goto LAB_0003d1ba;
            if (((local_430 == 0x656d6974) && ((short)local_42c == 0x73)) &&
               (local_438 == (uint *)0x0)) {
              ppuVar16 = &local_438;
              local_444 = uVar5;
            }
            else {
              if ((((local_430 != 0x656c6966) || (local_42c != 0x69736f70)) ||
                  (local_428 != 0x6e6f6974)) || ((local_424 != 0x73 || (local_434 != (uint *)0x0))))
              goto LAB_0003d1ba;
              ppuVar16 = &local_434;
              local_464 = uVar5;
            }
            uVar20 = av_mallocz(uVar5 << 3);
            uVar10 = (uint)((ulonglong)uVar20 >> 0x20);
            *ppuVar16 = (uint *)uVar20;
            if ((uint *)uVar20 == (uint *)0x0) {
              av_freep(&local_438);
              av_freep(&local_434);
              avio_seek(iVar14,extraout_r1_01,(int)uVar19,uVar8,0);
              goto LAB_0003d276;
            }
            uVar13 = 0;
            if (uVar5 != 0) {
              do {
                uVar20 = avio_seek(iVar14,uVar10,0,0,1);
                uVar10 = (uint)((ulonglong)uVar20 >> 0x20);
                bVar17 = (uint)uVar20 < param_5 - 1;
                if ((int)((uVar10 - iVar11) - (uint)bVar17) < 0 ==
                    (SBORROW4(uVar10,iVar11) != SBORROW4(uVar10 - iVar11,(uint)bVar17))) break;
                iVar4 = avio_r8(iVar14);
                if (iVar4 != 0) {
                  local_480 = -0x26;
                  goto LAB_0003d42a;
                }
                avio_rb64(iVar14);
                puVar12 = *ppuVar16;
                iVar4 = uVar13 * 2;
                uVar20 = FUN_000adc20();
                uVar10 = (uint)((ulonglong)uVar20 >> 0x20);
                uVar13 = uVar13 + 1;
                *(undefined8 *)(puVar12 + iVar4) = uVar20;
              } while (uVar5 != uVar13);
            }
          } while ((local_438 == (uint *)0x0) || (local_434 == (uint *)0x0));
          local_480 = 0;
LAB_0003d1ce:
          if (((local_444 == local_464) && (1 < local_464)) &&
             (uVar10 = local_434[1],
             (int)((uVar10 - param_6) - (uint)(*local_434 < param_5)) < 0 ==
             (SBORROW4(uVar10,param_6) != SBORROW4(uVar10 - param_6,(uint)(*local_434 < param_5)))))
          {
            uVar10 = 0;
            local_490 = iVar2;
            do {
              puVar12 = local_434 + uVar10 * 2;
              av_add_index_entry(iVar15,puVar12,*puVar12,puVar12[1],
                                 (int)((ulonglong)local_438[uVar10 * 2] * 1000),
                                 local_438[uVar10 * 2 + 1] * 1000 +
                                 (int)((ulonglong)local_438[uVar10 * 2] * 1000 >> 0x20),0,0,1);
              uVar6 = uVar10 + 1;
              if (uVar10 < 2) {
                *(undefined8 *)(local_490 + 0x38) = *(undefined8 *)(local_434 + uVar10 * 2);
                uVar5 = local_438[uVar10 * 2];
                uVar10 = local_438[uVar10 * 2 + 1];
                *(int *)(local_490 + 0x30) = (int)((ulonglong)uVar5 * 1000);
                *(uint *)(local_490 + 0x34) = uVar10 * 1000 + (int)((ulonglong)uVar5 * 1000 >> 0x20)
                ;
                *(uint *)(iVar2 + 0x54) = uVar6;
              }
              local_490 = local_490 + 0x10;
              uVar10 = uVar6;
            } while (uVar6 < local_464);
          }
          else {
LAB_0003d42a:
            av_log(param_1,0x18,"Invalid keyframes object, skipping.\n");
          }
          av_freep(&local_438);
          av_freep(&local_434);
          avio_seek(iVar14,0,(int)uVar19,uVar8,0);
          if (local_480 != 0) {
LAB_0003d276:
            av_log(param_1,0x10,"Keyframe index parsing failed\n");
          }
        }
      }
      else {
        av_log(param_1,0x18,"Skipping duplicate index\n");
      }
    }
    iVar15 = param_6 + -1 + (uint)(1 < param_5);
    do {
      uVar20 = 1;
      uVar19 = avio_seek(iVar14);
      iVar2 = (int)((ulonglong)uVar19 >> 0x20);
      bVar17 = (uint)uVar19 < param_5 - 2;
      if ((int)((iVar2 - iVar15) - (uint)bVar17) < 0 ==
          (SBORROW4(iVar2,iVar15) != SBORROW4(iVar2 - iVar15,(uint)bVar17))) goto LAB_0003d046;
      iVar3 = avio_rb16(iVar14);
      if (0x3ff < iVar3) goto LAB_0003d2a8;
      avio_read(iVar14,&local_430,iVar3);
      *(undefined1 *)((int)&local_430 + iVar3) = 0;
      iVar2 = param_2;
      if (iVar3 < 1) goto LAB_0003d046;
      iVar2 = FUN_0003cbcc(param_1,param_2,param_3,&local_430,param_5,param_6,param_7 + 1);
    } while (-1 < iVar2);
  default:
    return 0xffffffff;
  case 8:
    avio_skip(iVar14,uVar8,4,0);
    iVar15 = param_6 + -1 + (uint)(1 < param_5);
    uVar8 = extraout_r1;
    while( true ) {
      uVar20 = 1;
      uVar19 = avio_seek(iVar14,uVar8,0,0,1);
      iVar2 = (int)((ulonglong)uVar19 >> 0x20);
      bVar17 = (uint)uVar19 < param_5 - 2;
      if ((int)((iVar2 - iVar15) - (uint)bVar17) < 0 ==
          (SBORROW4(iVar2,iVar15) != SBORROW4(iVar2 - iVar15,(uint)bVar17))) break;
      iVar3 = avio_rb16(iVar14);
      if (0x3ff < iVar3) goto LAB_0003d2a8;
      avio_read(iVar14,&local_430,iVar3);
      *(undefined1 *)((int)&local_430 + iVar3) = 0;
      iVar2 = param_2;
      if (iVar3 < 1) break;
      uVar19 = FUN_0003cbcc(param_1,param_2,param_3,&local_430,param_5,param_6,param_7 + 1);
      uVar8 = (undefined4)((ulonglong)uVar19 >> 0x20);
      if ((int)uVar19 < 0) {
        return 0xffffffff;
      }
    }
    goto LAB_0003d046;
  case 10:
    iVar15 = avio_rb32(iVar14);
    if (iVar15 != 0) {
      iVar3 = 0;
      uVar6 = param_5 - 1;
      iVar2 = param_6 + -1 + (uint)(param_5 != 0);
      uVar10 = uVar6;
      do {
        iVar3 = iVar3 + 1;
        uVar19 = avio_seek(iVar14,uVar10,0,0,1);
        iVar11 = (int)((ulonglong)uVar19 >> 0x20);
        bVar17 = (uint)uVar19 < uVar6;
        if ((int)((iVar11 - iVar2) - (uint)bVar17) < 0 ==
            (SBORROW4(iVar11,iVar2) != SBORROW4(iVar11 - iVar2,(uint)bVar17))) break;
        uVar19 = FUN_0003cbcc(param_1,0,0,0,param_5,param_6,param_7 + 1);
        uVar10 = (uint)((ulonglong)uVar19 >> 0x20);
        if ((int)uVar19 < 0) {
          return 0xffffffff;
        }
      } while (iVar15 != iVar3);
    }
  case 5:
  case 6:
  case 0xd:
    dVar18 = 0.0;
    break;
  case 0xb:
    dVar18 = 0.0;
    avio_skip(iVar14,uVar8,10,0);
  }
  goto LAB_0003cc96;
LAB_0003d2a8:
  avio_skip(iVar14,&local_430,iVar3,iVar3 >> 0x1f,uVar20);
  iVar2 = extraout_r1_00;
LAB_0003d046:
  iVar14 = avio_r8(iVar14,iVar2);
  if (iVar14 != 9) {
    return 0xffffffff;
  }
  dVar18 = 0.0;
LAB_0003cc96:
  if (param_4 == (char *)0x0) {
    return 0;
  }
  iVar14 = 0;
  if (param_2 != 0) {
    iVar14 = *(int *)(param_2 + 8);
  }
  iVar15 = 0;
  if (param_3 != 0) {
    iVar15 = *(int *)(param_3 + 8);
  }
  uVar10 = uVar1;
  if (uVar1 < 2) {
    uVar10 = param_7;
  }
  if (uVar10 == 1) {
    iVar2 = strcmp(param_4,"duration");
    if (iVar2 == 0) {
      uVar19 = FUN_000adc20(SUB84(dVar18 * 1000000.0,0),
                            (int)((ulonglong)(dVar18 * 1000000.0) >> 0x20));
      *(undefined8 *)(param_1 + 0x428) = uVar19;
      goto LAB_0003ccce;
    }
    bVar17 = iVar15 != 0;
    iVar2 = strcmp(param_4,"videodatarate");
    local_490 = iVar14;
    if (iVar2 == 0 && bVar17) {
      iVar2 = (int)(longlong)(dVar18 * 1024.0);
      if (-1 < iVar2) {
        *(int *)(iVar15 + 0x48) = iVar2;
        goto LAB_0003ccce;
      }
      if (iVar14 != 0) {
        local_490 = 1;
      }
    }
    else {
      if (iVar14 != 0) {
        local_490 = 1;
      }
      iVar3 = strcmp(param_4,"audiodatarate");
      iVar2 = local_490;
      if (iVar3 != 0) {
        iVar2 = 0;
      }
      if (iVar2 != 0) {
        iVar3 = (int)(longlong)(dVar18 * 1024.0);
        if (-1 < iVar3) {
          *(int *)(iVar14 + 0x48) = iVar3;
          goto LAB_0003ccce;
        }
        local_490 = iVar2;
      }
    }
    iVar2 = strcmp(param_4,"datastream");
    if (iVar2 == 0) {
      iVar9 = avformat_new_stream(param_1,0);
      if (iVar9 == 0) {
        return 0xfffffff4;
      }
      uVar10 = *(uint *)(param_1 + 0x18);
      *(undefined4 *)(*(int *)(iVar9 + 8) + 8) = 2;
      if ((2 < uVar10) ||
         (((uVar10 == 2 && (*(int *)(*(int *)(**(int **)(param_1 + 0x1c) + 8) + 8) != 2)) &&
          (*(int *)(*(int *)((*(int **)(param_1 + 0x1c))[1] + 8) + 8) != 2)))) {
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffe;
      }
      avpriv_set_pts_info(iVar9,0x20,1,1000);
      *(undefined4 *)(*(int *)(iVar9 + 8) + 0x30) = 0x17002;
      goto LAB_0003ccce;
    }
    if (*(int *)(iVar9 + 4) != 0) {
      iVar9 = strcmp(param_4,"videocodecid");
      if (iVar9 == 0 && bVar17) {
        uVar8 = (undefined4)(longlong)dVar18;
        iVar9 = *(int *)(param_3 + 8);
        switch(uVar8) {
        case 2:
          *(undefined4 *)(iVar9 + 0x30) = 0x16;
          break;
        case 3:
          *(undefined4 *)(iVar9 + 0x30) = 0x57;
          break;
        case 4:
          *(undefined4 *)(iVar9 + 0x30) = 0x5d;
          break;
        case 5:
          *(undefined4 *)(iVar9 + 0x30) = 0x6b;
          break;
        case 6:
          *(undefined4 *)(iVar9 + 0x30) = 0x84;
          break;
        case 7:
          *(undefined4 *)(iVar9 + 0x30) = 0x1c;
          *(undefined4 *)(param_3 + 0xf4) = 2;
          break;
        case 8:
          *(undefined4 *)(iVar9 + 0x30) = 5;
          break;
        case 9:
          *(undefined4 *)(iVar9 + 0x30) = 0xd;
          break;
        default:
          avpriv_request_sample(param_1,"Video codec (%x)",uVar8);
          *(undefined4 *)(iVar9 + 0x34) = uVar8;
        }
      }
      else {
        iVar9 = strcmp(param_4,"audiocodecid");
        if (iVar9 == 0) {
          if (local_490 == 0) goto LAB_0003d464;
          FUN_0003c91c(param_1,param_2 + 0xf4,iVar14,(int)(longlong)dVar18 << 4);
        }
        else {
          iVar9 = strcmp(param_4,"audiosamplerate");
          if (iVar9 == 0) {
            if (local_490 == 0) goto LAB_0003d464;
            *(int *)(iVar14 + 0x19c) = (int)(longlong)dVar18;
          }
          else {
            iVar9 = strcmp(param_4,"audiosamplesize");
            if (iVar9 == 0) {
              if (local_490 == 0) goto LAB_0003d464;
              *(int *)(iVar14 + 0x318) = (int)(longlong)dVar18;
            }
            else {
              iVar9 = strcmp(param_4,"stereo");
              if ((iVar9 == 0) && (local_490 != 0)) {
                iVar9 = (int)(longlong)(dVar18 + 1.0);
                *(int *)(iVar14 + 0x1a0) = iVar9;
                if (iVar9 == 2) {
                  uVar8 = 3;
                }
                else {
                  uVar8 = 4;
                }
                *(undefined4 *)(iVar14 + 0x1c0) = uVar8;
                *(undefined4 *)(iVar14 + 0x1c4) = 0;
              }
              else {
LAB_0003d464:
                iVar9 = strcmp(param_4,"width");
                if (iVar9 == 0) {
                  if (iVar15 == 0) {
                    return 0;
                  }
                  *(int *)(iVar15 + 0x78) = (int)(longlong)dVar18;
                }
                else {
                  iVar9 = strcmp(param_4,"height");
                  if ((iVar9 != 0) || (!bVar17)) {
                    iVar9 = strcmp(param_4,"filesize");
                    goto joined_r0x0003d612;
                  }
                  *(int *)(iVar15 + 0x7c) = (int)(longlong)dVar18;
                }
              }
            }
          }
        }
      }
      goto LAB_0003ccce;
    }
  }
  else {
    if (((uVar1 == 3) && (*(int *)(param_1 + 0x18) == 1)) &&
       (((iVar14 == 0 && (iVar9 = strcmp(param_4,"audiocodecid"), iVar9 == 0)) ||
        ((iVar15 == 0 && (iVar9 = strcmp(param_4,"videocodecid"), iVar9 == 0)))))) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffe;
    }
LAB_0003ccce:
    iVar9 = strcmp(param_4,"duration");
    if (iVar9 == 0) {
      return 0;
    }
  }
  iVar9 = strcmp(param_4,"filesize");
  if (iVar9 == 0) {
    return 0;
  }
  iVar9 = strcmp(param_4,"width");
joined_r0x0003d612:
  if ((((((iVar9 != 0) && (iVar9 = strcmp(param_4,"height"), iVar9 != 0)) &&
        (iVar9 = strcmp(param_4,"videodatarate"), iVar9 != 0)) &&
       (((iVar9 = strcmp(param_4,"framerate"), iVar9 != 0 &&
         (iVar9 = strcmp(param_4,"videocodecid"), iVar9 != 0)) &&
        ((iVar9 = strcmp(param_4,"audiodatarate"), iVar9 != 0 &&
         ((iVar9 = strcmp(param_4,"audiosamplerate"), iVar9 != 0 &&
          (iVar9 = strcmp(param_4,"audiosamplesize"), iVar9 != 0)))))))) &&
      (iVar9 = strcmp(param_4,"stereo"), iVar9 != 0)) &&
     ((iVar9 = strcmp(param_4,"audiocodecid"), iVar9 != 0 &&
      (iVar9 = strcmp(param_4,"datastream"), iVar9 != 0)))) {
    uVar10 = *(uint *)(param_1 + 0x4a4) | 1;
    *(uint *)(param_1 + 0x4a4) = uVar10;
    if (uVar1 == 1) {
      if (dVar18 <= 0.0) {
        pcVar7 = "false";
      }
      else {
        pcVar7 = "true";
      }
      av_strlcpy(&local_430,pcVar7,0x400);
      av_dict_set(param_1 + 0x474,param_4,&local_430,0);
      return 0;
    }
    if (uVar1 == 0) {
      snprintf((char *)&local_430,0x400,"%.f",uVar10,dVar18);
      av_dict_set(param_1 + 0x474,param_4,&local_430,0);
      return 0;
    }
    if (uVar1 == 2) {
      av_dict_set(param_1 + 0x474,param_4,&local_430,0);
    }
  }
  return 0;
}
