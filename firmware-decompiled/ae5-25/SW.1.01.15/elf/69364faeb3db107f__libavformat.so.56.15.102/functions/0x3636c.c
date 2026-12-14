// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_dict_get、av_opt_ptr、av_strdup、avcodec_string、av_freep，使用字符串 "language"，并访问全局量 DAT_000b2034，按多分支选择处理路径。
// 名称：FUN_0003636c
// 地址：0x3636c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_0003636c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  long lVar6;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r2_03;
  uint extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  uint extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  undefined *puVar14;
  char *pcVar15;
  bool bVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint in_fpscr;
  float fVar21;
  double dVar22;
  double dVar23;
  undefined8 in_stack_fffffeb0;
  undefined8 uVar24;
  int local_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [260];

  uVar17 = (undefined4)((ulonglong)in_stack_fffffeb0 >> 0x20);
  if (param_4 == 0) {
    uVar19 = *(uint *)(*(int *)(param_1 + 4) + 8);
  }
  else {
    uVar19 = *(uint *)(*(int *)(param_1 + 8) + 0x1c);
  }
  iVar10 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
  iVar4 = av_dict_get(*(undefined4 *)(iVar10 + 0x58),"language",0);
  uVar8 = *(undefined4 *)(param_1 + 0x568);
  piVar5 = (int *)av_opt_ptr(**(undefined4 **)(iVar10 + 8),*(undefined4 **)(iVar10 + 8),
                             "dump_separator");
  if (*piVar5 == 0) {
    iVar9 = av_strdup(uVar8);
    uVar7 = *(undefined4 *)(iVar10 + 8);
    *piVar5 = iVar9;
    avcodec_string(auStack_130,0x100,uVar7,param_4);
    av_freep(piVar5);
  }
  else {
    avcodec_string(auStack_130,0x100,*(undefined4 *)(iVar10 + 8),param_4);
  }
  uVar24 = CONCAT44(uVar17,param_2);
  av_log(0,0x20,"    Stream #%d:%d",param_3,param_2);
  if ((uVar19 & 8) != 0) {
    av_log(0,0x20,"[0x%x]",*(undefined4 *)(iVar10 + 4),uVar24);
  }
  if (iVar4 != 0) {
    av_log(0,0x20,&DAT_000b2034,*(undefined4 *)(iVar4 + 4),uVar24);
  }
  dVar23 = *(double *)(iVar10 + 0x28);
  av_log(0,0x30,", %d, %d/%d",*(undefined4 *)(iVar10 + 0xf0),*(undefined4 *)(iVar10 + 0x28),
         *(undefined4 *)(iVar10 + 0x2c));
  av_log(0,0x20,&DAT_000b2048,auStack_130);
  iVar4 = *(int *)(iVar10 + 0x50);
  iVar9 = *(int *)(iVar10 + 8);
  if (iVar4 != 0) {
    iVar11 = *(int *)(iVar9 + 0xe0);
    iVar20 = *(int *)(iVar10 + 0x54);
    if (((longlong)iVar4 * (longlong)*(int *)(iVar9 + 0xe4) != (longlong)iVar11 * (longlong)iVar20)
       || ((*(int *)(iVar9 + 0xe4) == 0 || iVar20 == 0 &&
           ((iVar11 == 0 || (iVar4 >> 0x1f != iVar11 >> 0x1f)))))) {
      iVar4 = *(int *)(iVar9 + 0x78) * iVar4;
      iVar20 = *(int *)(iVar9 + 0x7c) * iVar20;
      av_reduce(&local_138,&uStack_134,iVar4,iVar4 >> 0x1f,iVar20,iVar20 >> 0x1f,0x100000,0);
      dVar23 = (double)CONCAT44(local_138,*(undefined4 *)(iVar10 + 0x54));
      av_log(0,0x20,", SAR %d:%d DAR %d:%d",*(undefined4 *)(iVar10 + 0x50),
             *(undefined4 *)(iVar10 + 0x54),local_138,uStack_134);
      iVar9 = *(int *)(iVar10 + 8);
    }
  }
  if (*(int *)(iVar9 + 8) != 0) goto LAB_0003649a;
  bVar1 = false;
  if ((*(int *)(iVar10 + 0x60) != 0) && (bVar1 = false, *(int *)(iVar10 + 0x5c) != 0)) {
    bVar1 = true;
  }
  bVar2 = false;
  if ((*(int *)(iVar10 + 0x1a8) != 0) && (bVar2 = false, *(int *)(iVar10 + 0x1a4) != 0)) {
    bVar2 = true;
  }
  if ((*(int *)(iVar10 + 0x2c) == 0) || (*(int *)(iVar10 + 0x28) == 0)) {
    if ((*(int *)(iVar9 + 0x6c) != 0) && (*(int *)(iVar9 + 0x68) != 0)) {
      bVar16 = false;
      bVar3 = true;
      goto LAB_00036898;
    }
    if (!bVar1 && !bVar2) goto LAB_0003649a;
    bVar16 = false;
LAB_00036d54:
    av_log(0,0x20,&DAT_000b54f0,uVar8,dVar23);
    if (bVar1) {
      pcVar15 = "fps";
      dVar23 = (double)VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x5c),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar22 = (double)VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x60),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar23 = dVar23 / dVar22;
      bVar3 = false;
      if ((bool)(bVar2 | bVar16)) {
        bVar3 = false;
        pcVar15 = "fps, ";
      }
      goto LAB_000368c0;
    }
    bVar3 = false;
  }
  else {
    bVar16 = true;
    bVar3 = false;
    if (*(int *)(iVar9 + 0x6c) != 0) {
      bVar16 = true;
      if (*(int *)(iVar9 + 0x68) == 0) goto LAB_00036d54;
      bVar3 = true;
      bVar16 = true;
    }
LAB_00036898:
    av_log(0,0x20,&DAT_000b54f0,uVar8,dVar23);
    if (bVar1) {
      pcVar15 = "fps, ";
      dVar23 = (double)VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x5c),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar22 = (double)VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x60),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar23 = dVar23 / dVar22;
LAB_000368c0:
      lVar6 = lrintf((float)(dVar23 * 100.0));
      FUN_000adbbc(lVar6,lVar6 >> 0x1f,100,0);
      if ((extraout_r3 | extraout_r2) == 0) {
        FUN_000adbbc(lVar6,lVar6 >> 0x1f,100000,0);
        if ((extraout_r3_00 | extraout_r2_00) == 0) {
          dVar23 = dVar23 / 1000.0;
          av_log(0,0x20,"%1.0fk %s",0,dVar23,pcVar15);
        }
        else {
          av_log(0,0x20,"%1.0f %s",extraout_r3_00 | extraout_r2_00,dVar23,pcVar15);
        }
      }
      else {
        av_log(0,0x20,"%3.2f %s",extraout_r3 | extraout_r2,dVar23,pcVar15);
      }
    }
  }
  if (bVar2) {
    dVar23 = (double)VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x1a4),
                                         (byte)(in_fpscr >> 0x16) & 3);
    dVar22 = (double)VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x1a8),
                                         (byte)(in_fpscr >> 0x16) & 3);
    dVar23 = dVar23 / dVar22;
    if (bVar16 || bVar3) {
      puVar14 = &UNK_000b1ff4;
    }
    else {
      puVar14 = &DAT_000b1ff0;
    }
    lVar6 = lrintf((float)(dVar23 * 100.0));
    FUN_000adbbc(lVar6,lVar6 >> 0x1f,100,0);
    if ((extraout_r3_01 | extraout_r2_01) == 0) {
      FUN_000adbbc(lVar6,lVar6 >> 0x1f,100000,0);
      if ((extraout_r3_02 | extraout_r2_02) == 0) {
        dVar23 = dVar23 / 1000.0;
        av_log(0,0x20,"%1.0fk %s",0,dVar23,puVar14);
      }
      else {
        av_log(0,0x20,"%1.0f %s",extraout_r3_02 | extraout_r2_02,dVar23,puVar14);
      }
    }
    else {
      av_log(0,0x20,"%3.2f %s",extraout_r3_01 | extraout_r2_01,dVar23,puVar14);
    }
  }
  if (bVar16) {
    dVar22 = (double)VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x28),(byte)(in_fpscr >> 0x16) & 3
                                        );
    dVar23 = (double)VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x2c),(byte)(in_fpscr >> 0x16) & 3
                                        );
    dVar23 = 1.0 / (dVar22 / dVar23);
    if (bVar3) {
      puVar14 = &UNK_000b1ffc;
    }
    else {
      puVar14 = &DAT_000b2004;
    }
    lVar6 = lrintf((float)(dVar23 * 100.0));
    FUN_000adbbc(lVar6,lVar6 >> 0x1f,100,0);
    if ((extraout_r3_03 | extraout_r2_03) == 0) {
      FUN_000adbbc(lVar6,lVar6 >> 0x1f,100000,0);
      if ((extraout_r3_04 | extraout_r2_04) == 0) {
        dVar23 = dVar23 / 1000.0;
        av_log(0,0x20,"%1.0fk %s",0,dVar23,puVar14);
      }
      else {
        av_log(0,0x20,"%1.0f %s",extraout_r3_04 | extraout_r2_04,dVar23,puVar14);
      }
    }
    else {
      av_log(0,0x20,"%3.2f %s",extraout_r3_03 | extraout_r2_03,dVar23,puVar14);
    }
  }
  if (bVar3) {
    dVar22 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar10 + 8) + 0x68),
                                         (byte)(in_fpscr >> 0x16) & 3);
    dVar23 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar10 + 8) + 0x6c),
                                         (byte)(in_fpscr >> 0x16) & 3);
    dVar23 = 1.0 / (dVar22 / dVar23);
    lVar6 = lrintf((float)(dVar23 * 100.0));
    FUN_000adbbc(lVar6,lVar6 >> 0x1f,100,0);
    if (extraout_r3_05 == 0 && extraout_r2_05 == 0) {
      FUN_000adbbc(lVar6,lVar6 >> 0x1f,100000,0);
      if (extraout_r3_06 == 0 && extraout_r2_06 == 0) {
        dVar23 = dVar23 / 1000.0;
        av_log(0,0x20,"%1.0fk %s",&DAT_000b208c,dVar23,&DAT_000b208c);
      }
      else {
        av_log(0,0x20,"%1.0f %s",&DAT_000b208c,dVar23,&DAT_000b208c);
      }
    }
    else {
      av_log(0,0x20,"%3.2f %s",&DAT_000b208c,dVar23,&DAT_000b208c);
    }
  }
LAB_0003649a:
  iVar4 = *(int *)(iVar10 + 0x48);
  if (iVar4 << 0x1f < 0) {
    av_log(0,0x20," (default)",iVar4,dVar23);
    iVar4 = *(int *)(iVar10 + 0x48);
  }
  if (iVar4 << 0x1e < 0) {
    av_log(0,0x20," (dub)",iVar4,dVar23);
    iVar4 = *(int *)(iVar10 + 0x48);
  }
  if (iVar4 << 0x1d < 0) {
    av_log(0,0x20," (original)",iVar4,dVar23);
    iVar4 = *(int *)(iVar10 + 0x48);
  }
  if (iVar4 << 0x1c < 0) {
    av_log(0,0x20," (comment)");
    iVar4 = *(int *)(iVar10 + 0x48);
  }
  if (iVar4 << 0x1b < 0) {
    av_log(0,0x20," (lyrics)");
    iVar4 = *(int *)(iVar10 + 0x48);
  }
  if (iVar4 << 0x1a < 0) {
    av_log(0,0x20," (karaoke)");
    iVar4 = *(int *)(iVar10 + 0x48);
  }
  if (iVar4 << 0x19 < 0) {
    av_log(0,0x20," (forced)");
    iVar4 = *(int *)(iVar10 + 0x48);
  }
  if (iVar4 << 0x18 < 0) {
    av_log(0,0x20," (hearing impaired)");
    iVar4 = *(int *)(iVar10 + 0x48);
  }
  if (iVar4 << 0x17 < 0) {
    av_log(0,0x20," (visual impaired)");
    iVar4 = *(int *)(iVar10 + 0x48);
  }
  if (iVar4 << 0x16 < 0) {
    av_log(0,0x20," (clean effects)");
  }
  av_log(0,0x20,&DAT_000b5100);
  iVar4 = *(int *)(iVar10 + 0x58);
  if ((iVar4 != 0) &&
     ((iVar9 = av_dict_count(iVar4), iVar9 != 1 ||
      (iVar9 = av_dict_get(iVar4,"language",0), iVar9 == 0)))) {
    FUN_00036258(iVar4,"    ");
  }
  if ((*(int *)(iVar10 + 0xbc) == 0) ||
     (av_log(0,0x20,"%sSide data:\n","    "), *(int *)(iVar10 + 0xbc) < 1)) {
    return;
  }
  iVar4 = 0;
  iVar9 = 0;
  do {
    iVar11 = *(int *)(iVar10 + 0xb8) + iVar4;
    puVar12 = *(uint **)(*(int *)(iVar10 + 0xb8) + iVar4);
    uVar19 = *(uint *)(iVar11 + 4);
    uVar17 = *(undefined4 *)(iVar11 + 8);
    av_log(0,0x20,&DAT_000b212c,"    ",dVar23);
    switch(uVar17) {
    case 0:
      av_log(0,0x20,"palette");
      break;
    case 1:
      av_log(0,0x20,"new extradata");
      break;
    case 2:
      av_log(0,0x20,"paramchange: ");
      if (puVar12 == (uint *)0x0 || (int)uVar19 < 4) {
LAB_00036720:
        av_log(0,0x20,"unknown param");
      }
      else {
        uVar18 = *puVar12;
        local_13c = uVar19 - 4;
        if ((uVar18 & 1) == 0) {
          puVar12 = puVar12 + 1;
        }
        else {
          if (local_13c < 4) goto LAB_00036720;
          local_13c = uVar19 - 8;
          av_log(0,0x20,"channel count %u, ",puVar12[1]);
          puVar12 = puVar12 + 2;
        }
        if ((uVar18 & 2) != 0) {
          if (local_13c < 8) goto LAB_00036720;
          puVar13 = puVar12 + 1;
          local_13c = local_13c + -8;
          uVar19 = *puVar12;
          puVar12 = puVar12 + 2;
          uVar17 = av_get_channel_name(uVar19,*puVar13);
          av_log(0,0x20,"channel layout: %s, ",uVar17);
        }
        puVar13 = puVar12;
        if ((uVar18 & 4) != 0) {
          if (local_13c < 4) goto LAB_00036720;
          puVar13 = puVar12 + 1;
          local_13c = local_13c + -4;
          av_log(0,0x20,"sample_rate %u, ",*puVar12);
        }
        if ((uVar18 & 8) != 0) {
          if (local_13c < 8) goto LAB_00036720;
          dVar23 = (double)(ulonglong)puVar13[1];
          av_log(0,0x20,"width %u height %u",*puVar13,puVar13[1]);
        }
      }
      break;
    case 3:
      av_log(0,0x20,"h263 macroblock info");
      break;
    case 4:
      av_log(0,0x20,"replaygain: ");
      if (uVar19 < 0x10) {
LAB_0003674a:
        av_log(0,0x20,"invalid data");
      }
      else {
        uVar19 = *puVar12;
        av_log(0,0x20,"%s - ","track gain");
        if (uVar19 == 0x80000000) {
          av_log(0,0x20,"unknown");
        }
        else {
          fVar21 = (float)VectorSignedToFloat(uVar19,(byte)(in_fpscr >> 0x16) & 3);
          dVar23 = (double)(fVar21 / 100000.0);
          av_log(0,0x20,&DAT_000b170c);
        }
        av_log(0,0x20,", ");
        uVar19 = puVar12[1];
        av_log(0,0x20,"%s - ","track peak",dVar23);
        if (uVar19 == 0) {
          av_log(0,0x20,"unknown");
        }
        else {
          fVar21 = (float)VectorUnsignedToFloat(uVar19,(byte)(in_fpscr >> 0x16) & 3);
          dVar23 = (double)(fVar21 * 2.3283064e-10);
          av_log(0,0x20,&DAT_000b170c);
        }
        av_log(0,0x20,", ");
        uVar19 = puVar12[2];
        av_log(0,0x20,"%s - ","album gain",dVar23);
        if (uVar19 == 0x80000000) {
          av_log(0,0x20,"unknown");
        }
        else {
          fVar21 = (float)VectorSignedToFloat(uVar19,(byte)(in_fpscr >> 0x16) & 3);
          dVar23 = (double)(fVar21 / 100000.0);
          av_log(0,0x20,&DAT_000b170c);
        }
        av_log(0,0x20,", ");
        uVar19 = puVar12[3];
        av_log(0,0x20,"%s - ","album peak",dVar23);
        if (uVar19 == 0) {
          av_log(0,0x20,"unknown");
        }
        else {
          fVar21 = (float)VectorUnsignedToFloat(uVar19,(byte)(in_fpscr >> 0x16) & 3);
          dVar23 = (double)(fVar21 * 2.3283064e-10);
          av_log(0,0x20,&DAT_000b170c);
        }
        av_log(0,0x20,", ");
      }
      break;
    case 5:
      uVar19 = av_display_rotation_get(puVar12);
      dVar23 = (double)(ulonglong)uVar19;
      av_log(0,0x20,"displaymatrix: rotation of %.2f degrees");
      break;
    case 6:
      av_log(0,0x20,"stereo3d: ");
      if (uVar19 < 8) goto LAB_0003674a;
      switch(*puVar12) {
      case 0:
        av_log(0,0x20,&DAT_000b226c);
        break;
      case 1:
        av_log(0,0x20,"side by side");
        break;
      case 2:
        av_log(0,0x20,"top and bottom");
        break;
      case 3:
        av_log(0,0x20,"frame alternate");
        break;
      case 4:
        av_log(0,0x20,"checkerboard");
        break;
      case 5:
        av_log(0,0x20,"side by side (quincunx subsampling)");
        break;
      case 6:
        av_log(0,0x20,"interleaved lines");
        break;
      case 7:
        av_log(0,0x20,"interleaved columns");
        break;
      default:
        av_log(0,0x18,"unknown");
      }
      if ((int)(puVar12[1] << 0x1f) < 0) {
        av_log(0,0x20," (inverted)");
      }
      break;
    default:
      dVar23 = (double)(ulonglong)uVar19;
      av_log(0,0x18,"unknown side data type %d (%d bytes)",uVar17,uVar19);
    }
    iVar9 = iVar9 + 1;
    iVar4 = iVar4 + 0xc;
    av_log(0,0x20,&DAT_000b5100);
    if (*(int *)(iVar10 + 0xbc) <= iVar9) {
      return;
    }
  } while( true );
}
