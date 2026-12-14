// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "av_frame_set_best_effort_timestamp"，并访问全局量 LAB_002972a0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00296fb8
// 地址：0x296fb8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00296fb8(int param_1)

{
  short sVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  short *psVar8;
  uint uVar9;
  int iVar10;
  short *psVar11;
  undefined *puVar12;
  short *psVar13;

  uVar9 = *(uint *)(param_1 + 0x50c);
  if ((int)uVar9 < 0) {
    *(undefined2 *)(param_1 + 0x206) = 0;
  }
  else {
    uVar7 = uVar9 & 0xffff;
    puVar2 = (undefined2 *)(param_1 + 2);
    do {
      puVar2[0x102] = 1;
      puVar2 = puVar2 + 1;
      *puVar2 = (short)uVar7;
      uVar7 = uVar7 - 1 & 0xffff;
    } while (uVar7 != 0xffff);
    uVar7 = 0;
    if (0 < (int)uVar9) {
      puVar2 = (undefined2 *)(param_1 + 0x408);
    }
    *(undefined2 *)(param_1 + 0x206) = 0;
    if (0 < (int)uVar9) {
      do {
        puVar2 = (undefined2 *)((int)puVar2 + 1);
        *(char *)puVar2 = (char)uVar7;
        uVar7 = uVar7 + 1;
      } while (uVar7 != uVar9);
    }
  }
  uVar9 = *(uint *)(param_1 + 0xa20);
  if ((int)uVar9 < 0) {
    *(undefined2 *)(param_1 + 0x71a) = 0;
    uVar9 = *(uint *)(param_1 + 0x195c);
  }
  else {
    uVar7 = uVar9 & 0xffff;
    puVar2 = (undefined2 *)(param_1 + 0x516);
    do {
      puVar2[0x102] = 1;
      puVar2 = puVar2 + 1;
      *puVar2 = (short)uVar7;
      uVar7 = uVar7 - 1 & 0xffff;
    } while (uVar7 != 0xffff);
    uVar7 = 0;
    if (0 < (int)uVar9) {
      puVar2 = (undefined2 *)(param_1 + 0x91c);
    }
    *(undefined2 *)(param_1 + 0x71a) = 0;
    if (0 < (int)uVar9) {
      do {
        puVar2 = (undefined2 *)((int)puVar2 + 1);
        *(char *)puVar2 = (char)uVar7;
        uVar7 = uVar7 + 1;
      } while (uVar7 != uVar9);
    }
    uVar9 = *(uint *)(param_1 + 0x195c);
  }
  if ((int)uVar9 < 0) {
    *(undefined2 *)(param_1 + 0x1656) = 0;
  }
  else {
    uVar7 = uVar9 & 0xffff;
    puVar2 = (undefined2 *)(param_1 + 0x1452);
    do {
      puVar2[0x102] = 1;
      puVar2 = puVar2 + 1;
      *puVar2 = (short)uVar7;
      uVar7 = uVar7 - 1 & 0xffff;
    } while (uVar7 != 0xffff);
    uVar7 = 0;
    if (0 < (int)uVar9) {
      puVar2 = (undefined2 *)(param_1 + 0x1840);
    }
    *(undefined2 *)(param_1 + 0x1656) = 0;
    if (0 < (int)uVar9) {
      puVar2 = puVar2 + 0xc;
      do {
        puVar2 = (undefined2 *)((int)puVar2 + 1);
        *(char *)puVar2 = (char)uVar7;
        uVar7 = uVar7 + 1;
      } while (uVar7 != uVar9);
    }
  }
  uVar9 = *(uint *)(param_1 + 0x1448);
  if ((int)uVar9 < 0) {
    *(undefined2 *)(param_1 + 0x1142) = 0;
  }
  else {
    uVar7 = uVar9 & 0xffff;
    puVar2 = (undefined2 *)(param_1 + 0xf3e);
    do {
      puVar2[0x102] = 1;
      puVar2 = puVar2 + 1;
      *puVar2 = (short)uVar7;
      uVar7 = uVar7 - 1 & 0xffff;
    } while (uVar7 != 0xffff);
    uVar7 = 0;
    *(undefined2 *)(param_1 + 0x1142) = 0;
    if (0 < (int)uVar9) {
      puVar3 = (undefined1 *)(param_1 + 0x1344);
      do {
        puVar3 = puVar3 + 1;
        *puVar3 = (char)uVar7;
        uVar7 = uVar7 + 1;
      } while (uVar7 != uVar9);
    }
  }
  uVar9 = *(uint *)(param_1 + 0xf34);
  if ((int)uVar9 < 0) {
    *(undefined2 *)(param_1 + 0xc2e) = 0;
  }
  else {
    uVar7 = uVar9 & 0xffff;
    puVar2 = (undefined2 *)(param_1 + 0xa2a);
    do {
      puVar2[0x102] = 1;
      puVar2 = puVar2 + 1;
      *puVar2 = (short)uVar7;
      uVar7 = uVar7 - 1 & 0xffff;
    } while (uVar7 != 0xffff);
    uVar7 = 0;
    if (0 < (int)uVar9) {
      puVar2 = (undefined2 *)(param_1 + 0xe30);
    }
    *(undefined2 *)(param_1 + 0xc2e) = 0;
    if (0 < (int)uVar9) {
      do {
        puVar2 = (undefined2 *)((int)puVar2 + 1);
        *(char *)puVar2 = (char)uVar7;
        uVar7 = uVar7 + 1;
      } while (uVar7 != uVar9);
    }
  }
  if (*(int *)("av_frame_set_best_effort_timestamp" + param_1 + 0x21) == 0) {
    iVar4 = *(int *)(param_1 + 0x1968);
    if (((((0 < iVar4) && (*(undefined1 *)(param_1 + 0x1970) = 0, iVar4 != 1)) &&
         (*(undefined1 *)(param_1 + 0x1971) = 1, iVar4 != 2)) &&
        (((*(undefined1 *)(param_1 + 0x1972) = 2, iVar4 != 3 &&
          (*(undefined1 *)(param_1 + 0x1973) = 3, iVar4 != 4)) &&
         ((*(undefined1 *)(param_1 + 0x1974) = 4, iVar4 != 5 &&
          ((*(undefined1 *)(param_1 + 0x1975) = 5, iVar4 != 6 &&
           (*(undefined1 *)(param_1 + 0x1976) = 6, iVar4 != 7)))))))) &&
       ((*(undefined1 *)(param_1 + 0x1977) = 7, iVar4 != 8 &&
        (((*(undefined1 *)(param_1 + 0x1978) = 8, iVar4 != 9 &&
          (*(undefined1 *)(param_1 + 0x1979) = 9, iVar4 != 10)) &&
         (*(undefined1 *)(param_1 + 0x197a) = 10, iVar4 != 0xb)))))) {
      *(undefined1 *)(param_1 + 0x197b) = 0xb;
    }
    uVar9 = *(uint *)(param_1 + 0x1e84);
  }
  else {
    *(undefined2 *)(param_1 + 0x1970) = 0x201;
    *(undefined1 *)(param_1 + 0x1972) = 4;
    uVar9 = *(uint *)(param_1 + 0x1e84);
  }
  if ((int)uVar9 < 0) {
    *(undefined2 *)(param_1 + 0x1b7e) = 0;
    uVar9 = *(uint *)(param_1 + 0x2398);
  }
  else {
    uVar7 = uVar9 & 0xffff;
    puVar2 = (undefined2 *)(param_1 + 0x197a);
    do {
      puVar2[0x102] = 1;
      puVar2 = puVar2 + 1;
      *puVar2 = (short)uVar7;
      uVar7 = uVar7 - 1 & 0xffff;
    } while (uVar7 != 0xffff);
    uVar7 = 0;
    if (0 < (int)uVar9) {
      puVar2 = (undefined2 *)(param_1 + 0x1d80);
    }
    *(undefined2 *)(param_1 + 0x1b7e) = 0;
    if (0 < (int)uVar9) {
      do {
        puVar2 = (undefined2 *)((int)puVar2 + 1);
        *(char *)puVar2 = (char)uVar7;
        uVar7 = uVar7 + 1;
      } while (uVar7 != uVar9);
    }
    uVar9 = *(uint *)(param_1 + 0x2398);
  }
  if ((int)uVar9 < 0) {
    *(undefined2 *)(param_1 + 0x2092) = 0;
  }
  else {
    uVar7 = uVar9 & 0xffff;
    puVar2 = (undefined2 *)(param_1 + 0x1e8e);
    do {
      puVar2[0x102] = 1;
      puVar2 = puVar2 + 1;
      *puVar2 = (short)uVar7;
      uVar7 = uVar7 - 1 & 0xffff;
    } while (uVar7 != 0xffff);
    uVar7 = 0;
    if (0 < (int)uVar9) {
      puVar2 = (undefined2 *)(param_1 + 0x2280);
    }
    *(undefined2 *)(param_1 + 0x2092) = 0;
    if (0 < (int)uVar9) {
      puVar2 = puVar2 + 10;
      do {
        puVar2 = (undefined2 *)((int)puVar2 + 1);
        *(char *)puVar2 = (char)uVar7;
        uVar7 = uVar7 + 1;
      } while (uVar7 != uVar9);
    }
  }
  iVar4 = 0;
  do {
    psVar8 = (short *)(param_1 + 0x23a4 + iVar4);
    psVar13 = (short *)(param_1 + 0x37f4 + iVar4);
    do {
      while (iVar5 = *(int *)(psVar8 + 0x284), iVar5 < 0) {
        psVar8[0x101] = 0;
        psVar8 = psVar8 + 0x28a;
        if (psVar8 == psVar13) goto LAB_002972a0;
      }
      iVar10 = 0;
      psVar11 = psVar8;
      do {
        sVar1 = (short)iVar10;
        iVar10 = iVar10 + 1;
        psVar11[0x101] = 1;
        *psVar11 = (short)iVar5 - sVar1;
        psVar11 = psVar11 + 1;
      } while (iVar10 <= iVar5);
      psVar8[0x101] = 0;
      if (0 < iVar5) {
        iVar10 = 0;
        puVar3 = (undefined1 *)((int)psVar8 + 0x405);
        do {
          *puVar3 = (char)iVar10;
          iVar10 = iVar10 + 1;
          puVar3 = puVar3 + 1;
        } while (iVar10 != iVar5);
      }
      psVar8 = psVar8 + 0x28a;
    } while (psVar8 != psVar13);
LAB_002972a0:
    iVar4 = iVar4 + 0x1450;
  } while (iVar4 != 78000);
  if (*(int *)((int)&__DT_JMPREL[0x49].r_info + param_1) == 0) {
    iVar4 = *(int *)("avcodec_decode_audio4" + param_1 + 2);
    if ((((0 < iVar4) && ("avcodec_decode_audio4"[param_1 + 10] = '\0', iVar4 != 1)) &&
        (("avcodec_decode_audio4"[param_1 + 0xb] = '\x01', iVar4 != 2 &&
         (("avcodec_decode_audio4"[param_1 + 0xc] = '\x02', iVar4 != 3 &&
          ("avcodec_decode_audio4"[param_1 + 0xd] = '\x03', iVar4 != 4)))))) &&
       (("avcodec_decode_audio4"[param_1 + 0xe] = '\x04', iVar4 != 5 &&
        ((((("avcodec_decode_audio4"[param_1 + 0xf] = '\x05', iVar4 != 6 &&
            ("avcodec_decode_audio4"[param_1 + 0x10] = '\x06', iVar4 != 7)) &&
           ("avcodec_decode_audio4"[param_1 + 0x11] = '\a', iVar4 != 8)) &&
          (("avcodec_decode_audio4"[param_1 + 0x12] = '\b', iVar4 != 9 &&
           ("avcodec_decode_audio4"[param_1 + 0x13] = '\t', iVar4 != 10)))) &&
         ("avcodec_decode_audio4"[param_1 + 0x14] = '\n', iVar4 != 0xb)))))) {
      "avcodec_decode_audio4"[param_1 + 0x15] = '\v';
    }
  }
  else {
    ("avcodec_decode_audio4" + param_1 + 10)[0] = '\x01';
    ("avcodec_decode_audio4" + param_1 + 10)[1] = '\x02';
    "avcodec_decode_audio4"[param_1 + 0xc] = '\x04';
  }
  uVar9 = *(uint *)("ZLIB_1.2.0" + param_1 + 2);
  if ((int)uVar9 < 0) {
    ("av_strlcatf" + param_1 + 10)[0] = '\0';
    ("av_strlcatf" + param_1 + 10)[1] = '\0';
  }
  else {
    pcVar6 = "avcodec_decode_audio4" + param_1 + 0x14;
    uVar7 = uVar9 & 0xffff;
    do {
      pcVar6[0x204] = '\x01';
      pcVar6[0x205] = '\0';
      pcVar6 = pcVar6 + 2;
      *(short *)pcVar6 = (short)uVar7;
      uVar7 = uVar7 - 1 & 0xffff;
    } while (uVar7 != 0xffff);
    uVar7 = 0;
    ("av_strlcatf" + param_1 + 10)[0] = '\0';
    ("av_strlcatf" + param_1 + 10)[1] = '\0';
    if (0 < (int)uVar9) {
      pcVar6 = "avpriv_split_xiph_headers" + param_1 + 0x12;
      do {
        pcVar6 = pcVar6 + 1;
        *pcVar6 = (char)uVar7;
        uVar7 = uVar7 + 1;
      } while (uVar7 != uVar9);
    }
  }
  uVar9 = *(uint *)(&DAT_00015e88 + param_1);
  if ((int)uVar9 < 0) {
    *(undefined2 *)((int)&WORD_00015b82 + param_1) = 0;
  }
  else {
    pcVar6 = "GLIBC_2.4" + param_1 + 1;
    uVar7 = uVar9 & 0xffff;
    do {
      pcVar6[0x204] = '\x01';
      pcVar6[0x205] = '\0';
      pcVar6 = pcVar6 + 2;
      *(short *)pcVar6 = (short)uVar7;
      uVar7 = uVar7 - 1 & 0xffff;
    } while (uVar7 != 0xffff);
    uVar7 = 0;
    if (0 < (int)uVar9) {
      pcVar6 = (char *)((int)&WORD_00015c00 + param_1);
    }
    *(undefined2 *)((int)&WORD_00015b82 + param_1) = 0;
    if (0 < (int)uVar9) {
      pcVar6 = pcVar6 + 0x184;
      do {
        pcVar6 = pcVar6 + 1;
        *pcVar6 = (char)uVar7;
        uVar7 = uVar7 + 1;
      } while (uVar7 != uVar9);
    }
  }
  iVar4 = 0;
  do {
    psVar8 = (short *)(&DAT_00015e94 + iVar4 + param_1);
    psVar13 = (short *)(param_1 + 0x172e4 + iVar4);
    do {
      while (iVar5 = *(int *)(psVar8 + 0x284), iVar5 < 0) {
        psVar8[0x101] = 0;
        psVar8 = psVar8 + 0x28a;
        if (psVar8 == psVar13) goto LAB_0029742e;
      }
      iVar10 = 0;
      psVar11 = psVar8;
      do {
        sVar1 = (short)iVar10;
        iVar10 = iVar10 + 1;
        psVar11[0x101] = 1;
        *psVar11 = (short)iVar5 - sVar1;
        psVar11 = psVar11 + 1;
      } while (iVar10 <= iVar5);
      psVar8[0x101] = 0;
      if (0 < iVar5) {
        iVar10 = 0;
        puVar12 = (undefined *)((int)psVar8 + 0x405);
        do {
          *puVar12 = (char)iVar10;
          iVar10 = iVar10 + 1;
          puVar12 = puVar12 + 1;
        } while (iVar10 != iVar5);
      }
      psVar8 = psVar8 + 0x28a;
    } while (psVar8 != psVar13);
LAB_0029742e:
    iVar4 = iVar4 + 0x1450;
    if (iVar4 == 78000) {
      return;
    }
  } while( true );
}
