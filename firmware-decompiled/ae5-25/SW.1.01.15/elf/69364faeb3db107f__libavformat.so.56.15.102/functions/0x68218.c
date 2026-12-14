// 功能：实现 avformat_write_header：设置、写入或发送数据；调用 av_dict_copy、av_opt_set_dict、av_opt_set_dict2、av_log、avpriv_set_pts_info，使用字符串 "Using AVStream.codec.time_base as a timebase …"，并访问全局量 LAB_000684c8，根据条件分支处理。
// 名称：avformat_write_header
// 地址：0x68218
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int avformat_write_header(int param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 extraout_r2;
  uint uVar9;
  char *pcVar10;
  code *pcVar11;
  undefined4 extraout_r3;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint in_fpscr;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined8 uVar26;
  undefined4 local_6c;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [36];

  iVar16 = *(int *)(param_1 + 8);
  local_6c = 0;
  if (param_2 != (undefined4 *)0x0) {
    av_dict_copy(&local_6c,*param_2);
  }
  iVar3 = av_opt_set_dict(param_1,&local_6c);
  if ((iVar3 < 0) ||
     ((((piVar4 = *(int **)(param_1 + 0xc), piVar4 != (int *)0x0 &&
        (iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x24), iVar3 != 0)) && (iVar3 == *piVar4)) &&
      (iVar3 = av_opt_set_dict2(piVar4,&local_6c,1), iVar3 < 0)))) goto LAB_000684c8;
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar15 = 0;
    iVar14 = **(int **)(param_1 + 0x1c);
    iVar3 = *(int *)(iVar14 + 8);
    if (*(int *)(iVar3 + 0x58) << 8 < 0) {
      *(uint *)(param_1 + 0x43c) = *(uint *)(param_1 + 0x43c) | 0x400;
    }
    do {
      if (*(int *)(iVar14 + 0x28) == 0) {
        if (*(int *)(iVar3 + 0x68) != 0) {
          av_log(param_1,0x18,
                 "Using AVStream.codec.time_base as a timebase hint to the muxer is deprecated. Set AVStream.time_base instead.\n"
                );
          avpriv_set_pts_info(iVar14,0x40,*(undefined4 *)(iVar3 + 0x68),
                              *(undefined4 *)(iVar3 + 0x6c));
          if (*(int *)(iVar14 + 0x28) != 0) goto LAB_0006831e;
        }
        if ((*(int *)(iVar3 + 8) == 1) && (*(int *)(iVar3 + 0x19c) != 0)) {
          avpriv_set_pts_info(iVar14,0x40);
        }
        else {
          avpriv_set_pts_info(iVar14,0x21,1,90000);
        }
      }
LAB_0006831e:
      if (*(int *)(iVar3 + 8) == 0) {
        if (((*(int *)(iVar3 + 0x78) < 1) || (*(int *)(iVar3 + 0x7c) < 1)) &&
           (-1 < *(int *)(iVar16 + 0x1c) << 0x14)) {
          pcVar10 = "dimensions not set\n";
          goto LAB_00068670;
        }
        uVar22 = *(uint *)(iVar14 + 0x50);
        uVar18 = *(uint *)(iVar3 + 0xe4);
        uVar20 = *(uint *)(iVar14 + 0x54);
        uVar21 = *(uint *)(iVar3 + 0xe0);
        uVar7 = uVar18;
        uVar8 = uVar20;
        uVar17 = uVar21;
        if ((longlong)(int)uVar22 * (longlong)(int)uVar18 ==
            (longlong)(int)uVar21 * (longlong)(int)uVar20) {
          if (uVar20 != 0) {
            uVar8 = 1;
          }
          if (uVar18 != 0) {
            uVar7 = 1;
          }
          if ((uVar7 & uVar8) == 0) {
            if (uVar21 != 0) {
              uVar17 = 1;
            }
            uVar9 = uVar22;
            if (uVar22 != 0) {
              uVar9 = 1;
            }
            uVar12 = uVar17 & uVar9;
            if (uVar12 == 0) {
              uVar12 = uVar9;
              goto LAB_00068626;
            }
            if ((int)uVar22 >> 0x1f != (int)uVar21 >> 0x1f) {
              dVar24 = (double)VectorSignedToFloat(uVar22,(byte)(in_fpscr >> 0x16) & 3);
              dVar23 = (double)VectorSignedToFloat(uVar20,(byte)(in_fpscr >> 0x16) & 3);
              dVar24 = dVar24 / dVar23;
              dVar25 = (double)VectorSignedToFloat(uVar21,(byte)(in_fpscr >> 0x16) & 3);
              dVar23 = (double)VectorSignedToFloat(uVar18,(byte)(in_fpscr >> 0x16) & 3);
              dVar25 = dVar25 / dVar23;
              uVar9 = in_fpscr & 0xfffffff | (uint)(dVar24 - dVar25 < 0.0) << 0x1f;
              in_fpscr = uVar9 | (uint)NAN(dVar24 - dVar25) << 0x1c;
              uVar17 = uVar12;
              if ((byte)(uVar9 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_000685b4;
            }
          }
        }
        else {
          if (uVar18 != 0) {
            uVar7 = 1;
          }
          if (uVar21 != 0) {
            uVar17 = 1;
          }
          uVar12 = uVar22;
          if (uVar22 != 0) {
            uVar12 = 1;
          }
          if (uVar20 != 0) {
            uVar8 = 1;
          }
LAB_00068626:
          dVar24 = (double)VectorSignedToFloat(uVar22,(byte)(in_fpscr >> 0x16) & 3);
          dVar23 = (double)VectorSignedToFloat(uVar20,(byte)(in_fpscr >> 0x16) & 3);
          dVar24 = dVar24 / dVar23;
          dVar25 = (double)VectorSignedToFloat(uVar21,(byte)(in_fpscr >> 0x16) & 3);
          dVar23 = (double)VectorSignedToFloat(uVar18,(byte)(in_fpscr >> 0x16) & 3);
          dVar25 = dVar25 / dVar23;
          dVar23 = dVar24 - dVar25;
          uVar9 = in_fpscr & 0xfffffff | (uint)(dVar23 < 0.0) << 0x1f;
          in_fpscr = uVar9 | (uint)NAN(dVar23) << 0x1c;
          if ((byte)(uVar9 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
LAB_000685b4:
            dVar23 = dVar25 - dVar24;
          }
          uVar8 = uVar8 & uVar17 & uVar7 & uVar12 & 1;
          in_fpscr = in_fpscr & 0xfffffff;
          if (dVar23 <= dVar24 * 0.004) {
            uVar8 = 0;
          }
          if (uVar8 != 0) {
            av_log(param_1,0x10,
                   "Aspect ratio mismatch between muxer (%d/%d) and encoder layer (%d/%d)\n",uVar22,
                   uVar20,uVar21,uVar18);
            av_dict_free(&local_6c);
            return -0x16;
          }
        }
      }
      else if (*(int *)(iVar3 + 8) == 1) {
        if (*(int *)(iVar3 + 0x19c) < 1) {
          pcVar10 = "sample rate not set\n";
          goto LAB_00068670;
        }
        if (*(int *)(iVar3 + 0x1b0) == 0) {
          iVar19 = *(int *)(iVar3 + 0x1a0);
          iVar5 = av_get_bits_per_sample(*(undefined4 *)(iVar3 + 0x30));
          *(int *)(iVar3 + 0x1b0) = iVar5 * iVar19 >> 3;
        }
      }
      iVar5 = *(int *)(iVar16 + 0x20);
      if (iVar5 != 0) {
        if (*(int *)(iVar3 + 0x34) == 0) {
LAB_0006834a:
          uVar6 = av_codec_get_tag(iVar5,*(undefined4 *)(iVar3 + 0x30));
          *(undefined4 *)(iVar3 + 0x34) = uVar6;
        }
        else {
          if (*(int *)(iVar3 + 0x30) == 0xe) {
            iVar5 = av_codec_get_tag();
            if (((iVar5 == 0) ||
                (iVar5 = av_codec_get_tag(*(undefined4 *)(iVar16 + 0x20),
                                          *(undefined4 *)(iVar3 + 0x30)), iVar5 == 0x20776172)) &&
               (iVar5 = FUN_00067700(param_1 + 8,param_1 + 0x4a0,iVar14 + 8), iVar5 == 0)) {
              *(undefined4 *)(iVar3 + 0x34) = 0;
              uVar6 = av_codec_get_tag(*(undefined4 *)(iVar16 + 0x20),*(undefined4 *)(iVar3 + 0x30))
              ;
              *(undefined4 *)(iVar3 + 0x34) = uVar6;
              goto LAB_000682be;
            }
            if (*(int *)(iVar3 + 0x34) == 0) {
              iVar5 = *(int *)(iVar16 + 0x20);
              goto LAB_0006834a;
            }
          }
          iVar14 = FUN_00067700(param_1 + 8,param_1 + 0x4a0,iVar14 + 8);
          if (iVar14 == 0) {
            av_get_codec_tag_string(auStack_68,0x20,*(undefined4 *)(iVar3 + 0x34));
            uVar6 = av_codec_get_tag(*(undefined4 *)(*(int *)(param_1 + 8) + 0x20),
                                     *(undefined4 *)(iVar3 + 0x30));
            av_get_codec_tag_string(auStack_48,0x20,uVar6);
            av_log(param_1,0x10,"Tag %s/0x%08x incompatible with output codec id \'%d\' (%s)\n",
                   auStack_68,*(undefined4 *)(iVar3 + 0x34),*(undefined4 *)(iVar3 + 0x30),auStack_48
                  );
            av_dict_free(&local_6c);
            return -0x41444e49;
          }
        }
      }
LAB_000682be:
      if ((*(int *)(iVar16 + 0x1c) << 0x19 < 0) && (-1 < *(int *)(iVar3 + 0x58) << 9)) {
        av_log(param_1,0x18,
               "Codec for stream %d does not use global headers but container format requires global headers\n"
               ,iVar15);
      }
      if (*(int *)(iVar3 + 8) == 4) {
        if (*(uint *)(param_1 + 0x18) <= iVar15 + 1U) goto LAB_00068484;
      }
      else {
        uVar8 = *(uint *)(param_1 + 0x18);
        **(int **)(param_1 + 0x530) = **(int **)(param_1 + 0x530) + 1;
        if (uVar8 <= iVar15 + 1U) goto LAB_00068484;
      }
      iVar15 = iVar15 + 1;
      iVar14 = *(int *)(*(int *)(param_1 + 0x1c) + iVar15 * 4);
      iVar3 = *(int *)(iVar14 + 8);
    } while( true );
  }
  if (-1 < *(int *)(iVar16 + 0x1c) << 0x13) {
    pcVar10 = "No streams to mux were specified\n";
LAB_00068670:
    iVar3 = -0x16;
    av_log(param_1,0x10,pcVar10);
    goto LAB_000684c8;
  }
  iVar3 = *(int *)(param_1 + 0xc);
joined_r0x0006848e:
  if ((iVar3 == 0) && (0 < *(int *)(iVar16 + 0x2c))) {
    piVar4 = (int *)av_mallocz();
    *(int **)(param_1 + 0xc) = piVar4;
    if (piVar4 == (int *)0x0) {
      av_dict_free(&local_6c);
      return -0xc;
    }
    if (*(int *)(iVar16 + 0x24) != 0) {
      *piVar4 = *(int *)(iVar16 + 0x24);
      av_opt_set_defaults();
      iVar3 = av_opt_set_dict2(*(undefined4 *)(param_1 + 0xc),&local_6c,1);
      if (iVar3 < 0) {
LAB_000684c8:
        av_dict_free(&local_6c);
        return iVar3;
      }
    }
  }
  if ((*(uint *)(param_1 + 0x43c) & 0x400) == 0) {
    av_dict_set(param_1 + 0x474,"encoder",&DAT_000be1a0);
  }
  else {
    av_dict_set(param_1 + 0x474,"encoder",0);
  }
  puVar13 = (undefined4 *)0x0;
  while (puVar13 = (undefined4 *)av_dict_get(*(undefined4 *)(param_1 + 0x474),"encoder-",puVar13,2),
        puVar13 != (undefined4 *)0x0) {
    av_dict_set(param_1 + 0x474,*puVar13,0);
  }
  if (param_2 != (undefined4 *)0x0) {
    av_dict_free(param_2);
    *param_2 = local_6c;
  }
  pcVar11 = *(code **)(*(int *)(param_1 + 8) + 0x30);
  if (pcVar11 != (code *)0x0) {
    iVar16 = (*pcVar11)(param_1);
    if (iVar16 < 0) {
      return iVar16;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      iVar16 = *(int *)(*(int *)(param_1 + 0x10) + 0x4c);
      if (iVar16 < 0) {
        return iVar16;
      }
      if ((*(int *)(param_1 + 0x4e0) != 0) && (*(int *)(param_1 + 0x43c) << 0x16 < 0)) {
        avio_flush();
      }
    }
  }
  iVar16 = *(int *)(param_1 + 0x18);
  if (iVar16 != 0) {
    iVar3 = 0;
    piVar4 = (int *)(*(int *)(param_1 + 0x1c) + -4);
    do {
      piVar4 = piVar4 + 1;
      iVar15 = *piVar4;
      iVar14 = *(int *)(iVar15 + 8);
      if (*(int *)(iVar14 + 8) == 0) {
        lVar1 = (longlong)*(int *)(iVar15 + 0x28) * (longlong)*(int *)(iVar14 + 0x6c);
LAB_00068414:
        iVar14 = (int)((ulonglong)lVar1 >> 0x20);
        uVar8 = (uint)lVar1;
        uVar26 = 0;
        if (iVar14 < (int)(uint)(uVar8 == 0)) {
          return -0x41444e49;
        }
        lVar2 = lVar1 >> 1;
        iVar5 = (int)((ulonglong)lVar2 >> 0x20);
        uVar17 = (uint)lVar2;
        if ((int)((iVar5 - iVar14) - (uint)(uVar17 < uVar8)) < 0 ==
            (SBORROW4(iVar5,iVar14) != SBORROW4(iVar5 - iVar14,(uint)(uVar17 < uVar8)))) {
          uVar26 = FUN_000adb1c(uVar17,iVar5,uVar8,iVar14);
          lVar2 = CONCAT44(extraout_r3,extraout_r2);
        }
        *(undefined8 *)(iVar15 + 0x10) = uVar26;
        *(longlong *)(iVar15 + 0x18) = lVar2;
        *(longlong *)(iVar15 + 0x20) = lVar1;
      }
      else if (*(int *)(iVar14 + 8) == 1) {
        lVar1 = (longlong)*(int *)(iVar15 + 0x28) * (longlong)*(int *)(iVar14 + 0x19c);
        goto LAB_00068414;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != iVar16);
  }
  if (-1 < *(int *)(param_1 + 0x4ac)) {
    return 0;
  }
  if ((*(uint *)(*(int *)(param_1 + 8) + 0x1c) & 0x40080) == 0) {
    *(undefined4 *)(param_1 + 0x4ac) = 1;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x4ac) = 0;
  return 0;
LAB_00068484:
  iVar3 = *(int *)(param_1 + 0xc);
  goto joined_r0x0006848e;
}
