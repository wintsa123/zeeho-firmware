// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、VectorSignedToFloat、NAN、memcpy、FUN_00062518，使用字符串 "av_get_pcm_codec"，并访问全局量 DAT_003ea4c4，根据条件分支处理。
// 名称：FUN_00063cf4
// 地址：0x63cf4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_00063cf4(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  float *pfVar10;
  byte *pbVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  float *pfVar15;
  char *__dest;
  char *__dest_00;
  char *__dest_01;
  char *pcVar16;
  byte *pbVar17;
  undefined1 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  undefined1 *puVar21;
  undefined4 *puVar22;
  float *pfVar23;
  int iVar24;
  undefined4 *puVar25;
  int iVar26;
  int iVar27;
  void *pvVar28;
  undefined4 uVar29;
  int iVar30;
  undefined1 *puVar31;
  undefined4 uVar32;
  undefined4 *puVar33;
  undefined4 uVar34;
  char *pcVar35;
  undefined4 uVar36;
  int *piVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  float *pfVar40;
  int iVar41;
  char *pcVar42;
  char *pcVar43;
  undefined4 uVar44;
  int iVar45;
  bool bVar46;
  uint in_fpscr;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  longlong lVar55;
  char *local_da8c;
  int local_da80;
  int local_da74;
  int *local_da70;
  int local_da6c;
  float *local_da60;
  float *local_da58;
  char *local_da50;
  undefined *local_da40;
  undefined1 local_da20 [4];
  undefined1 local_da1c [4];
  undefined1 *local_da18;
  undefined1 *local_da14;
  float local_da10;
  float local_da0c;
  float local_da08;
  float local_da04;
  float local_da00;
  float local_d9fc;
  float local_d9f8;
  float local_d9f4;
  float local_d9f0;
  float local_d9ec;
  float local_d9e8;
  float local_d9e4;
  float local_d9e0;
  float local_d9dc;
  float local_d9d8;
  undefined4 local_d9d4;
  char acStack_d925 [173];
  undefined1 auStack_d878 [8];
  float local_d870 [1090];
  undefined1 auStack_c768 [8];
  float local_c760 [4];
  float local_c750;
  float local_c74c;
  float local_c748;
  float local_c744;
  float local_c740;
  float local_c73c;
  float local_c738;
  float local_c734;
  undefined4 local_c730;
  undefined4 local_c72c;
  undefined4 local_c728;
  undefined4 local_c724;
  undefined1 auStack_b950 [768];
  undefined4 auStack_b650 [256];
  float afStack_b250 [128];
  float afStack_b050 [64];
  undefined1 local_af50 [160];
  undefined1 auStack_aeb0 [96];
  float afStack_ae50 [400];
  undefined1 auStack_a810 [672];
  undefined1 auStack_a570 [672];
  undefined1 auStack_a2d0 [1920];
  undefined1 auStack_9b50 [16400];
  undefined1 auStack_5b40 [23308];

  puVar33 = (undefined4 *)(param_2 + 0x9e0);
  iVar7 = *(int *)(param_2 + 0x2f4);
  iVar8 = iVar7 * 4;
  iVar12 = *(int *)(&DAT_003ea4c4 + iVar8);
  param_5 = iVar12 + -0x40 + param_5;
  memset(puVar33 + param_5 * 0x5c,0,(iVar12 - param_5) * 0x170);
  local_da80 = *(int *)(&DAT_003ea4cc + iVar8);
  if (param_5 < local_da80) {
    memset((void *)(param_5 * 0x378 + param_2 + 0x8cb0),0,(local_da80 - param_5) * 0x378);
  }
  local_da70 = (int *)(param_2 + 0x8cb0);
  puVar22 = (undefined4 *)(param_2 + 0x300);
  puVar9 = param_3;
  puVar19 = puVar22;
  do {
    puVar25 = puVar9 + 0x980;
    puVar5 = puVar9;
    puVar13 = puVar19;
    do {
      uVar34 = *puVar5;
      puVar14 = puVar13 + 2;
      puVar5 = puVar5 + 0x40;
      puVar13[0xc] = uVar34;
      uVar34 = *puVar25;
      puVar25 = puVar25 + 0x40;
      puVar13[0xd] = uVar34;
      puVar13 = puVar14;
    } while (puVar19 + 0x4c != puVar14);
    puVar19 = puVar19 + 0x58;
    puVar9 = puVar9 + 1;
  } while (puVar33 != puVar19);
  if (iVar7 == 0) {
    puVar9 = puVar22;
    puVar19 = auStack_b650;
    pfVar23 = afStack_b250;
    do {
      puVar5 = puVar9 + 2;
      (**(code **)("av_get_pcm_codec" + param_2 + 2))(local_c760,puVar9,&DAT_005d7700,1,8);
      *puVar19 = local_c730;
      puVar19[1] = local_c72c;
      puVar19[0x40] = local_c728;
      puVar19[0x41] = local_c724;
      puVar19[0x80] = local_c760[0];
      puVar19[0x81] = local_c760[1];
      puVar19[0xc0] = local_c760[2];
      puVar19[0xc1] = local_c760[3];
      *pfVar23 = local_c750 + local_c738;
      pfVar23[1] = local_c74c + local_c734;
      pfVar23[0x40] = local_c748 + local_c740;
      pfVar23[0x41] = local_c744 + local_c73c;
      puVar9 = puVar5;
      puVar19 = puVar19 + 2;
      pfVar23 = pfVar23 + 2;
    } while (puVar5 != (undefined4 *)(param_2 + 0x400));
    pfVar23 = afStack_b050;
    pfVar15 = (float *)(param_2 + 0x460);
    do {
      pfVar10 = pfVar15 + 2;
      fVar52 = pfVar15[0xc];
      fVar49 = pfVar15[0xd];
      fVar50 = (pfVar15[7] + pfVar15[0x13]) * -0.072931394 +
               (pfVar15[3] + pfVar15[0x17]) * 0.018994875 +
               (pfVar15[0xb] + pfVar15[0xf]) * 0.30596632;
      fVar48 = (pfVar15[6] + pfVar15[0x12]) * -0.072931394 +
               (*pfVar10 + pfVar15[0x16]) * 0.018994875 + (pfVar15[10] + pfVar15[0xe]) * 0.30596632;
      pfVar23[0x40] = fVar52 * 0.5 + fVar48;
      *pfVar23 = fVar52 * 0.5 - fVar48;
      pfVar23[0x41] = fVar49 * 0.5 + fVar50;
      pfVar23[1] = fVar49 * 0.5 - fVar50;
      pfVar23 = pfVar23 + 2;
      pfVar15 = pfVar10;
    } while (pfVar10 != (float *)(param_2 + 0x560));
    pfVar23 = afStack_ae50;
    pfVar15 = (float *)(param_2 + 0x5c0);
    do {
      pfVar10 = pfVar15 + 2;
      fVar52 = pfVar15[0xc];
      fVar49 = pfVar15[0xd];
      fVar50 = (pfVar15[7] + pfVar15[0x13]) * -0.072931394 +
               (pfVar15[3] + pfVar15[0x17]) * 0.018994875 +
               (pfVar15[0xb] + pfVar15[0xf]) * 0.30596632;
      fVar48 = (pfVar15[6] + pfVar15[0x12]) * -0.072931394 +
               (*pfVar10 + pfVar15[0x16]) * 0.018994875 + (pfVar15[10] + pfVar15[0xe]) * 0.30596632;
      *pfVar23 = fVar52 * 0.5 + fVar48;
      pfVar23[0x40] = fVar52 * 0.5 - fVar48;
      pfVar23[1] = fVar49 * 0.5 + fVar50;
      pfVar23[0x41] = fVar49 * 0.5 - fVar50;
      pfVar23 = pfVar23 + 2;
      pfVar15 = pfVar10;
    } while ((float *)(param_2 + 0x6c0) != pfVar10);
    (**(code **)("av_get_pcm_codec" + param_2 + 6))(local_af50,param_3,3,0x20);
  }
  else {
    pcVar35 = "av_get_pcm_codec" + param_2 + 2;
    puVar9 = puVar22;
    do {
      puVar19 = puVar9 + 2;
      (**(code **)pcVar35)
                ((undefined1 *)((int)puVar9 + (int)(auStack_b950 + -param_2)),puVar9,&DAT_005d7100,
                 0x20,0xc);
      puVar9 = puVar19;
    } while (puVar19 != (undefined4 *)(param_2 + 0x400));
    iVar6 = param_2 + 0x460;
    do {
      iVar26 = iVar6 + 8;
      (**(code **)pcVar35)(auStack_aeb0 + (iVar6 - param_2),iVar6,&DAT_005d7400,0x20,8);
      iVar6 = iVar26;
    } while (iVar26 != param_2 + 0x560);
    iVar6 = param_2 + 0x5c0;
    do {
      iVar26 = iVar6 + 8;
      (**(code **)pcVar35)(auStack_a810 + (iVar6 - param_2),iVar6,&DAT_005d7600,0x20,4);
      iVar6 = iVar26;
    } while (iVar26 != param_2 + 0x6c0);
    iVar6 = param_2 + 0x720;
    do {
      iVar26 = iVar6 + 8;
      (**(code **)pcVar35)(auStack_a570 + (iVar6 - param_2),iVar6,&DAT_005d7600,0x20,4);
      iVar6 = iVar26;
    } while (iVar26 != param_2 + 0x820);
    iVar6 = param_2 + 0x880;
    do {
      iVar26 = iVar6 + 8;
      (**(code **)pcVar35)(auStack_a2d0 + (iVar6 - param_2),iVar6,&DAT_005d7600,0x20,4);
      iVar6 = iVar26;
    } while (iVar26 != param_2 + 0x980);
    (**(code **)("av_get_pcm_codec" + param_2 + 6))(auStack_9b50,param_3,5,0x20);
  }
  do {
    puVar9 = puVar22;
    puVar19 = puVar22 + 0x40;
    do {
      puVar5 = puVar19 + 4;
      uVar36 = puVar19[1];
      uVar29 = puVar19[2];
      uVar34 = puVar19[3];
      *puVar9 = *puVar19;
      puVar9[1] = uVar36;
      puVar9[2] = uVar29;
      puVar9[3] = uVar34;
      puVar9 = puVar9 + 4;
      puVar19 = puVar5;
    } while (puVar5 != puVar22 + 0x4c);
    puVar22 = puVar22 + 0x58;
  } while (puVar22 != puVar33);
  pfVar23 = (float *)("av_fft_permute" + param_2 + 0xb);
  if (iVar7 == 0) {
    memset(local_d870,0,0x1100);
    if (*(int *)(param_2 + 0x2f8) != 0) {
      local_da8c = "\x01";
      goto LAB_000641aa;
    }
    iVar6 = 1;
    local_da8c = "\x01";
LAB_00063f6e:
    iVar26 = 0;
    puVar33 = auStack_b650;
    while( true ) {
      (**(code **)("av_get_exact_bits_per_sample" + param_2 + 0x17))
                (local_d870 + iVar6 * 0x20,puVar33,0x20);
      iVar26 = iVar26 + 1;
      puVar33 = puVar33 + 0x40;
      if (iVar12 <= iVar26) break;
      iVar6 = (int)local_da8c[iVar26];
    }
  }
  else {
    memset(local_d870,0,0x1100);
    if (iVar7 == *(int *)(param_2 + 0x2f8)) {
      local_da8c = "";
    }
    else {
      local_da8c = "";
LAB_000641aa:
      memset(pfVar23,0,0x88);
      memset("av_dct_calc" + param_2 + 1,0,0x88);
      memset("av_packet_from_data" + param_2 + 8,0,0x88);
      memset(puVar33,0,0x82d0);
      memset(local_da70,0,0xad70);
    }
    if (0 < iVar12) {
      iVar6 = (int)*local_da8c;
      goto LAB_00063f6e;
    }
  }
  iVar6 = *(int *)(&DAT_003ea4d4 + iVar8);
  if (0 < iVar6) {
    pfVar15 = local_d870;
    do {
      pfVar40 = pfVar15 + 0x20;
      pfVar10 = (float *)(((int)local_c760 - (int)local_d870) + (int)pfVar15);
      do {
        while( true ) {
          in_fpscr = in_fpscr & 0xfffffff;
          fVar52 = *pfVar23 * 0.7659283;
          if (*pfVar23 * 0.7659283 <= *pfVar15) {
            fVar52 = *pfVar15;
          }
          *pfVar23 = fVar52;
          fVar49 = *pfVar15;
          pfVar15 = pfVar15 + 1;
          fVar52 = pfVar23[0x48] + ((fVar52 - fVar49) - pfVar23[0x48]) * 0.25;
          pfVar23[0x48] = fVar52;
          fVar49 = pfVar23[0x24] + (fVar49 - pfVar23[0x24]) * 0.25;
          fVar52 = fVar52 * 1.5;
          pfVar23[0x24] = fVar49;
          if (fVar49 < fVar52) break;
          *pfVar10 = 1.0;
          pfVar10 = pfVar10 + 1;
          if (pfVar40 == pfVar15) goto joined_r0x00063fd4;
        }
        *pfVar10 = fVar49 / fVar52;
        pfVar10 = pfVar10 + 1;
      } while (pfVar40 != pfVar15);
joined_r0x00063fd4:
      pfVar23 = pfVar23 + 1;
      pfVar15 = pfVar40;
    } while (local_d870 + iVar6 * 0x20 != pfVar40);
  }
  if (local_da80 < 1) {
    local_da80 = 0;
  }
  else {
    iVar24 = param_2 + 0xa40;
    lVar55 = 0x3f80000000000000;
    iVar30 = *(int *)(&DAT_003ea4dc + iVar8);
    pcVar35 = local_da8c + -1;
    iVar27 = iVar7 * 400 + 0x5d7900;
    iVar26 = local_da80 * 0x170 + iVar24;
    puVar31 = auStack_5b40;
    piVar37 = local_da70;
    local_da70 = (int *)(iVar7 * 0x4b0 + 0x5d7c20);
    while( true ) {
      pcVar35 = pcVar35 + 1;
      cVar3 = *pcVar35;
      fVar49 = (float)((ulonglong)lVar55 >> 0x20);
      fVar52 = (float)VectorSignedToFloat((int)pcVar35 - (int)(local_da8c + iVar30),
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar52 = fVar49 - fVar52 * 0.05;
      lVar55 = CONCAT44(fVar49,fVar52);
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar52 < 0.0) {
        lVar55 = (ulonglong)(uint)fVar49 << 0x20;
      }
      else {
        uVar1 = in_fpscr | (uint)(fVar52 < fVar49) << 0x1f | (uint)(fVar52 == fVar49) << 0x1e;
        in_fpscr = uVar1 | (uint)(NAN(fVar52) || NAN(fVar49)) << 0x1c;
        bVar4 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          lVar55 = CONCAT44(fVar49,fVar49);
        }
      }
      memcpy((void *)(iVar24 + -0x60),(void *)(iVar24 + 0xa0),0x70);
      memcpy((void *)(iVar24 + 0x10),puVar31 + ((int)auStack_b650 - (int)auStack_5b40),0x100);
      puVar33 = piVar37;
      do {
        puVar9 = puVar33;
        puVar19 = puVar33 + 0x40;
        do {
          puVar5 = puVar19;
          puVar22 = puVar9;
          puVar19 = puVar5 + 4;
          uVar34 = puVar5[1];
          uVar36 = puVar5[2];
          uVar29 = puVar5[3];
          *puVar22 = *puVar5;
          puVar22[1] = uVar34;
          puVar22[2] = uVar36;
          puVar22[3] = uVar29;
          puVar9 = puVar22 + 4;
        } while (puVar19 != puVar33 + 0x48);
        puVar33 = puVar33 + 0x4a;
        uVar34 = puVar5[5];
        puVar22[4] = *puVar19;
        puVar22[5] = uVar34;
      } while (piVar37 + 0xde != puVar33);
      (**(code **)("av_get_pcm_codec" + param_2 + 0xe))
                ((int)lVar55,puVar31,iVar24,piVar37,iVar27,local_da70,local_c760 + cVar3 * 0x20,0x20
                );
      iVar24 = iVar24 + 0x170;
      iVar27 = iVar27 + 8;
      puVar31 = puVar31 + 0x100;
      if (iVar26 == iVar24) break;
      piVar37 = piVar37 + 0xde;
      local_da70 = (int *)((int)local_da70 + 0x18);
    }
  }
  iVar26 = *(int *)(&DAT_003ea4e4 + iVar8);
  if (local_da80 < iVar26) {
    pcVar35 = local_da8c + local_da80 + -1;
    puVar33 = auStack_b650 + local_da80 * 0x40;
    pvVar28 = (void *)(local_da80 * 0x170 + param_2 + 0x9e0);
    do {
      pcVar35 = pcVar35 + 1;
      cVar3 = *pcVar35;
      memcpy(pvVar28,(void *)((int)pvVar28 + 0x100),0x70);
      memcpy((void *)((int)pvVar28 + 0x70),puVar33,0x100);
      (**(code **)("av_get_exact_bits_per_sample" + param_2 + 0x1b))
                (((int)auStack_5b40 - (int)auStack_b650) + (int)puVar33,pvVar28,
                 local_c760 + cVar3 * 0x20,0x20);
      pvVar28 = (void *)((int)pvVar28 + 0x170);
      puVar33 = puVar33 + 0x40;
    } while (local_da8c + iVar26 + -1 != pcVar35);
    local_da80 = iVar26;
  }
  if (local_da80 < iVar12) {
    pcVar35 = local_da8c + local_da80 + -1;
    puVar33 = auStack_b650 + local_da80 * 0x40;
    pvVar28 = (void *)(local_da80 * 0x170 + param_2 + 0x9e0);
    do {
      pcVar35 = pcVar35 + 1;
      cVar3 = *pcVar35;
      memcpy(pvVar28,(void *)((int)pvVar28 + 0x100),0x70);
      memcpy((void *)((int)pvVar28 + 0x70),puVar33,0x100);
      (**(code **)("av_get_exact_bits_per_sample" + param_2 + 0x1b))
                (((int)auStack_5b40 - (int)auStack_b650) + (int)puVar33,(int)pvVar28 + 0x68,
                 local_c760 + cVar3 * 0x20,0x20);
      pvVar28 = (void *)((int)pvVar28 + 0x170);
      puVar33 = puVar33 + 0x40;
    } while (local_da8c + iVar12 + -1 != pcVar35);
  }
  local_da14 = auStack_c768;
  pcVar35 = "av_fifo_realloc2" + param_2 + 0x10;
  __dest = "opus_multistream_decode_float" + param_2 + 0xe;
  __dest_00 = "av_frame_set_pkt_pos" + param_2 + 6;
  __dest_01 = "av_dup_packet" + param_2 + 0xb;
  pbVar11 = (byte *)("avcodec_configuration" + param_2 + 0xf);
  pcVar16 = "avcodec_flush_buffers" + param_2 + 0xb;
  if (*(int *)(param_2 + 0x18) < 3) {
    iVar26 = *(int *)(param_2 + 0x28);
    local_da40 = &DAT_005e22d0;
  }
  else {
    iVar26 = *(int *)(param_2 + 0x28);
    local_da40 = &DAT_005e0bd0;
  }
  if (iVar26 != 0) {
    iVar26 = iVar26 * 0x88;
    memcpy(__dest_01,__dest_01 + iVar26,0x88);
    memcpy("av_get_channel_layout_nb_channels" + param_2 + 0x16,
           "av_get_channel_layout_nb_channels" + param_2 + 0x16 + iVar26,0x88);
    memcpy(pcVar35,pcVar35 + iVar26,0x88);
    memcpy("av_buffer_pool_uninit" + param_2 + 1,"av_buffer_pool_uninit" + param_2 + 1 + iVar26,0x88
          );
    memcpy(__dest,__dest + iVar26,0x88);
    memcpy("avcodec_default_get_format" + param_2 + 8,
           "avcodec_default_get_format" + param_2 + 8 + iVar26,0x88);
    memcpy(__dest_00,__dest_00 + iVar26,0x88);
    memcpy("av_pix_fmt_count_planes" + param_2 + 0x17,
           "av_pix_fmt_count_planes" + param_2 + 0x17 + iVar26,0x88);
  }
  local_da18 = auStack_d878;
  if (iVar7 != 0) {
    FUN_00062518(local_da20,param_2 + 0x4c,*(undefined4 *)(param_2 + 0xc),
                 *(undefined4 *)(param_2 + 0x2c),1);
    FUN_00062518(local_da1c,param_2 + 0xf6,*(undefined4 *)(param_2 + 0x1c),
                 *(undefined4 *)(param_2 + 0x2c),1);
    if (*(int *)(param_2 + 0x30) != 0) {
      FUN_00062518(&local_da18,param_2 + 0x1a0,*(undefined4 *)(param_2 + 0x10),
                   *(undefined4 *)(param_2 + 0x2c),0);
      FUN_00062518(&local_da14,param_2 + 0x24a,*(undefined4 *)(param_2 + 0x10),
                   *(undefined4 *)(param_2 + 0x2c),0);
    }
    if (*(int *)(param_2 + 0x2f8) == 0) {
      uVar36 = *(undefined4 *)("av_packet_merge_side_data" + param_2 + 0x14);
      uVar34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar29 = *(undefined4 *)("av_packet_merge_side_data" + param_2 + 0x10);
      uVar38 = *(undefined4 *)("av_packet_new_side_data" + param_2 + 0x14);
      *(undefined4 *)("av_packet_pack_dictionary" + param_2 + 0x18) = uVar36;
      *(undefined4 *)("av_packet_pack_dictionary" + param_2 + 0x14) = uVar36;
      uVar36 = *(undefined4 *)("av_packet_new_side_data" + param_2 + 0x10);
      *(undefined4 *)("av_packet_merge_side_data" + param_2 + 0x14) = uVar38;
      *(undefined4 *)("av_packet_pack_dictionary" + param_2 + 0x10) = uVar29;
      *(undefined4 *)("av_packet_pack_dictionary" + param_2 + 0xc) = uVar29;
      *(undefined4 *)("av_packet_pack_dictionary" + param_2 + 8) = uVar29;
      *(undefined4 *)("av_packet_pack_dictionary" + param_2 + 4) = uVar29;
      *(undefined4 *)("av_packet_merge_side_data" + param_2 + 0x10) = uVar36;
      uVar38 = *(undefined4 *)("av_packet_merge_side_data" + param_2 + 0xc);
      uVar44 = *(undefined4 *)("av_packet_merge_side_data" + param_2 + 8);
      uVar29 = *(undefined4 *)("av_packet_merge_side_data" + param_2 + 4);
      uVar36 = *(undefined4 *)("av_packet_merge_side_data" + param_2);
      *(undefined4 *)("av_packet_pack_dictionary" + param_2) = uVar38;
      *(undefined4 *)("av_packet_split_side_data" + param_2 + 0x16) = uVar38;
      *(undefined4 *)("av_packet_split_side_data" + param_2 + 10) = uVar29;
      *(undefined4 *)("av_packet_split_side_data" + param_2 + 6) = uVar29;
      *(undefined4 *)("av_packet_split_side_data" + param_2 + 2) = uVar36;
      *(undefined4 *)("av_packet_merge_side_data" + param_2 + 0x18) = uVar36;
      *(undefined4 *)("av_packet_split_side_data" + param_2 + 0x12) = uVar44;
      *(undefined4 *)("av_packet_split_side_data" + param_2 + 0xe) = uVar44;
      *(undefined4 *)("av_packet_merge_side_data" + param_2 + 0xc) =
           *(undefined4 *)("av_packet_new_side_data" + param_2 + 0xc);
      *(undefined4 *)("av_packet_merge_side_data" + param_2 + 8) =
           *(undefined4 *)("av_packet_new_side_data" + param_2 + 8);
      *(undefined4 *)("av_packet_merge_side_data" + param_2 + 4) =
           *(undefined4 *)("av_packet_new_side_data" + param_2 + 4);
      *(undefined4 *)("av_packet_merge_side_data" + param_2) =
           *(undefined4 *)("av_packet_new_side_data" + param_2 + 4);
      *(undefined4 *)("av_packet_new_side_data" + param_2 + 0x14) =
           *(undefined4 *)("av_packet_new_side_data" + param_2);
      *(undefined4 *)("av_packet_new_side_data" + param_2 + 0x10) =
           *(undefined4 *)("av_packet_new_side_data" + param_2);
      fVar49 = *(float *)("av_copy_packet" + param_2 + 9);
      uVar29 = *(undefined4 *)("av_buffer_ref" + param_2 + 2);
      uVar36 = *(undefined4 *)("av_copy_packet" + param_2 + 0xd);
      fVar52 = *(float *)("av_copy_packet" + param_2 + 5);
      *(undefined4 *)("av_packet_new_side_data" + param_2 + 4) = uVar29;
      *(undefined4 *)("av_packet_new_side_data" + param_2) = uVar29;
      fVar48 = *(float *)("av_copy_packet" + param_2 + 1);
      uVar29 = *(undefined4 *)("av_buffer_ref" + param_2 + 10);
      *(undefined4 *)("av_buffer_ref" + param_2 + 10) = uVar36;
      fVar50 = *(float *)("av_dup_packet" + param_2 + 0xb);
      *(undefined4 *)("av_packet_new_side_data" + param_2 + 0xc) = uVar29;
      uVar29 = *(undefined4 *)("av_buffer_ref" + param_2 + 6);
      *(undefined4 *)("av_buffer_ref" + param_2 + 6) = uVar36;
      *(float *)("av_copy_packet" + param_2 + 9) = fVar52;
      *(undefined4 *)("av_packet_new_side_data" + param_2 + 8) = uVar29;
      *(float *)("av_buffer_ref" + param_2 + 2) = fVar49;
      *(float *)("av_copy_packet" + param_2 + 5) = fVar48;
      *(float *)("av_copy_packet" + param_2 + 0xd) = (fVar49 + fVar52) * 0.5;
      *(float *)("av_copy_packet" + param_2 + 1) = (fVar48 + fVar50) * 0.5;
      uVar29 = *(undefined4 *)("avpriv_dca_sample_rates" + param_2 + 4);
      uVar36 = *(undefined4 *)("avpriv_dca_sample_rates" + param_2 + 8);
      *(undefined4 *)("av_samples_fill_arrays" + param_2 + 5) = uVar29;
      *(undefined4 *)("av_samples_fill_arrays" + param_2 + 0xd) = uVar36;
      *(undefined4 *)("av_samples_fill_arrays" + param_2 + 9) = uVar36;
      *(undefined4 *)("av_samples_fill_arrays" + param_2 + 1) = uVar29;
      uVar36 = *(undefined4 *)("avpriv_dca_sample_rates" + param_2);
      *(undefined4 *)("av_samples_get_buffer_size" + param_2 + 0x18) = uVar29;
      *(undefined4 *)("av_samples_get_buffer_size" + param_2 + 0x14) = uVar29;
      uVar29 = *(undefined4 *)("avpriv_dca_convert_bitstream" + param_2 + 0x19);
      *(undefined4 *)("av_samples_get_buffer_size" + param_2 + 0x10) = uVar36;
      *(undefined4 *)("av_samples_get_buffer_size" + param_2 + 0xc) = uVar36;
      *(undefined4 *)("av_samples_get_buffer_size" + param_2 + 8) = uVar29;
      uVar36 = *(undefined4 *)("avpriv_dca_convert_bitstream" + param_2 + 0xd);
      *(undefined4 *)("av_samples_get_buffer_size" + param_2 + 4) = uVar29;
      uVar29 = *(undefined4 *)("avpriv_dca_convert_bitstream" + param_2 + 9);
      *(undefined4 *)("avpriv_dca_sample_rates" + param_2 + 8) = uVar36;
      uVar36 = *(undefined4 *)("avpriv_dca_convert_bitstream" + param_2 + 5);
      *(undefined4 *)("avpriv_dca_sample_rates" + param_2 + 4) = uVar29;
      uVar29 = *(undefined4 *)("avpriv_dca_convert_bitstream" + param_2 + 1);
      *(undefined4 *)("avpriv_dca_sample_rates" + param_2) = uVar36;
      uVar36 = *(undefined4 *)("av_lzo1x_decode" + param_2 + 5);
      *(undefined4 *)("avpriv_dca_convert_bitstream" + param_2 + 0x19) = uVar29;
      uVar29 = *(undefined4 *)("av_lzo1x_decode" + param_2 + 1);
      *(undefined4 *)("avpriv_dca_convert_bitstream" + param_2 + 5) = uVar36;
      uVar36 = *(undefined4 *)("avpriv_dca_convert_bitstream" + param_2 + 0x15);
      *(undefined4 *)("avpriv_dca_convert_bitstream" + param_2 + 1) = uVar29;
      uVar29 = *(undefined4 *)("avpriv_dca_convert_bitstream" + param_2 + 0x11);
      *(undefined4 *)("av_samples_get_buffer_size" + param_2) = uVar36;
      *(undefined4 *)("avpriv_dca_sample_rates" + param_2 + 0x14) = uVar36;
      *(undefined4 *)("avpriv_dca_sample_rates" + param_2 + 0x10) = uVar29;
      uVar36 = *(undefined4 *)("av_lzo1x_decode" + param_2 + 0xd);
      *(undefined4 *)("avpriv_dca_sample_rates" + param_2 + 0xc) = uVar29;
      uVar29 = *(undefined4 *)("av_lzo1x_decode" + param_2 + 9);
      fVar48 = *(float *)("uncompress" + param_2);
      *(undefined4 *)("avpriv_dca_convert_bitstream" + param_2 + 0x15) = uVar36;
      *(undefined4 *)("avpriv_dca_convert_bitstream" + param_2 + 0x11) = uVar36;
      *(undefined4 *)("avpriv_dca_convert_bitstream" + param_2 + 0xd) = uVar29;
      uVar36 = *(undefined4 *)("uncompress" + param_2 + 8);
      *(undefined4 *)("avpriv_dca_convert_bitstream" + param_2 + 9) = uVar29;
      uVar29 = *(undefined4 *)("uncompress" + param_2 + 4);
      *(undefined4 *)("av_lzo1x_decode" + param_2 + 0xd) = uVar36;
      *(undefined4 *)("av_lzo1x_decode" + param_2 + 9) = uVar36;
      *(undefined4 *)("av_lzo1x_decode" + param_2 + 5) = uVar29;
      *(undefined4 *)("av_lzo1x_decode" + param_2 + 1) = uVar29;
      *(float *)("uncompress" + param_2 + 8) = fVar48;
      fVar49 = *(float *)("av_get_channel_layout_nb_channels" + param_2 + 0x1e);
      pcVar42 = "avcodec_license" + param_2 + 2;
      fVar50 = *(float *)("av_get_channel_layout_nb_channels" + param_2 + 0x1a);
      pcVar43 = "avcodec_flush_buffers" + param_2 + 0x14;
      fVar52 = *(float *)("av_get_channel_layout_nb_channels" + param_2 + 0x16);
      *(float *)("av_get_channel_layout_nb_channels" + param_2 + 0x1e) = fVar50;
      *(float *)("uncompress" + param_2) = fVar49;
      *(float *)("uncompress" + param_2 + 4) = (fVar48 + fVar49) * 0.5;
      *(float *)("av_get_channel_layout_nb_channels" + param_2 + 0x1a) = (fVar50 + fVar52) * 0.5;
      uVar36 = *(undefined4 *)("deflate" + param_2 + 3);
      uVar29 = *(undefined4 *)("deflateInit_" + param_2 + 0xc);
      uVar38 = *(undefined4 *)("deflateInit_" + param_2 + 8);
      *(undefined4 *)("pthread_mutex_lock" + param_2 + 0xf) = uVar36;
      *(undefined4 *)("pthread_mutex_lock" + param_2 + 0xb) = uVar36;
      uVar36 = *(undefined4 *)("deflateInit_" + param_2 + 4);
      *(undefined4 *)("pthread_mutex_lock" + param_2 + 7) = uVar29;
      *(undefined4 *)("pthread_mutex_lock" + param_2 + 3) = uVar29;
      *(undefined4 *)("deflateBound" + param_2 + 0xc) = uVar29;
      *(undefined4 *)("deflateBound" + param_2 + 8) = uVar29;
      *(undefined4 *)("deflateBound" + param_2 + 4) = uVar38;
      uVar29 = *(undefined4 *)("deflateInit_" + param_2);
      *(undefined4 *)("deflateBound" + param_2) = uVar38;
      *(undefined4 *)("inflateSync" + param_2 + 8) = uVar36;
      uVar38 = *(undefined4 *)("inflate" + param_2 + 4);
      *(undefined4 *)("inflateSync" + param_2 + 4) = uVar36;
      uVar36 = *(undefined4 *)("inflate" + param_2);
      *(undefined4 *)("inflateSync" + param_2) = uVar29;
      *(undefined4 *)("deflateEnd" + param_2 + 7) = uVar29;
      *(undefined4 *)("deflateEnd" + param_2 + 3) = uVar38;
      uVar29 = *(undefined4 *)("inflateReset" + param_2 + 9);
      *(undefined4 *)("deflate" + param_2 + 7) = uVar38;
      uVar38 = *(undefined4 *)("inflateReset" + param_2 + 5);
      *(undefined4 *)("deflate" + param_2 + 3) = uVar36;
      fVar49 = *(float *)("av_fifo_drain" + param_2 + 0xb);
      uVar36 = *(undefined4 *)("inflateInit_" + param_2 + 10);
      *(undefined4 *)("deflateInit_" + param_2 + 0xc) = uVar29;
      fVar52 = *(float *)("av_fifo_drain" + param_2 + 7);
      *(undefined4 *)("deflateInit_" + param_2) = uVar36;
      *(undefined4 *)("inflate" + param_2 + 4) = uVar36;
      fVar48 = *(float *)("av_fifo_drain" + param_2 + 3);
      uVar36 = *(undefined4 *)("inflateInit_" + param_2 + 6);
      uVar29 = *(undefined4 *)("inflateEnd" + param_2 + 1);
      fVar50 = *(float *)("av_fifo_realloc2" + param_2 + 0x10);
      *(undefined4 *)("inflate" + param_2) = uVar36;
      *(undefined4 *)("inflateReset" + param_2 + 9) = uVar36;
      uVar36 = *(undefined4 *)("inflateInit_" + param_2 + 2);
      *(float *)("av_fifo_drain" + param_2 + 0xb) = fVar52;
      *(undefined4 *)("deflateInit_" + param_2 + 8) = uVar38;
      uVar38 = *(undefined4 *)("inflateEnd" + param_2 + 5);
      *(float *)("av_fifo_drain" + param_2 + 7) = fVar48;
      *(undefined4 *)("inflateInit_" + param_2 + 2) = uVar29;
      *(undefined4 *)("inflateReset" + param_2 + 5) = uVar36;
      *(float *)("inflateEnd" + param_2 + 5) = fVar49;
      uVar36 = *(undefined4 *)("inflateEnd" + param_2 + 9);
      *(undefined4 *)("inflateEnd" + param_2 + 9) = uVar29;
      uVar29 = *(undefined4 *)("inflateReset" + param_2 + 1);
      *(undefined4 *)("inflateInit_" + param_2 + 10) = uVar38;
      *(undefined4 *)("inflateReset" + param_2 + 1) = uVar36;
      *(undefined4 *)("inflateInit_" + param_2 + 6) = uVar38;
      *(undefined4 *)("deflateInit_" + param_2 + 4) = uVar29;
      *(float *)("inflateEnd" + param_2 + 1) = (fVar49 + fVar52) * 0.5;
      *(float *)("av_fifo_drain" + param_2 + 3) = (fVar48 + fVar50) * 0.5;
      uVar29 = *(undefined4 *)("av_pix_fmt_get_chroma_sub_sample" + param_2 + 0x12);
      uVar36 = *(undefined4 *)("av_pix_fmt_get_chroma_sub_sample" + param_2 + 0x16);
      *(undefined4 *)("avpriv_color_frame" + param_2 + 6) = uVar36;
      *(undefined4 *)("avpriv_color_frame" + param_2 + 2) = uVar36;
      uVar36 = *(undefined4 *)("av_buffer_get_ref_count" + param_2 + 0x16);
      *(undefined4 *)("av_buffer_pool_init" + param_2 + 0x12) = uVar29;
      *(undefined4 *)("av_buffer_pool_init" + param_2 + 0xe) = uVar29;
      *(undefined4 *)("av_buffer_pool_init" + param_2 + 10) = uVar29;
      *(undefined4 *)("av_buffer_pool_init" + param_2 + 6) = uVar29;
      uVar29 = *(undefined4 *)("av_pix_fmt_get_chroma_sub_sample" + param_2 + 0xe);
      *(undefined4 *)("av_pix_fmt_get_chroma_sub_sample" + param_2 + 0x16) = uVar36;
      uVar36 = *(undefined4 *)("av_buffer_get_ref_count" + param_2 + 0xe);
      *(undefined4 *)("av_buffer_pool_init" + param_2 + 2) = uVar29;
      *(undefined4 *)("av_buffer_pool_get" + param_2 + 0x11) = uVar29;
      uVar29 = *(undefined4 *)("av_pix_fmt_get_chroma_sub_sample" + param_2 + 10);
      *(undefined4 *)("av_pix_fmt_get_chroma_sub_sample" + param_2 + 0xe) = uVar36;
      uVar36 = *(undefined4 *)("av_buffer_get_ref_count" + param_2 + 10);
      *(undefined4 *)("av_buffer_pool_get" + param_2 + 0xd) = uVar29;
      *(undefined4 *)("av_buffer_pool_get" + param_2 + 9) = uVar29;
      uVar29 = *(undefined4 *)("av_mul_q" + param_2 + 7);
      uVar38 = *(undefined4 *)("av_buffer_get_ref_count" + param_2 + 0x12);
      *(undefined4 *)("av_pix_fmt_get_chroma_sub_sample" + param_2 + 10) = uVar36;
      *(undefined4 *)("av_buffer_get_ref_count" + param_2 + 0xe) = uVar29;
      uVar36 = *(undefined4 *)("av_pix_fmt_get_chroma_sub_sample" + param_2 + 6);
      uVar29 = *(undefined4 *)("av_pix_fmt_get_chroma_sub_sample" + param_2 + 2);
      *(undefined4 *)("av_pix_fmt_get_chroma_sub_sample" + param_2 + 0x12) = uVar38;
      *(undefined4 *)("av_buffer_pool_get" + param_2 + 5) = uVar36;
      uVar38 = *(undefined4 *)("av_mul_q" + param_2 + 3);
      *(undefined4 *)("av_buffer_pool_get" + param_2 + 1) = uVar36;
      *(undefined4 *)("av_pix_fmt_get_chroma_sub_sample" + param_2 + 0x1e) = uVar29;
      uVar36 = *(undefined4 *)("av_buffer_get_ref_count" + param_2 + 6);
      *(undefined4 *)("av_pix_fmt_get_chroma_sub_sample" + param_2 + 0x1a) = uVar29;
      uVar29 = *(undefined4 *)("av_buffer_get_ref_count" + param_2 + 2);
      *(undefined4 *)("av_pix_fmt_get_chroma_sub_sample" + param_2 + 6) = uVar36;
      *(undefined4 *)("av_pix_fmt_get_chroma_sub_sample" + param_2 + 2) = uVar36;
      *(undefined4 *)("av_buffer_get_ref_count" + param_2 + 10) = uVar38;
      *(undefined4 *)("av_buffer_get_ref_count" + param_2 + 0x16) = uVar29;
      fVar52 = *(float *)("av_buffer_pool_uninit" + param_2 + 0xd);
      *(undefined4 *)("av_buffer_get_ref_count" + param_2 + 0x12) = uVar29;
      uVar36 = *(undefined4 *)("av_buffer_pool_uninit" + param_2 + 0x15);
      fVar49 = *(float *)("av_buffer_pool_uninit" + param_2 + 9);
      uVar29 = *(undefined4 *)("av_buffer_pool_uninit" + param_2 + 0x11);
      *(undefined4 *)("av_buffer_get_ref_count" + param_2 + 6) = uVar36;
      fVar48 = *(float *)("av_buffer_pool_uninit" + param_2 + 5);
      *(undefined4 *)("av_buffer_get_ref_count" + param_2 + 2) = uVar36;
      *(undefined4 *)("av_mul_q" + param_2 + 7) = uVar29;
      fVar50 = *(float *)("av_buffer_pool_uninit" + param_2 + 1);
      *(undefined4 *)("av_mul_q" + param_2 + 3) = uVar29;
      *(float *)("av_buffer_pool_uninit" + param_2 + 0x15) = fVar52;
      *(float *)("av_buffer_pool_uninit" + param_2 + 0xd) = fVar49;
      *(float *)("av_buffer_pool_uninit" + param_2 + 9) = fVar48;
      *(float *)("av_buffer_pool_uninit" + param_2 + 0x11) = (fVar52 + fVar49) * 0.5;
      *(float *)("av_buffer_pool_uninit" + param_2 + 5) = (fVar48 + fVar50) * 0.5;
      uVar36 = *(undefined4 *)("opus_multistream_decoder_create" + param_2 + 0x12);
      uVar29 = *(undefined4 *)("opus_multistream_decoder_create" + param_2 + 0x16);
      uVar38 = *(undefined4 *)("opus_multistream_decoder_create" + param_2 + 0xe);
      *(undefined4 *)("opus_multistream_encode" + param_2 + 5) = uVar36;
      *(undefined4 *)("opus_multistream_encode" + param_2 + 0xd) = uVar29;
      *(undefined4 *)("opus_multistream_encode" + param_2 + 9) = uVar29;
      *(undefined4 *)("opus_multistream_encode" + param_2 + 1) = uVar36;
      uVar29 = *(undefined4 *)("opus_multistream_decoder_create" + param_2 + 10);
      *(undefined4 *)("opus_multistream_encoder_destroy" + param_2 + 0x1e) = uVar36;
      *(undefined4 *)("opus_multistream_encoder_destroy" + param_2 + 0x1a) = uVar36;
      uVar36 = *(undefined4 *)("opus_multistream_decoder_create" + param_2 + 6);
      *(undefined4 *)("opus_multistream_encoder_destroy" + param_2 + 0x16) = uVar38;
      *(undefined4 *)("opus_multistream_encoder_destroy" + param_2 + 0x12) = uVar38;
      *(undefined4 *)("opus_multistream_encoder_destroy" + param_2 + 0xe) = uVar29;
      *(undefined4 *)("opus_multistream_encoder_destroy" + param_2 + 10) = uVar29;
      *(undefined4 *)("opus_multistream_encoder_destroy" + param_2 + 6) = uVar36;
      *(undefined4 *)("opus_multistream_encoder_destroy" + param_2 + 2) = uVar36;
      fVar49 = *(float *)("opus_multistream_decode_float" + param_2 + 0x1a);
      uVar38 = *(undefined4 *)("opus_multistream_decode" + param_2 + 4);
      fVar52 = *(float *)("opus_multistream_decode_float" + param_2 + 0x16);
      *(undefined4 *)("opus_multistream_decoder_create" + param_2 + 0x1e) =
           *(undefined4 *)("opus_multistream_decoder_create" + param_2 + 2);
      *(undefined4 *)("opus_multistream_decoder_create" + param_2 + 0x1a) =
           *(undefined4 *)("opus_multistream_decoder_create" + param_2 + 2);
      uVar29 = *(undefined4 *)("opus_multistream_decode" + param_2 + 0x14);
      *(undefined4 *)("opus_multistream_decode" + param_2 + 0x14) = uVar38;
      uVar36 = *(undefined4 *)("opus_multistream_decode" + param_2);
      *(undefined4 *)("opus_multistream_decoder_create" + param_2 + 6) = uVar29;
      *(undefined4 *)("opus_multistream_decoder_create" + param_2 + 2) = uVar29;
      uVar29 = *(undefined4 *)("opus_multistream_decode" + param_2 + 0x10);
      *(undefined4 *)("opus_multistream_decode" + param_2 + 0x10) = uVar38;
      uVar38 = *(undefined4 *)("opus_strerror" + param_2 + 0xc);
      *(undefined4 *)("opus_strerror" + param_2 + 0xc) = uVar29;
      *(float *)("opus_multistream_decode_float" + param_2 + 0x1a) = fVar52;
      *(undefined4 *)("opus_multistream_decoder_create" + param_2 + 0x16) = uVar38;
      uVar38 = *(undefined4 *)("opus_strerror" + param_2 + 8);
      *(undefined4 *)("opus_strerror" + param_2 + 8) = uVar29;
      uVar29 = *(undefined4 *)("opus_multistream_decode" + param_2 + 0xc);
      *(undefined4 *)("opus_multistream_decoder_create" + param_2 + 0x12) = uVar38;
      *(undefined4 *)("opus_multistream_decode" + param_2 + 0xc) = uVar36;
      uVar38 = *(undefined4 *)("opus_strerror" + param_2 + 4);
      *(undefined4 *)("opus_strerror" + param_2 + 4) = uVar29;
      uVar29 = *(undefined4 *)("opus_multistream_decode" + param_2 + 8);
      *(undefined4 *)("opus_multistream_decode" + param_2 + 8) = uVar36;
      uVar36 = *(undefined4 *)("opus_strerror" + param_2);
      *(float *)("opus_multistream_decode" + param_2 + 4) = fVar49;
      *(undefined4 *)("opus_multistream_decoder_create" + param_2 + 0xe) = uVar38;
      *(undefined4 *)("opus_strerror" + param_2) = uVar29;
      *(undefined4 *)("opus_multistream_decoder_create" + param_2 + 10) = uVar36;
      *(float *)("opus_multistream_decode" + param_2) = (fVar49 + fVar52) * 0.5;
      *(float *)("opus_multistream_decode_float" + param_2 + 0x16) =
           *(float *)("opus_multistream_decode_float" + param_2 + 0x12);
      *(float *)("opus_multistream_decode_float" + param_2 + 0x12) =
           (*(float *)("opus_multistream_decode_float" + param_2 + 0x12) +
           *(float *)("opus_multistream_decode_float" + param_2 + 0xe)) * 0.5;
      uVar36 = *(undefined4 *)("avcodec_free_context" + param_2 + 4);
      uVar44 = *(undefined4 *)("avcodec_free_context" + param_2 + 8);
      uVar38 = *(undefined4 *)("avcodec_free_context" + param_2);
      uVar29 = *(undefined4 *)("avcodec_default_execute2" + param_2 + 0x15);
      *(undefined4 *)("av_opt_free" + param_2 + 6) = uVar44;
      *(undefined4 *)("av_opt_free" + param_2 + 2) = uVar44;
      *(undefined4 *)("avcodec_copy_context" + param_2 + 0x13) = uVar38;
      *(undefined4 *)("avcodec_copy_context" + param_2 + 0xf) = uVar38;
      *(undefined4 *)("avcodec_copy_context" + param_2 + 0xb) = uVar29;
      *(undefined4 *)("avcodec_copy_context" + param_2 + 7) = uVar29;
      *(undefined4 *)("avcodec_is_open" + param_2 + 0xe) = uVar36;
      *(undefined4 *)("avcodec_is_open" + param_2 + 10) = uVar36;
      *(undefined4 *)("avcodec_is_open" + param_2 + 6) = uVar36;
      *(undefined4 *)("avcodec_is_open" + param_2 + 2) = uVar36;
      uVar29 = *(undefined4 *)("avcodec_default_execute2" + param_2 + 0x11);
      *(undefined4 *)("avcodec_copy_context" + param_2 + 3) = uVar29;
      *(undefined4 *)("avcodec_free_context" + param_2 + 0x14) = uVar29;
      uVar29 = *(undefined4 *)("avcodec_default_execute2" + param_2 + 0xd);
      *(undefined4 *)("avcodec_free_context" + param_2 + 0x10) = uVar29;
      *(undefined4 *)("avcodec_free_context" + param_2 + 0xc) = uVar29;
      *(undefined4 *)("avcodec_free_context" + param_2 + 8) =
           *(undefined4 *)("avcodec_default_execute2" + param_2 + 9);
      *(undefined4 *)("avcodec_free_context" + param_2 + 4) =
           *(undefined4 *)("avcodec_default_execute2" + param_2 + 5);
      *(undefined4 *)("avcodec_free_context" + param_2) =
           *(undefined4 *)("avcodec_default_execute2" + param_2 + 1);
      *(undefined4 *)("avcodec_default_execute2" + param_2 + 0x15) =
           *(undefined4 *)("avcodec_default_execute" + param_2 + 0x15);
      fVar49 = *(float *)("avcodec_default_get_format" + param_2 + 0x14);
      uVar29 = *(undefined4 *)("avcodec_default_execute" + param_2 + 9);
      *(undefined4 *)("avcodec_default_execute2" + param_2 + 0x11) =
           *(undefined4 *)("avcodec_default_execute" + param_2 + 0x11);
      fVar52 = *(float *)("avcodec_default_get_format" + param_2 + 0x10);
      *(undefined4 *)("avcodec_default_execute2" + param_2 + 0xd) =
           *(undefined4 *)("avcodec_default_execute" + param_2 + 0x11);
      uVar36 = *(undefined4 *)("avcodec_default_execute" + param_2 + 5);
      fVar48 = *(float *)("avcodec_default_get_format" + param_2 + 0xc);
      uVar38 = *(undefined4 *)("avcodec_default_get_format" + param_2 + 0x18);
      *(undefined4 *)("avcodec_default_execute2" + param_2 + 1) = uVar29;
      fVar50 = *(float *)("avcodec_default_get_format" + param_2 + 8);
      uVar29 = *(undefined4 *)("avcodec_default_execute" + param_2 + 1);
      *(undefined4 *)("avcodec_default_execute" + param_2 + 0x15) = uVar36;
      uVar36 = *(undefined4 *)("avcodec_default_execute" + param_2 + 0xd);
      *(float *)("avcodec_default_get_format" + param_2 + 0x14) = fVar52;
      *(undefined4 *)("avcodec_default_execute" + param_2 + 9) = uVar38;
      *(undefined4 *)("avcodec_default_execute" + param_2 + 5) = uVar38;
      *(float *)("avcodec_default_execute" + param_2 + 1) = fVar49;
      *(undefined4 *)("avcodec_default_execute" + param_2 + 0x11) = uVar29;
      *(undefined4 *)("avcodec_default_execute" + param_2 + 0xd) = uVar29;
      *(float *)("avcodec_default_get_format" + param_2 + 0x10) = fVar48;
      *(undefined4 *)("avcodec_default_execute2" + param_2 + 9) = uVar36;
      *(undefined4 *)("avcodec_default_execute2" + param_2 + 5) = uVar36;
      *(float *)("avcodec_default_get_format" + param_2 + 0x18) = (fVar49 + fVar52) * 0.5;
      *(float *)("avcodec_default_get_format" + param_2 + 0xc) = (fVar48 + fVar50) * 0.5;
      uVar36 = *(undefined4 *)("av_get_sample_fmt_name" + param_2 + 2);
      uVar29 = *(undefined4 *)("av_get_sample_fmt_name" + param_2 + 6);
      *(undefined4 *)("audio_resample_close" + param_2 + 4) = uVar36;
      *(undefined4 *)("audio_resample_close" + param_2 + 0xc) = uVar29;
      *(undefined4 *)("audio_resample_close" + param_2 + 8) = uVar29;
      *(undefined4 *)("audio_resample_close" + param_2) = uVar36;
      *(undefined4 *)("av_resample" + param_2 + 8) = uVar36;
      *(undefined4 *)("av_resample" + param_2 + 4) = uVar36;
      uVar29 = *(undefined4 *)("av_resample_init" + param_2 + 0xb);
      uVar44 = *(undefined4 *)("av_resample_init" + param_2 + 0xf);
      uVar36 = *(undefined4 *)("av_resample_init" + param_2 + 7);
      uVar38 = *(undefined4 *)("av_resample_init" + param_2 + 3);
      uVar32 = *(undefined4 *)("av_audio_resample_init" + param_2 + 0x16);
      uVar39 = *(undefined4 *)("av_audio_resample_init" + param_2 + 0x12);
      *(undefined4 *)("audio_resample" + param_2 + 7) = uVar29;
      *(undefined4 *)("audio_resample" + param_2 + 3) = uVar29;
      uVar29 = *(undefined4 *)("av_audio_resample_init" + param_2 + 0xe);
      *(undefined4 *)("av_resample" + param_2) = uVar44;
      *(undefined4 *)("audio_resample" + param_2 + 0xb) = uVar44;
      *(undefined4 *)("av_get_sample_fmt_name" + param_2 + 0x16) = uVar36;
      uVar44 = *(undefined4 *)("av_audio_resample_init" + param_2 + 10);
      *(undefined4 *)("av_get_sample_fmt_name" + param_2 + 0x12) = uVar36;
      *(undefined4 *)("av_get_sample_fmt_name" + param_2 + 0xe) = uVar38;
      uVar36 = *(undefined4 *)("av_audio_resample_init" + param_2 + 2);
      *(undefined4 *)("av_get_sample_fmt_name" + param_2 + 10) = uVar38;
      *(undefined4 *)("av_get_sample_fmt_name" + param_2 + 6) = uVar32;
      uVar38 = *(undefined4 *)("av_audio_resample_init" + param_2 + 6);
      uVar32 = *(undefined4 *)("av_strncasecmp" + param_2 + 0xd);
      *(undefined4 *)("av_get_sample_fmt_name" + param_2 + 2) = uVar39;
      *(undefined4 *)("av_resample_init" + param_2 + 0xf) = uVar29;
      uVar39 = *(undefined4 *)("av_strncasecmp" + param_2 + 9);
      uVar29 = *(undefined4 *)("av_strncasecmp" + param_2 + 5);
      *(undefined4 *)("av_resample_init" + param_2 + 0xb) = uVar44;
      *(undefined4 *)("av_resample_init" + param_2 + 7) = uVar38;
      *(undefined4 *)("av_resample_init" + param_2 + 3) = uVar38;
      *(undefined4 *)("av_audio_resample_init" + param_2 + 0x16) = uVar36;
      *(undefined4 *)("av_audio_resample_init" + param_2 + 0x12) = uVar36;
      *(undefined4 *)("av_audio_resample_init" + param_2 + 0xe) = uVar32;
      *(undefined4 *)("av_audio_resample_init" + param_2 + 10) = uVar39;
      *(undefined4 *)("av_audio_resample_init" + param_2 + 6) = uVar29;
      *(undefined4 *)("av_audio_resample_init" + param_2 + 2) = uVar29;
      fVar52 = *(float *)("av_frame_set_pkt_pos" + param_2 + 0x12);
      fVar49 = *(float *)("av_frame_set_pkt_pos" + param_2 + 0xe);
      *(undefined4 *)("av_strncasecmp" + param_2 + 0xd) =
           *(undefined4 *)("av_strncasecmp" + param_2 + 1);
      *(undefined4 *)("av_strncasecmp" + param_2 + 9) =
           *(undefined4 *)("av_strncasecmp" + param_2 + 1);
      fVar48 = *(float *)("av_frame_set_pkt_pos" + param_2 + 10);
      fVar50 = *(float *)("av_frame_set_pkt_pos" + param_2 + 6);
      *(float *)("av_strncasecmp" + param_2 + 5) = fVar52;
      *(float *)("av_frame_set_pkt_pos" + param_2 + 0x12) = fVar49;
      *(float *)("av_frame_set_pkt_pos" + param_2 + 0xe) = fVar48;
      *(float *)("av_strncasecmp" + param_2 + 1) = (fVar52 + fVar49) * 0.5;
      *(float *)("av_frame_set_pkt_pos" + param_2 + 10) = (fVar48 + fVar50) * 0.5;
      uVar38 = *(undefined4 *)("avcodec_get_frame_defaults" + param_2 + 7);
      uVar39 = *(undefined4 *)("avcodec_get_frame_defaults" + param_2 + 0xb);
      uVar32 = *(undefined4 *)("avcodec_get_frame_defaults" + param_2 + 3);
      uVar44 = *(undefined4 *)("avcodec_default_reget_buffer" + param_2 + 0x1c);
      uVar29 = *(undefined4 *)("avcodec_default_reget_buffer" + param_2 + 0x18);
      uVar36 = *(undefined4 *)("avcodec_default_reget_buffer" + param_2 + 0x14);
      *(undefined4 *)("av_codec_get_pkt_timebase" + param_2 + 1) = uVar39;
      *(undefined4 *)("avcodec_free_frame" + param_2 + 0x10) = uVar39;
      *(undefined4 *)("avcodec_alloc_frame" + param_2 + 0x10) = uVar32;
      *(undefined4 *)("avcodec_alloc_frame" + param_2 + 0xc) = uVar32;
      *(undefined4 *)("avcodec_alloc_frame" + param_2 + 8) = uVar44;
      *(undefined4 *)("avcodec_alloc_frame" + param_2 + 4) = uVar44;
      *(undefined4 *)("avcodec_alloc_frame" + param_2) = uVar29;
      *(undefined4 *)("avcodec_get_frame_defaults" + param_2 + 0x17) = uVar29;
      *(undefined4 *)("avcodec_get_frame_defaults" + param_2 + 0x13) = uVar36;
      *(undefined4 *)("avcodec_get_frame_defaults" + param_2 + 0xf) = uVar36;
      *(undefined4 *)("avcodec_free_frame" + param_2 + 0xc) = uVar38;
      *(undefined4 *)("avcodec_free_frame" + param_2 + 8) = uVar38;
      *(undefined4 *)("avcodec_free_frame" + param_2 + 4) = uVar38;
      *(undefined4 *)("avcodec_free_frame" + param_2) = uVar38;
      fVar49 = *(float *)("av_frame_is_writable" + param_2 + 0xb);
      uVar29 = *(undefined4 *)("avcodec_default_reget_buffer" + param_2 + 0xc);
      uVar36 = *(undefined4 *)("avcodec_default_reget_buffer" + param_2 + 8);
      fVar52 = *(float *)("av_frame_is_writable" + param_2 + 7);
      *(undefined4 *)("avcodec_get_frame_defaults" + param_2 + 0xb) =
           *(undefined4 *)("avcodec_default_reget_buffer" + param_2 + 0x10);
      uVar38 = *(undefined4 *)("avcodec_default_reget_buffer" + param_2 + 4);
      fVar48 = *(float *)("av_frame_is_writable" + param_2 + 3);
      uVar44 = *(undefined4 *)("av_frame_is_writable" + param_2 + 0xf);
      uVar32 = *(undefined4 *)("av_frame_copy" + param_2 + 6);
      fVar50 = *(float *)("av_pix_fmt_count_planes" + param_2 + 0x17);
      uVar39 = *(undefined4 *)("av_frame_copy" + param_2 + 2);
      *(undefined4 *)("avcodec_get_frame_defaults" + param_2 + 7) = uVar29;
      uVar29 = *(undefined4 *)("avcodec_default_reget_buffer" + param_2);
      *(undefined4 *)("avcodec_get_frame_defaults" + param_2 + 3) = uVar36;
      *(undefined4 *)("avcodec_default_reget_buffer" + param_2 + 0x1c) = uVar38;
      uVar36 = *(undefined4 *)("av_frame_is_writable" + param_2 + 0x13);
      uVar38 = *(undefined4 *)("av_frame_copy" + param_2 + 10);
      *(float *)("av_frame_is_writable" + param_2 + 0xb) = fVar52;
      *(undefined4 *)("avcodec_default_reget_buffer" + param_2 + 8) = uVar32;
      *(undefined4 *)("avcodec_default_reget_buffer" + param_2 + 4) = uVar39;
      *(float *)("av_frame_is_writable" + param_2 + 0x13) = fVar49;
      *(undefined4 *)("av_frame_copy" + param_2 + 6) = uVar44;
      *(undefined4 *)("av_frame_copy" + param_2 + 2) = uVar44;
      *(undefined4 *)("avcodec_default_reget_buffer" + param_2) = uVar36;
      *(float *)("av_frame_is_writable" + param_2 + 7) = fVar48;
      *(undefined4 *)("avcodec_default_reget_buffer" + param_2 + 0x18) = uVar29;
      *(undefined4 *)("avcodec_default_reget_buffer" + param_2 + 0x14) = uVar29;
      *(undefined4 *)("av_frame_copy" + param_2 + 10) = uVar36;
      *(undefined4 *)("avcodec_default_reget_buffer" + param_2 + 0x10) = uVar38;
      *(undefined4 *)("avcodec_default_reget_buffer" + param_2 + 0xc) = uVar38;
      *(float *)("av_frame_is_writable" + param_2 + 0xf) = (fVar49 + fVar52) * 0.5;
      *(float *)("av_frame_is_writable" + param_2 + 3) = (fVar48 + fVar50) * 0.5;
      pbVar11[0] = 0;
      pbVar11[1] = 0;
      pbVar11[2] = 0;
      pbVar11[3] = 0;
      *(undefined4 *)("avcodec_configuration" + param_2 + 0x13) = uVar34;
      *(undefined4 *)("avcodec_license" + param_2 + 1) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)("avcodec_license" + param_2 + 5) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pcVar42[0] = '\0';
      pcVar42[1] = '\0';
      pcVar42[2] = '\0';
      pcVar42[3] = '\0';
      *(undefined4 *)("avcodec_license" + param_2 + 6) = uVar34;
      pcVar16[0] = '\0';
      pcVar16[1] = '\0';
      pcVar16[2] = '\0';
      pcVar16[3] = '\0';
      *(undefined4 *)("avcodec_flush_buffers" + param_2 + 0xf) = uVar34;
      *(undefined4 *)("avcodec_flush_buffers" + param_2 + 0x13) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)("av_get_exact_bits_per_sample" + param_2 + 1) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pcVar43[0] = '\0';
      pcVar43[1] = '\0';
      pcVar43[2] = '\0';
      pcVar43[3] = '\0';
      *(undefined4 *)("av_get_exact_bits_per_sample" + param_2 + 2) = uVar34;
    }
    goto LAB_00064402;
  }
  FUN_00062d54(local_da20,param_2 + 0x4c,*(undefined4 *)(param_2 + 0xc),
               *(undefined4 *)(param_2 + 0x2c));
  FUN_00062d54(local_da1c,param_2 + 0xf6,*(undefined4 *)(param_2 + 0x1c),
               *(undefined4 *)(param_2 + 0x2c));
  if (*(int *)(param_2 + 0x30) != 0) {
    iVar24 = *(int *)(param_2 + 0x10);
    local_da18 = (undefined1 *)(param_2 + 0x1a0);
    iVar26 = *(int *)(param_2 + 0x2c);
    if (iVar24 == 0x11 || iVar24 == 0x22) {
      local_da18 = auStack_d878;
      if (0 < iVar26) {
        puVar31 = auStack_d878;
        iVar24 = param_2;
        do {
          iVar27 = iVar24 + 0x22;
          *puVar31 = (char)(((short)*(char *)(iVar24 + 0x1a0) * 2 + (int)*(char *)(iVar24 + 0x1a1))
                           / 3);
          puVar31[1] = (char)(((short)*(char *)(iVar24 + 0x1a2) * 2 + (int)*(char *)(iVar24 + 0x1a1)
                              ) / 3);
          puVar31[2] = (char)(((short)*(char *)(iVar24 + 0x1a3) * 2 + (int)*(char *)(iVar24 + 0x1a4)
                              ) / 3);
          puVar31[3] = (char)(((short)*(char *)(iVar24 + 0x1a5) * 2 + (int)*(char *)(iVar24 + 0x1a4)
                              ) / 3);
          puVar31[4] = (char)(((int)*(char *)(iVar24 + 0x1a6) + (int)*(char *)(iVar24 + 0x1a7)) / 2)
          ;
          puVar31[5] = (char)(((int)*(char *)(iVar24 + 0x1a8) + (int)*(char *)(iVar24 + 0x1a9)) / 2)
          ;
          puVar31[6] = *(undefined1 *)(iVar24 + 0x1aa);
          puVar31[7] = *(undefined1 *)(iVar24 + 0x1ab);
          puVar31[8] = (char)(((int)*(char *)(iVar24 + 0x1ac) + (int)*(char *)(iVar24 + 0x1ad)) / 2)
          ;
          puVar31[9] = (char)(((int)*(char *)(iVar24 + 0x1ae) + (int)*(char *)(iVar24 + 0x1af)) / 2)
          ;
          puVar31[10] = *(undefined1 *)(iVar24 + 0x1b0);
          puVar31 = puVar31 + 0x22;
          iVar24 = iVar27;
        } while (iVar26 * 0x22 + param_2 != iVar27);
LAB_00064f94:
        iVar24 = *(int *)(param_2 + 0x10);
        iVar26 = *(int *)(param_2 + 0x2c);
        if (iVar24 != 0x11 && iVar24 != 0x22) {
          bVar46 = iVar24 == 5 || iVar24 == 10;
          local_da18 = auStack_d878;
          goto LAB_00065826;
        }
        local_da18 = auStack_d878;
        if (0 < iVar26) {
          puVar31 = local_da14;
          pcVar42 = (char *)(param_2 + 0x24a);
          do {
            pcVar43 = pcVar42 + 0x22;
            *puVar31 = (char)(((short)*pcVar42 * 2 + (int)pcVar42[1]) / 3);
            puVar31[1] = (char)(((short)pcVar42[2] * 2 + (int)pcVar42[1]) / 3);
            puVar31[2] = (char)(((short)pcVar42[3] * 2 + (int)pcVar42[4]) / 3);
            puVar31[3] = (char)(((short)pcVar42[5] * 2 + (int)pcVar42[4]) / 3);
            puVar31[4] = (char)(((int)pcVar42[6] + (int)pcVar42[7]) / 2);
            puVar31[5] = (char)(((int)pcVar42[8] + (int)pcVar42[9]) / 2);
            puVar31[6] = pcVar42[10];
            puVar31[7] = pcVar42[0xb];
            puVar31[8] = (char)(((int)pcVar42[0xc] + (int)pcVar42[0xd]) / 2);
            puVar31[9] = (char)(((int)pcVar42[0xe] + (int)pcVar42[0xf]) / 2);
            puVar31[10] = pcVar42[0x10];
            puVar31 = puVar31 + 0x22;
            pcVar42 = pcVar43;
          } while ((char *)(param_2 + 0x24a) + iVar26 * 0x22 != pcVar43);
        }
      }
    }
    else {
      if (iVar24 == 5 || iVar24 == 10) {
        bVar46 = true;
        local_da18 = auStack_d878;
        if (0 < iVar26) {
          puVar31 = auStack_d878;
          iVar24 = param_2;
          do {
            puVar31[10] = 0;
            uVar2 = *(undefined1 *)(iVar24 + 0x1a4);
            puVar21 = puVar31 + 0x22;
            puVar31[8] = uVar2;
            puVar31[9] = uVar2;
            uVar2 = *(undefined1 *)(iVar24 + 0x1a3);
            puVar31[6] = uVar2;
            puVar31[7] = uVar2;
            uVar2 = *(undefined1 *)(iVar24 + 0x1a2);
            puVar31[4] = uVar2;
            puVar31[5] = uVar2;
            uVar2 = *(undefined1 *)(iVar24 + 0x1a1);
            puVar31[2] = uVar2;
            puVar31[3] = uVar2;
            uVar2 = *(undefined1 *)(iVar24 + 0x1a0);
            *puVar31 = uVar2;
            puVar31[1] = uVar2;
            puVar31 = puVar21;
            iVar24 = iVar24 + 0x22;
          } while (auStack_d878 + iVar26 * 0x22 != puVar21);
          goto LAB_00064f94;
        }
      }
      else {
        bVar46 = false;
      }
LAB_00065826:
      if (bVar46) {
        if (0 < iVar26) {
          puVar31 = local_da14;
          puVar21 = (undefined1 *)(param_2 + 0x24a);
          do {
            puVar31[10] = 0;
            uVar2 = puVar21[4];
            puVar18 = puVar31 + 0x22;
            puVar31[8] = uVar2;
            puVar31[9] = uVar2;
            uVar2 = puVar21[3];
            puVar31[6] = uVar2;
            puVar31[7] = uVar2;
            uVar2 = puVar21[2];
            puVar31[4] = uVar2;
            puVar31[5] = uVar2;
            uVar2 = puVar21[1];
            puVar31[2] = uVar2;
            puVar31[3] = uVar2;
            uVar2 = *puVar21;
            *puVar31 = uVar2;
            puVar31[1] = uVar2;
            puVar31 = puVar18;
            puVar21 = puVar21 + 0x22;
          } while (local_da14 + iVar26 * 0x22 != puVar18);
        }
      }
      else {
        local_da14 = (undefined1 *)(param_2 + 0x24a);
      }
    }
  }
  if (*(int *)(param_2 + 0x2f8) != 0) {
    FUN_000623b8(__dest_01);
    FUN_000623b8("av_get_channel_layout_nb_channels" + param_2 + 0x16);
    FUN_000623b8(pcVar35);
    FUN_000623b8("av_buffer_pool_uninit" + param_2 + 1);
    FUN_000623b8(__dest);
    FUN_000623b8("avcodec_default_get_format" + param_2 + 8);
    FUN_000623b8(__dest_00);
    FUN_000623b8("av_pix_fmt_count_planes" + param_2 + 0x17);
    uVar34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    pcVar43 = "avcodec_license" + param_2 + 2;
    pcVar42 = "avcodec_flush_buffers" + param_2 + 0x14;
    pbVar11[0] = 0;
    pbVar11[1] = 0;
    pbVar11[2] = 0;
    pbVar11[3] = 0;
    *(undefined4 *)("avcodec_configuration" + param_2 + 0x13) = uVar34;
    *(undefined4 *)("avcodec_license" + param_2 + 1) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)("avcodec_license" + param_2 + 5) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pcVar43[0] = '\0';
    pcVar43[1] = '\0';
    pcVar43[2] = '\0';
    pcVar43[3] = '\0';
    *(undefined4 *)("avcodec_license" + param_2 + 6) = uVar34;
    pcVar16[0] = '\0';
    pcVar16[1] = '\0';
    pcVar16[2] = '\0';
    pcVar16[3] = '\0';
    *(undefined4 *)("avcodec_flush_buffers" + param_2 + 0xf) = uVar34;
    *(undefined4 *)("avcodec_flush_buffers" + param_2 + 0x13) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)("av_get_exact_bits_per_sample" + param_2 + 1) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pcVar42[0] = '\0';
    pcVar42[1] = '\0';
    pcVar42[2] = '\0';
    pcVar42[3] = '\0';
    *(undefined4 *)("av_get_exact_bits_per_sample" + param_2 + 2) = uVar34;
  }
LAB_00064402:
  if (0 < *(int *)(param_2 + 0x2c)) {
    local_da58 = (float *)("av_dict_get" + param_2 + 2);
    local_da70 = (int *)(param_2 + 0x34);
    local_da74 = 0;
    do {
      if (0 < iVar6) {
        iVar26 = local_da74 * 0x22;
        local_da50 = acStack_d925 + iVar26;
        pcVar16 = (char *)((int)&local_d9d4 + iVar26 + 3);
        pfVar10 = local_da58 + 0x198;
        pfVar15 = local_da58 + 0x330;
        pfVar23 = local_da58 + 0x4c8;
        iVar24 = 0;
        local_da60 = local_da58;
        pbVar17 = pbVar11;
        do {
          pcVar16 = pcVar16 + 1;
          local_da50 = local_da50 + 1;
          pfVar40 = (float *)(local_da40 +
                             *local_da50 * 0x10 +
                             (*(int *)(param_2 + 8) * 0x17 + *pcVar16 + 7) * 0x80);
          fVar52 = *pfVar40;
          fVar49 = pfVar40[1];
          fVar48 = pfVar40[2];
          fVar50 = pfVar40[3];
          if ((*(int *)(param_2 + 0x30) != 0) && (iVar24 < *(int *)(&DAT_003ea4ec + iVar8))) {
            iVar30 = (short)(char)*pbVar17 * 8 + (int)(char)local_da14[iVar24 + iVar26];
            iVar27 = (short)(char)pbVar17[0x22] * 8 + (int)(char)local_da18[iVar24 + iVar26];
            iVar41 = iVar30 * 4;
            *pbVar17 = (byte)iVar30 & 0x3f;
            pbVar17[0x22] = (byte)iVar27 & 0x3f;
            fVar47 = *(float *)(&DAT_005d8580 + iVar41);
            iVar27 = iVar27 * 4;
            fVar51 = *(float *)(&DAT_005d8d80 + iVar41);
            fVar53 = fVar51 * *(float *)(&DAT_005d8580 + iVar27) -
                     fVar47 * *(float *)(&DAT_005d8d80 + iVar27);
            fVar54 = fVar51 * *(float *)(&DAT_005d8d80 + iVar27) +
                     fVar47 * *(float *)(&DAT_005d8580 + iVar27);
            local_da60[0xcc] = fVar52 * fVar51;
            pfVar10[0xcc] = fVar49 * fVar53;
            fVar49 = fVar49 * fVar54;
            pfVar15[0xcc] = fVar48 * fVar51;
            pfVar23[0xcc] = fVar50 * fVar53;
            fVar50 = fVar50 * fVar54;
            fVar52 = fVar52 * fVar47;
            fVar48 = fVar48 * fVar47;
          }
          iVar24 = iVar24 + 1;
          pbVar17 = pbVar17 + 1;
          *local_da60 = fVar52;
          local_da60 = local_da60 + 1;
          *pfVar10 = fVar49;
          pfVar10 = pfVar10 + 1;
          *pfVar15 = fVar48;
          pfVar15 = pfVar15 + 1;
          *pfVar23 = fVar50;
          pfVar23 = pfVar23 + 1;
        } while (pcVar16 != (char *)((int)&local_d9d4 + iVar6 + iVar26 + 3));
      }
      local_da6c = local_da74 + 1;
      if (0 < iVar12) {
        iVar26 = iVar12 + -1;
        local_da60 = (float *)(local_da8c + -1);
        if (7 < iVar26) {
          iVar26 = 8;
        }
        iVar24 = 0;
        while( true ) {
          iVar45 = *(int *)(param_2 + 0x30);
          local_da60 = (float *)((int)local_da60 + 1);
          iVar30 = (int)*(char *)local_da60;
          iVar41 = local_da6c * 4 + param_2;
          iVar20 = *(int *)(iVar41 + 0x34) - *local_da70;
          iVar27 = (local_da74 * 0x22 + iVar30) * 4;
          fVar52 = (float)VectorSignedToFloat(iVar20,(byte)(in_fpscr >> 0x16) & 3);
          local_da10 = *(float *)(__dest_01 + iVar27);
          local_da0c = *(float *)(pcVar35 + iVar27);
          local_da08 = *(float *)(__dest + iVar27);
          local_da04 = *(float *)(__dest_00 + iVar27);
          fVar52 = 1.0 / fVar52;
          if (iVar45 != 0) {
            if ((iVar7 == 0) && (iVar24 < 2)) {
              local_da00 = -*(float *)("av_get_channel_layout_nb_channels" + iVar27 + param_2 + 0x16
                                      );
              local_d9fc = -*(float *)("av_buffer_pool_uninit" + iVar27 + param_2 + 1);
              local_d9f8 = -*(float *)("avcodec_default_get_format" + iVar27 + param_2 + 8);
              local_d9f4 = -*(float *)("av_pix_fmt_count_planes" + iVar27 + param_2 + 0x17);
            }
            else {
              iVar27 = (local_da74 * 0x22 + iVar30) * 4;
              local_da00 = *(float *)("av_get_channel_layout_nb_channels" + iVar27 + param_2 + 0x16)
              ;
              local_d9fc = *(float *)("av_buffer_pool_uninit" + iVar27 + param_2 + 1);
              local_d9f8 = *(float *)("avcodec_default_get_format" + iVar27 + param_2 + 8);
              local_d9f4 = *(float *)("av_pix_fmt_count_planes" + iVar27 + param_2 + 0x17);
            }
          }
          iVar27 = (iVar30 + local_da6c * 0x22) * 4;
          local_d9f0 = (*(float *)(__dest_01 + iVar27) - local_da10) * fVar52;
          local_d9ec = (*(float *)(pcVar35 + iVar27) - local_da0c) * fVar52;
          local_d9e8 = (*(float *)(__dest + iVar27) - local_da08) * fVar52;
          local_d9e4 = (*(float *)(__dest_00 + iVar27) - local_da04) * fVar52;
          if (iVar45 != 0) {
            local_d9e0 = (*(float *)("av_get_channel_layout_nb_channels" + iVar27 + param_2 + 0x16)
                         - local_da00) * fVar52;
            local_d9dc = (*(float *)("av_buffer_pool_uninit" + iVar27 + param_2 + 1) - local_d9fc) *
                         fVar52;
            local_d9d8 = (*(float *)("avcodec_default_get_format" + iVar27 + param_2 + 8) -
                         local_d9f8) * fVar52;
            local_d9d4 = (*(float *)("av_pix_fmt_count_planes" + iVar27 + param_2 + 0x17) -
                         local_d9f4) * fVar52;
          }
          iVar27 = *local_da70 + 1;
          if (iVar45 == 0) {
            iVar30 = 0x556a;
          }
          else {
            iVar30 = 0x556b;
          }
          iVar45 = iVar24 + 1;
          (**(code **)(param_2 + iVar30 * 4 + 4))
                    (auStack_b650 + iVar27 * 2 + iVar24 * 0x40,
                     auStack_5b40 + iVar24 * 0x100 + iVar27 * 8,&local_da10,&local_d9f0,iVar20);
          if (iVar26 < iVar45) break;
          iVar24 = iVar45;
        }
        if (iVar45 < iVar12) {
          pcVar16 = local_da8c + iVar24;
          do {
            pcVar16 = pcVar16 + 1;
            iVar24 = (int)*pcVar16;
            iVar30 = *(int *)(param_2 + 0x30);
            iVar26 = (local_da74 * 0x22 + iVar24) * 4;
            iVar27 = *(int *)(iVar41 + 0x34) - *local_da70;
            fVar52 = (float)VectorSignedToFloat(iVar27,(byte)(in_fpscr >> 0x16) & 3);
            local_da10 = *(float *)(__dest_01 + iVar26);
            local_da0c = *(float *)(pcVar35 + iVar26);
            local_da08 = *(float *)(__dest + iVar26);
            local_da04 = *(float *)(__dest_00 + iVar26);
            fVar52 = 1.0 / fVar52;
            if (iVar30 != 0) {
              if (iVar7 == 0 || 0xd < iVar45) {
                bVar46 = iVar45 == 1;
                if (iVar45 < 2) {
                  bVar46 = iVar7 == 0;
                }
                if (!bVar46) {
                  local_da00 = *(float *)("av_get_channel_layout_nb_channels" +
                                         iVar26 + param_2 + 0x16);
                  local_d9fc = *(float *)("av_buffer_pool_uninit" + iVar26 + param_2 + 1);
                  local_d9f8 = *(float *)("avcodec_default_get_format" + iVar26 + param_2 + 8);
                  local_d9f4 = *(float *)("av_pix_fmt_count_planes" + iVar26 + param_2 + 0x17);
                  goto LAB_000648fe;
                }
              }
              iVar26 = (local_da74 * 0x22 + iVar24) * 4;
              local_da00 = -*(float *)("av_get_channel_layout_nb_channels" + iVar26 + param_2 + 0x16
                                      );
              local_d9fc = -*(float *)("av_buffer_pool_uninit" + iVar26 + param_2 + 1);
              local_d9f8 = -*(float *)("avcodec_default_get_format" + iVar26 + param_2 + 8);
              local_d9f4 = -*(float *)("av_pix_fmt_count_planes" + iVar26 + param_2 + 0x17);
            }
LAB_000648fe:
            iVar26 = (iVar24 + local_da6c * 0x22) * 4;
            local_d9f0 = (*(float *)(__dest_01 + iVar26) - local_da10) * fVar52;
            local_d9ec = (*(float *)(pcVar35 + iVar26) - local_da0c) * fVar52;
            local_d9e8 = (*(float *)(__dest + iVar26) - local_da08) * fVar52;
            local_d9e4 = (*(float *)(__dest_00 + iVar26) - local_da04) * fVar52;
            if (iVar30 != 0) {
              local_d9e0 = (*(float *)("av_get_channel_layout_nb_channels" + iVar26 + param_2 + 0x16
                                      ) - local_da00) * fVar52;
              local_d9dc = (*(float *)("av_buffer_pool_uninit" + iVar26 + param_2 + 1) - local_d9fc)
                           * fVar52;
              local_d9d8 = (*(float *)("avcodec_default_get_format" + iVar26 + param_2 + 8) -
                           local_d9f8) * fVar52;
              local_d9d4 = (*(float *)("av_pix_fmt_count_planes" + iVar26 + param_2 + 0x17) -
                           local_d9f4) * fVar52;
            }
            iVar26 = *local_da70 + 1;
            if (iVar30 == 0) {
              iVar24 = 0x556a;
            }
            else {
              iVar24 = 0x556b;
            }
            (**(code **)(param_2 + iVar24 * 4 + 4))
                      (auStack_b650 + iVar26 * 2 + iVar45 * 0x40,
                       auStack_5b40 + iVar45 * 0x100 + iVar26 * 8,&local_da10,&local_d9f0,iVar27);
            iVar45 = iVar45 + 1;
          } while (iVar12 != iVar45);
        }
      }
      local_da70 = local_da70 + 1;
      local_da74 = local_da6c;
      local_da58 = local_da58 + 0x22;
    } while (local_da6c < *(int *)(param_2 + 0x2c));
  }
  FUN_0006286c("av_get_pcm_codec" + param_2 + 10,param_3,auStack_b650,iVar7);
  FUN_0006286c("av_get_pcm_codec" + param_2 + 10,param_4,auStack_5b40,iVar7);
  return 0;
}
