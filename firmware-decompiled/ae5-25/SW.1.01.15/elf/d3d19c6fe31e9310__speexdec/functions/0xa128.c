// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcpy、getopt_long、strcmp、FUN_00009a6c、exit，使用字符串 "help"，并访问全局量 DAT_0000d48c，根据条件分支处理。
// 名称：FUN_0000a128
// 地址：0xa128
// 组件：speexdec
// 反编译器：Ghidra 12.2

undefined4 FUN_0000a128(int param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  byte bVar3;
  undefined4 extraout_r0;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  uint in_fpscr;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined4 uStack_22fc;
  int iStack_22f8;
  int iStack_22f4;
  int iStack_22f0;
  int iStack_22ec;
  int aiStack_22e8 [8];
  undefined1 auStack_22c8 [336];
  int local_2178;
  void *local_2160;
  int local_215c;
  int local_2154;
  undefined1 auStack_213c [16];
  undefined1 auStack_212c [28];
  undefined4 auStack_2110 [64];
  undefined1 auStack_2010 [36];
  int iStack_1fec;
  uint uStack_1fe8;
  undefined2 auStack_1fe4 [2000];
  undefined2 auStack_1044 [2000];
  int local_a4;
  int local_a0;
  byte local_99;
  int local_98;
  size_t local_94;
  void *local_90;
  char *local_8c;
  int local_88;
  int local_84;
  undefined8 local_80;
  uint local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  float local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  undefined8 local_38;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  FILE *local_1c;
  FILE *local_18;
  char *local_14;

  local_a4 = 0;
  local_1c = (FILE *)0x0;
  uStack_1fe8 = 0;
  iStack_1fec = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_80 = 0;
  local_38 = 0;
  local_3c = 0;
  memcpy(auStack_2110,&DAT_0000d48c,0x100);
  aiStack_22e8[7] = 2;
  local_44 = 0;
  local_48 = 0;
  local_4c = 0;
  local_50 = 0xffffffff;
  local_54 = 0;
  local_58 = -1.0;
  aiStack_22e8[1] = 0x3f800000;
  aiStack_22e8[2] = 0x3f000000;
  aiStack_22e8[3] = 0x3f800000;
  aiStack_22e8[4] = 0x3f800000;
  aiStack_22e8[5] = 0;
  aiStack_22e8[6] = 0;
  aiStack_22e8[0] = -1;
  iStack_22ec = 0;
  iStack_22f0 = 0;
  local_84 = 0;
  local_5c = -1;
  local_40 = 1;
  while (local_88 = getopt_long(param_1,param_2,&DAT_0000d2b0,auStack_2110,&local_a4),
        local_88 != -1) {
    if (local_88 == 0x56) {
      local_44 = 1;
    }
    else if (local_88 < 0x57) {
      if (local_88 == 0) {
        iVar5 = strcmp((char *)auStack_2110[local_a4 * 4],"help");
        if (iVar5 == 0) {
          FUN_00009a6c();
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        iVar5 = strcmp((char *)auStack_2110[local_a4 * 4],"quiet");
        if (iVar5 == 0) {
          local_2c = 1;
        }
        else {
          iVar5 = strcmp((char *)auStack_2110[local_a4 * 4],"version");
          if (iVar5 == 0) {
            FUN_00009bec();
                    /* WARNING: Subroutine does not return */
            exit(0);
          }
          iVar5 = strcmp((char *)auStack_2110[local_a4 * 4],"version-short");
          if (iVar5 == 0) {
            FUN_00009c30();
                    /* WARNING: Subroutine does not return */
            exit(0);
          }
          iVar5 = strcmp((char *)auStack_2110[local_a4 * 4],"enh");
          if (iVar5 == 0) {
            local_40 = 1;
          }
          else {
            iVar5 = strcmp((char *)auStack_2110[local_a4 * 4],"no-enh");
            if (iVar5 == 0) {
              local_40 = 0;
            }
            else {
              iVar5 = strcmp((char *)auStack_2110[local_a4 * 4],"pf");
              if (iVar5 == 0) {
                fwrite("--pf is deprecated, use --enh instead\n",1,0x26,stderr);
                local_40 = 1;
              }
              else {
                iVar5 = strcmp((char *)auStack_2110[local_a4 * 4],"no-pf");
                if (iVar5 == 0) {
                  fwrite("--no-pf is deprecated, use --no-enh instead\n",1,0x2c,stderr);
                  local_40 = 0;
                }
                else {
                  iVar5 = strcmp((char *)auStack_2110[local_a4 * 4],"force-nb");
                  if (iVar5 == 0) {
                    local_50 = 0;
                  }
                  else {
                    iVar5 = strcmp((char *)auStack_2110[local_a4 * 4],"force-wb");
                    if (iVar5 == 0) {
                      local_50 = 1;
                    }
                    else {
                      iVar5 = strcmp((char *)auStack_2110[local_a4 * 4],"force-uwb");
                      if (iVar5 == 0) {
                        local_50 = 2;
                      }
                      else {
                        iVar5 = strcmp((char *)auStack_2110[local_a4 * 4],"mono");
                        if (iVar5 == 0) {
                          aiStack_22e8[0] = 1;
                        }
                        else {
                          iVar5 = strcmp((char *)auStack_2110[local_a4 * 4],"stereo");
                          if (iVar5 == 0) {
                            aiStack_22e8[0] = 2;
                          }
                          else {
                            iVar5 = strcmp((char *)auStack_2110[local_a4 * 4],"rate");
                            if (iVar5 == 0) {
                              iStack_22ec = atoi(optarg);
                            }
                            else {
                              iVar5 = strcmp((char *)auStack_2110[local_a4 * 4],"packet-loss");
                              if (iVar5 == 0) {
                                atof(optarg);
                                local_58 = (float)(double)CONCAT44(extraout_r1,extraout_r0);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else if (local_88 == 0x3f) {
        FUN_00009a6c();
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
    }
    else {
      if (local_88 == 0x68) {
        FUN_00009a6c();
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      if (local_88 == 0x76) {
        FUN_00009bec();
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
    }
  }
  if ((param_1 - optind != 2) && (param_1 - optind != 1)) {
    FUN_00009a6c();
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  local_8c = *(char **)(param_2 + optind * 4);
  if (param_1 - optind == 2) {
    local_14 = *(char **)(param_2 + (optind + 1) * 4);
  }
  else {
    local_14 = "";
  }
  sVar4 = strlen(local_14);
  if (sVar4 < 4) {
LAB_0000a8b4:
    local_84 = 0;
  }
  else {
    sVar4 = strlen(local_14);
    iVar5 = strcmp(local_14 + (sVar4 - 4),".wav");
    if (iVar5 != 0) {
      sVar4 = strlen(local_14);
      iVar5 = strcmp(local_14 + (sVar4 - 4),".WAV");
      if (iVar5 != 0) goto LAB_0000a8b4;
    }
    local_84 = 1;
  }
  iVar5 = strcmp(local_8c,"-");
  if (iVar5 == 0) {
    local_18 = stdin;
  }
  else {
    local_18 = fopen(local_8c,"rb");
    if (local_18 == (FILE *)0x0) {
      perror(local_8c);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    local_48 = 1;
  }
  ogg_sync_init(auStack_212c);
  speex_bits_init(auStack_2010);
  do {
    local_90 = (void *)ogg_sync_buffer(auStack_212c,200);
    local_94 = fread(local_90,1,200,local_18);
    ogg_sync_wrote(auStack_212c,local_94);
LAB_0000b428:
    iVar5 = ogg_sync_pageout(auStack_212c,auStack_213c);
    if (iVar5 == 1) {
      if (local_28 == 0) {
        uVar6 = ogg_page_serialno(auStack_213c);
        ogg_stream_init(auStack_22c8,uVar6);
        local_28 = 1;
      }
      iVar5 = ogg_page_serialno(auStack_213c);
      if (iVar5 != local_2178) {
        uVar6 = ogg_page_serialno(auStack_213c);
        ogg_stream_reset_serialno(auStack_22c8,uVar6);
      }
      ogg_stream_pagein(auStack_22c8,auStack_213c);
      local_80 = ogg_page_granulepos(auStack_213c);
      local_98 = ogg_page_packets(auStack_213c);
      if ((local_80._4_4_ < (int)(uint)((int)local_80 == 0)) || (uStack_1fe8 == 0)) {
        local_3c = 0;
      }
      else {
        iVar5 = aiStack_22e8[7] * local_98 * iStack_1fec;
        uVar9 = VectorShiftRight(CONCAT44(iVar5,iVar5),0x20);
        uVar8 = VectorSub(local_38,local_80,8);
        uVar10 = VectorAdd(uVar9,uVar8,8);
        lVar2 = (uVar10 & 0xffffffff) * (ulonglong)uStack_1fe8;
        local_3c = FUN_0000be14((int)lVar2,
                                (int)uVar10 * ((int)uStack_1fe8 >> 0x1f) +
                                uStack_1fe8 * (int)(uVar10 >> 0x20) +
                                (int)((ulonglong)lVar2 >> 0x20),iStack_1fec,iStack_1fec >> 0x1f);
        iVar5 = ogg_page_eos(auStack_213c);
        if (iVar5 != 0) {
          local_3c = -local_3c;
        }
      }
      local_38 = local_80;
      local_68 = 0;
      while ((local_4c == 0 && (iVar5 = ogg_stream_packetout(auStack_22c8,&local_2160), iVar5 == 1))
            ) {
        if ((4 < local_215c) && (iVar5 = memcmp(local_2160,"Speex",5), iVar5 == 0)) {
          local_5c = local_2178;
        }
        if ((local_5c == -1) || (local_2178 != local_5c)) break;
        if (local_24 == 0) {
          local_20 = FUN_00009c74(&local_2160,local_40,&uStack_1fe8,&iStack_1fec,&iStack_22ec,
                                  aiStack_22e8 + 7,local_50,aiStack_22e8,aiStack_22e8 + 1,
                                  &iStack_22f0,local_2c);
          if (local_20 == 0) {
                    /* WARNING: Subroutine does not return */
            exit(1);
          }
          speex_decoder_ctl(local_20,0x27,&iStack_22f4);
          if (aiStack_22e8[7] == 0) {
            aiStack_22e8[7] = 1;
          }
          local_1c = (FILE *)FUN_000097c0(local_14,iStack_22ec,aiStack_22e8);
        }
        else if (local_24 == 1) {
          if (local_2c == 0) {
            FUN_000094b0(local_2160,local_215c);
          }
        }
        else if (iStack_22f0 + 1 < local_24) {
          local_6c = 0;
          local_68 = local_68 + 1;
          uVar1 = in_fpscr & 0xfffffff | (uint)(local_58 < 0.0) << 0x1f |
                  (uint)(local_58 == 0.0) << 0x1e;
          in_fpscr = uVar1 | (uint)NAN(local_58) << 0x1c;
          bVar3 = (byte)(uVar1 >> 0x18);
          if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            iVar5 = rand();
            fVar7 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
            in_fpscr = in_fpscr & 0xfffffff;
            if ((fVar7 * 100.0) / 2.1474836e+09 < local_58) {
              local_6c = 1;
            }
          }
          if ((local_2154 != 0) && (local_2178 == local_5c)) {
            local_4c = 1;
          }
          speex_bits_read_from(auStack_2010,local_2160,local_215c);
          for (local_64 = 0; local_64 != aiStack_22e8[7]; local_64 = local_64 + 1) {
            if (local_6c == 0) {
              local_70 = speex_decode_int(local_20,auStack_2010,auStack_1fe4);
            }
            else {
              local_70 = speex_decode_int(local_20,0,auStack_1fe4);
            }
            if (local_70 == -1) break;
            if (local_70 == -2) {
              fwrite("Decoding error: corrupted stream?\n",1,0x22,stderr);
              break;
            }
            iVar5 = speex_bits_remaining(auStack_2010);
            if (iVar5 < 0) {
              fwrite("Decoding overflow: corrupted stream?\n",1,0x25,stderr);
              break;
            }
            if (aiStack_22e8[0] == 2) {
              speex_decode_stereo_int(auStack_1fe4,uStack_1fe8,aiStack_22e8 + 1);
            }
            if (local_44 != 0) {
              local_99 = 0xd;
              speex_decoder_ctl(local_20,0x13,&iStack_22f8);
              fputc((uint)local_99,stderr);
              fprintf(stderr,"Bitrate is use: %d bps     ",iStack_22f8);
            }
            if (*local_14 == '\0') {
              for (local_60 = 0; local_60 < (int)(uStack_1fe8 * aiStack_22e8[0]);
                  local_60 = local_60 + 1) {
                auStack_1044[local_60] = auStack_1fe4[local_60];
              }
            }
            else {
              for (local_60 = 0; local_60 < (int)(uStack_1fe8 * aiStack_22e8[0]);
                  local_60 = local_60 + 1) {
                auStack_1044[local_60] = auStack_1fe4[local_60];
              }
            }
            local_74 = 0;
            local_78 = uStack_1fe8;
            if (((local_68 == 1) && (local_64 == 0)) && (0 < local_3c)) {
              local_78 = uStack_1fe8 - (iStack_22f4 + local_3c);
              local_74 = local_3c + iStack_22f4;
            }
            if ((local_68 == local_98) && (local_3c < 0)) {
              local_a0 = aiStack_22e8[7] * uStack_1fe8 + local_3c + iStack_22f4;
              local_78 = local_a0 - local_64 * uStack_1fe8;
              if ((int)local_78 < 0) {
                local_78 = 0;
              }
              if ((int)uStack_1fe8 < (int)local_78) {
                local_78 = uStack_1fe8;
              }
            }
            if (0 < (int)local_78) {
              fwrite(auStack_1044 + local_74 * aiStack_22e8[0],2,local_78 * aiStack_22e8[0],local_1c
                    );
              local_54 = aiStack_22e8[0] * local_78 * 2 + local_54;
            }
          }
        }
        local_24 = local_24 + 1;
      }
      goto LAB_0000b428;
    }
    iVar5 = feof(local_18);
    if (iVar5 != 0) {
      if ((local_1c != (FILE *)0x0) && (local_84 != 0)) {
        iVar5 = fseek(local_1c,4,0);
        if (iVar5 == 0) {
          uStack_22fc = FUN_0000948c(local_54 + 0x24);
          fwrite(&uStack_22fc,4,1,local_1c);
          iVar5 = fseek(local_1c,0x20,1);
          if (iVar5 == 0) {
            uStack_22fc = FUN_0000948c(local_54);
            fwrite(&uStack_22fc,4,1,local_1c);
          }
          else {
            fwrite("First seek worked, second didn\'t\n",1,0x21,stderr);
          }
        }
        else {
          fwrite("Cannot seek on wave file, size will be incorrect\n",1,0x31,stderr);
        }
      }
      if (local_20 == 0) {
        fwrite("This doesn\'t look like a Speex file\n",1,0x24,stderr);
      }
      else {
        speex_decoder_destroy(local_20);
      }
      speex_bits_destroy(auStack_2010);
      if (local_28 != 0) {
        ogg_stream_clear(auStack_22c8);
      }
      ogg_sync_clear(auStack_212c);
      if (local_48 != 0) {
        fclose(local_18);
      }
      if (local_1c != (FILE *)0x0) {
        fclose(local_1c);
      }
      return 0;
    }
  } while( true );
}
