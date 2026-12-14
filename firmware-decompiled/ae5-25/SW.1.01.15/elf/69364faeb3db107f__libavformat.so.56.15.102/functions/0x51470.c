// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0004f404、FUN_00050840、av_log、n、FUN_0004ef58，使用字符串 "EBML header using unsupported features (EBML …"，并访问全局量 LAB_00051caa，根据条件分支处理。
// 名称：FUN_00051470
// 地址：0x51470
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00051470(int param_1)

{
  int *piVar1;
  int *piVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  tm *__tp;
  char cVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  char cVar13;
  undefined4 *puVar14;
  int iVar15;
  uint *puVar16;
  int iVar17;
  uint uVar18;
  byte *pbVar19;
  int iVar20;
  uint *puVar21;
  char *pcVar22;
  uint *puVar23;
  uint uVar24;
  byte bVar25;
  char *pcVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  int iVar30;
  char *pcVar31;
  int iVar32;
  char cVar33;
  int *piVar34;
  char cVar35;
  int *piVar36;
  int iVar37;
  int iVar38;
  char cVar39;
  bool bVar40;
  bool bVar41;
  bool bVar42;
  double dVar43;
  double dVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  int local_160;
  int iStack_154;
  uint *local_14c;
  uint local_148;
  int local_11c;
  undefined4 local_118;
  undefined4 local_114;
  time_t local_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  tm local_c0 [3];

  piVar34 = *(int **)(param_1 + 0xc);
  uVar10 = piVar34[0x43];
  local_e8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  *piVar34 = param_1;
  if (uVar10 == 0) {
    iVar5 = FUN_0004f404(piVar34,*(undefined4 *)(param_1 + 0x10),4,local_c0);
    if (iVar5 < 0) {
      goto LAB_00051caa;
    }
    uVar10 = 1 << (iVar5 * 7 & 0xffU) | local_c0[0].tm_sec;
    piVar34[0x43] = uVar10;
  }
  iVar5 = FUN_00050840(piVar34,&DAT_000dffb0,uVar10,&local_e8);
  if ((iVar5 != 0) || (!(local_e8._4_4_ == 0 && (uint)local_e8 < 2))) {
LAB_00051caa:
    av_log(*piVar34,0x10,
           "EBML header using unsupported features\n(EBML version %llu, doctype %s, doc version %llu)\n"
           ,local_e8._4_4_,(uint)local_e8,local_e8._4_4_,(char *)local_d0);
    FUN_0004ef58(&DAT_000dffb0,&local_e8);
    return -0x45574150;
  }
  if (!(local_e0._4_4_ == 0 && (uint)local_e0 < 9)) goto LAB_00051caa;
  if (((!(local_d8._4_4_ == 0 && (uint)local_d8 < 5)) || (local_c8._4_4_ != 0 || 3 < (uint)local_c8)
      ) || ((char *)local_d0 == (char *)0x0)) goto LAB_00051caa;
  pcVar31 = (char *)local_d0;
  if (local_c8._4_4_ == 0 && (uint)local_c8 == 3) {
    av_log(*piVar34,0x18,
           "EBML header using unsupported features\n(EBML version %llu, doctype %s, doc version %llu)\n"
           ,local_e8._4_4_,(uint)local_e8,local_e8._4_4_,(char *)local_d0);
    pcVar31 = (char *)local_d0;
  }
  iVar5 = strcmp(pcVar31,"matroska");
  if (((iVar5 != 0) && (iVar5 = strcmp(pcVar31,"webm"), iVar5 != 0)) &&
     (av_log(param_1,0x18,"Unknown EBML doctype \'%s\'\n",pcVar31),
     *(int *)(*piVar34 + 0x484) << 0x1c < 0)) {
    FUN_0004ef58(&DAT_000dffb0,&local_e8);
    return -0x41444e49;
  }
  FUN_0004ef58(&DAT_000dffb0,&local_e8);
  uVar45 = avio_seek(*(undefined4 *)(*piVar34 + 0x10),*piVar34,0,0,1);
  uVar10 = piVar34[0x43];
  if (uVar10 == 0) {
    uVar46 = FUN_0004f404(piVar34,*(undefined4 *)(*piVar34 + 0x10),4,local_c0);
    uVar9 = (undefined4)((ulonglong)uVar46 >> 0x20);
    if (-1 < (int)uVar46) {
      uVar10 = local_c0[0].tm_sec | 1 << ((int)uVar46 * 7 & 0xffU);
      piVar34[0x43] = uVar10;
      goto LAB_00051596;
    }
  }
  else {
LAB_00051596:
    uVar46 = FUN_00050840(piVar34,&DAT_000dffe0,uVar10,piVar34);
    uVar9 = (undefined4)((ulonglong)uVar46 >> 0x20);
    if ((int)uVar46 == 1) goto LAB_00051616;
  }
LAB_000515b8:
  do {
    iVar5 = FUN_0004ee7c(piVar34,uVar9,(int)uVar45,(int)((ulonglong)uVar45 >> 0x20));
    if (iVar5 < 0) {
      return iVar5;
    }
    uVar45 = avio_seek(*(undefined4 *)(*piVar34 + 0x10),*piVar34,0,0,1);
    uVar10 = piVar34[0x43];
    if (uVar10 == 0) {
      uVar46 = FUN_0004f404(piVar34,*(undefined4 *)(*piVar34 + 0x10),4,local_c0);
      uVar9 = (undefined4)((ulonglong)uVar46 >> 0x20);
      if ((int)uVar46 < 0) goto LAB_000515b8;
      uVar10 = 1 << ((int)uVar46 * 7 & 0xffU) | local_c0[0].tm_sec;
      piVar34[0x43] = uVar10;
    }
    uVar46 = FUN_00050840(piVar34,&DAT_000dfcb0,uVar10,piVar34);
    uVar9 = (undefined4)((ulonglong)uVar46 >> 0x20);
  } while ((int)uVar46 != 1);
LAB_00051616:
  uVar45 = avio_seek(*(undefined4 *)(*piVar34 + 0x10),*piVar34,0,0,1);
  uVar10 = (uint)((ulonglong)uVar45 >> 0x20);
  if (((*(int *)(*(int *)(*piVar34 + 0x10) + 0x58) != 0) && ((*(uint *)(*piVar34 + 0x43c) & 2) == 0)
      ) && (iVar5 = piVar34[0x58], 0 < iVar5)) {
    iVar20 = 0;
    do {
      piVar36 = (int *)(piVar34[0x59] + iVar20 * 0x10);
      bVar42 = (uint)piVar36[3] <= uVar10;
      if (uVar10 == piVar36[3]) {
        bVar42 = (uint)piVar36[2] <= (uint)uVar45;
      }
      if (!bVar42) {
        if (piVar36[1] == 0 && *piVar36 == 0x1c53bb6b) {
          piVar34[100] = 1;
        }
        else {
          iVar6 = FUN_00051150(piVar34,iVar20);
          if (iVar6 < 0) {
            piVar34[100] = -1;
            break;
          }
        }
      }
      iVar20 = iVar20 + 1;
    } while (iVar5 != iVar20);
  }
  iVar5 = piVar34[0x44];
  iVar20 = piVar34[0x45];
  if (iVar5 == 0 && iVar20 == 0) {
    piVar34[0x44] = 1000000;
    iVar5 = 1000000;
    iVar20 = 0;
    piVar34[0x45] = 0;
  }
  dVar43 = *(double *)(piVar34 + 0x46);
  if (dVar43 != 0.0) {
    iVar6 = *piVar34;
    dVar44 = (double)FUN_000ad894(iVar5,iVar20);
    dVar43 = (dVar44 * dVar43 * 1000.0) / 1000000.0;
    uVar45 = FUN_000adc20(SUB84(dVar43,0),(int)((ulonglong)dVar43 >> 0x20));
    *(undefined8 *)(iVar6 + 0x428) = uVar45;
  }
  iVar5 = param_1 + 0x474;
  av_dict_set(iVar5,"title",piVar34[0x48],0);
  av_dict_set(iVar5,"encoder",piVar34[0x49],0);
  if (piVar34[0x4a] == 8) {
    uVar10 = (uint)((ulonglong)*(undefined8 *)piVar34[0x4b] >> 0x20);
    uVar11 = (uint)*(undefined8 *)piVar34[0x4b];
    local_110 = FUN_000adb1c(uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                             (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18,
                             uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                             (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18,1000000000,0);
    local_110 = local_110 + 0x3a4fc880;
    __tp = gmtime_r(&local_110,local_c0);
    if (__tp != (tm *)0x0) {
      sVar7 = strftime((char *)&local_108,0x20,"%Y-%m-%d %H:%M:%S",__tp);
      if (sVar7 != 0) {
        av_dict_set(iVar5,"creation_time",&local_108,0);
      }
    }
  }
  puVar14 = *(undefined4 **)(param_1 + 0xc);
  iVar6 = puVar14[0x4e];
  iVar20 = puVar14[0x4f];
  if (0 < iVar6) {
    local_160 = 0;
    iVar32 = iVar20;
    do {
      uVar10 = *(uint *)(iVar32 + 0x10);
      iVar15 = *(int *)(iVar32 + 0x14);
      puVar21 = *(uint **)(iVar32 + 0xfc);
      local_11c = 0;
      if (iVar15 + -1 + (uint)(uVar10 != 0) == 0 && uVar10 - 1 < 2 ||
          iVar15 + -1 + (uint)(0x10 < uVar10) == 0 && (uVar10 - 0x11 & 0xffffffef) == 0) {
        if (*(int *)(iVar32 + 0x1c) != 0) {
          if (iVar15 == 0 && uVar10 == 1) {
            if ((*(int *)(iVar32 + 0x44) == 0 && *(int *)(iVar32 + 0x40) == 0) &&
               (0.0 < *(double *)(iVar32 + 0x60))) {
              dVar43 = 1000000000.0 / *(double *)(iVar32 + 0x60);
              uVar45 = FUN_000adc98(SUB84(dVar43,0),(int)((ulonglong)dVar43 >> 0x20));
              *(undefined8 *)(iVar32 + 0x40) = uVar45;
            }
            if (*(int *)(iVar32 + 0x6c) == -1 && *(int *)(iVar32 + 0x68) == -1) {
              *(undefined4 *)(iVar32 + 0x68) = *(undefined4 *)(iVar32 + 0x78);
              *(undefined4 *)(iVar32 + 0x6c) = *(undefined4 *)(iVar32 + 0x7c);
            }
            if (*(int *)(iVar32 + 0x74) == -1 && *(int *)(iVar32 + 0x70) == -1) {
              *(undefined4 *)(iVar32 + 0x70) = *(undefined4 *)(iVar32 + 0x80);
              *(undefined4 *)(iVar32 + 0x74) = *(undefined4 *)(iVar32 + 0x84);
            }
            if (*(int *)(iVar32 + 0x88) != 4) goto LAB_000517b2;
            uVar9 = **(undefined4 **)(iVar32 + 0x8c);
            iVar6 = *(int *)(iVar32 + 0xf8);
            if (1 < iVar6) goto LAB_00052094;
LAB_000517bc:
            if (iVar6 == 1) {
              uVar11 = puVar21[2];
              uVar10 = uVar11 | puVar21[3];
              if (uVar10 == 0) {
                uVar10 = puVar21[4];
                if (puVar21[5] == 0 && uVar10 == 0 ||
                    (puVar21[5] - 1) + (uint)(1 < uVar10) == 0 && uVar10 - 2 < 2) {
                  if ((*(int *)(iVar32 + 0x20) != 0) && ((*puVar21 & 2) != 0)) {
                    iVar15 = *(int *)(iVar32 + 0x24);
                    iVar6 = FUN_0004f510(iVar20 + 0x24 + local_160 * 0x128,
                                         iVar20 + 0x20 + local_160 * 0x128,puVar21);
                    if (iVar6 < 0) {
                      *(undefined4 *)(iVar32 + 0x24) = 0;
                      uVar12 = *puVar14;
                      *(undefined4 *)(iVar32 + 0x20) = 0;
                      av_log(uVar12,0x10,"Failed to decode codec private data\n");
                    }
                    if (iVar15 != *(int *)(iVar32 + 0x24)) {
                      av_free(iVar15);
                    }
                  }
                }
                else {
                  *puVar21 = uVar11;
                  puVar21[1] = puVar21[3];
                  av_log(*puVar14,0x10,"Unsupported encoding type");
                }
              }
              else if ((int)puVar21[0xc] < 1) {
                uVar12 = *puVar14;
                puVar21[0] = 0;
                puVar21[1] = 0;
                av_log(uVar12,0x10,"Unsupported encoding type");
              }
              else {
                uVar24 = puVar21[0xc] + 2;
                iVar6 = (uVar24 / 3) * 4 + 1;
                local_11c = av_malloc(iVar6,uVar10,uVar11,uVar24 * -0x55555555);
                if (local_11c == 0) {
                  return -0xc;
                }
                av_base64_encode(local_11c,iVar6,puVar21[0xd],puVar21[0xc]);
              }
            }
          }
          else {
            if ((iVar15 == 0 && uVar10 == 2) && (*(double *)(iVar32 + 0xb0) == 0.0)) {
              *(undefined4 *)(iVar32 + 0xb0) = *(undefined4 *)(iVar32 + 0xa8);
              *(undefined4 *)(iVar32 + 0xb4) = *(undefined4 *)(iVar32 + 0xac);
            }
LAB_000517b2:
            uVar9 = 0;
            iVar6 = *(int *)(iVar32 + 0xf8);
            if (iVar6 < 2) goto LAB_000517bc;
LAB_00052094:
            av_log(*puVar14,0x10,"Multiple combined encodings not supported");
          }
          pcVar31 = "IBAVCODEC_56";
          pcVar22 = *(char **)(iVar32 + 0x1c);
          pcVar26 = "A_AAC";
          do {
            sVar7 = strlen(pcVar26);
            iVar6 = strncmp(pcVar26,pcVar22,sVar7);
            if (iVar6 == 0) break;
            pcVar31 = *(char **)(pcVar26 + 0x34);
            pcVar26 = pcVar26 + 0x1c;
          } while (pcVar31 != (char *)0x0);
          iVar6 = avformat_new_stream(param_1,0);
          *(int *)(iVar32 + 0x108) = iVar6;
          if (iVar6 == 0) {
            av_free(local_11c);
            return -0xc;
          }
          if (local_11c != 0) {
            av_dict_set(iVar6 + 0x58,"enc_key_id",local_11c,0);
            av_freep(&local_11c);
          }
          pcVar26 = *(char **)(iVar32 + 0x1c);
          iVar15 = strcmp(pcVar26,"V_MS/VFW/FOURCC");
          if ((iVar15 == 0) && (0x27 < *(int *)(iVar32 + 0x20))) {
            iVar15 = *(int *)(iVar32 + 0x24);
            if (iVar15 == 0) goto LAB_00051d0e;
            *(undefined4 *)(iVar32 + 0x118) = 1;
            uVar9 = *(undefined4 *)(iVar15 + 0x10);
            local_148 = (uint)*(ushort *)(iVar15 + 0xe);
            pcVar31 = (char *)FUN_0009f228(&DAT_000c3408);
            if (pcVar31 != (char *)0x0) {
              puVar16 = (uint *)(*(int *)(iVar32 + 0x20) + -0x28);
              puVar23 = (uint *)0x0;
              puVar21 = (uint *)0x28;
              local_14c = (uint *)0x0;
              goto LAB_000518b0;
            }
            puVar21 = (uint *)0x28;
            pcVar31 = (char *)FUN_0009f228(&DAT_000b8238,uVar9);
            puVar16 = (uint *)(*(int *)(iVar32 + 0x20) + -0x28);
LAB_00051d66:
            *(uint **)(iVar32 + 0x20) = puVar16;
            if (pcVar31 == (char *)0x0) {
LAB_00051d70:
              puVar23 = (uint *)0x0;
              pcVar31 = (char *)0x0;
              av_log(*puVar14,0x20,"Unknown/unsupported AVCodecID %s.\n",
                     *(undefined4 *)(iVar32 + 0x1c));
              local_14c = (uint *)0x0;
            }
            else {
LAB_00051df6:
              puVar23 = (uint *)0x0;
              local_14c = (uint *)0x0;
            }
          }
          else {
            iVar15 = strcmp(pcVar26,"A_MS/ACM");
            if (((iVar15 == 0) && (0xd < *(int *)(iVar32 + 0x20))) && (*(int *)(iVar32 + 0x24) != 0)
               ) {
              FUN_0002dc08(local_c0,*(int *)(iVar32 + 0x24),*(int *)(iVar32 + 0x20),0,0,0,0);
              iVar15 = FUN_0007c720(local_c0,*(undefined4 *)(iVar6 + 8),
                                    *(undefined4 *)(iVar32 + 0x20));
              if (iVar15 < 0) {
                return iVar15;
              }
              local_148 = 0xffffffff;
              puVar23 = *(uint **)(iVar32 + 0x20);
              pcVar31 = *(char **)(*(int *)(iVar6 + 8) + 0x30);
              puVar21 = puVar23;
              if (0x11 < (int)puVar23) {
                puVar21 = (uint *)0x12;
              }
              *(int *)(iVar32 + 0x20) = (int)puVar23 - (int)puVar21;
              if (pcVar31 != (char *)0x0) goto LAB_00051df6;
              goto LAB_00051d70;
            }
LAB_00051d0e:
            iVar15 = strcmp(pcVar26,"A_QUICKTIME");
            if ((iVar15 != 0) || (*(int *)(iVar32 + 0x20) < 0x56)) {
              iVar15 = strcmp(pcVar26,"V_QUICKTIME");
              if (((iVar15 != 0) || (*(int *)(iVar32 + 0x20) < 0x15)) ||
                 (*(int *)(iVar32 + 0x24) == 0)) goto LAB_00051dfc;
              uVar9 = *(undefined4 *)(*(int *)(iVar32 + 0x24) + 4);
              pcVar31 = (char *)FUN_0009f228(&DAT_000b8238);
              iVar15 = FUN_0009f228(&DAT_000b8238,**(undefined4 **)(iVar32 + 0x24));
              if (iVar15 != 0) {
                uVar9 = **(undefined4 **)(iVar32 + 0x24);
                pcVar31 = (char *)FUN_0009f228(&DAT_000b8238,uVar9);
              }
              puVar23 = (uint *)0x0;
              if (pcVar31 == (char *)0x0) {
                if (*(int *)(*(int *)(iVar32 + 0x24) + 4) != 0x20494d53) {
                  local_148 = 0xffffffff;
                  puVar21 = (uint *)0x0;
                  goto LAB_00051d70;
                }
                puVar16 = *(uint **)(iVar32 + 0x20);
                pcVar31 = (char *)0x18;
                local_148 = 0xffffffff;
                puVar21 = (uint *)0x0;
                local_14c = (uint *)0x0;
              }
              else {
                puVar21 = (uint *)0x0;
                puVar16 = *(uint **)(iVar32 + 0x20);
                local_14c = (uint *)0x0;
                local_148 = 0xffffffff;
              }
              goto LAB_000518b0;
            }
            if (*(int *)(iVar32 + 0x24) != 0) {
              uVar9 = *(undefined4 *)(*(int *)(iVar32 + 0x24) + 4);
              pcVar31 = (char *)FUN_0009f228(&DAT_000b80a0);
              iVar15 = FUN_0009f228(&DAT_000b80a0,**(undefined4 **)(iVar32 + 0x24));
              puVar21 = (uint *)0x0;
              if (iVar15 == 0) {
                puVar16 = *(uint **)(iVar32 + 0x20);
                local_148 = 0xffffffff;
              }
              else {
                local_148 = 0xffffffff;
                uVar9 = **(undefined4 **)(iVar32 + 0x24);
                pcVar31 = (char *)FUN_0009f228(&DAT_000b80a0,uVar9);
                puVar16 = *(uint **)(iVar32 + 0x20);
              }
              goto LAB_00051d66;
            }
LAB_00051dfc:
            if (pcVar31 == Elf32_Ehdr_00010000.e_ident_magic_str) {
              iVar15 = *(int *)(iVar32 + 0xb8);
              iVar30 = *(int *)(iVar32 + 0xbc);
              if (iVar30 == 0 && iVar15 == 0x18) {
                uVar10 = 0xd;
              }
              else if (iVar30 == 0 && iVar15 == 0x20) {
                uVar10 = 9;
              }
              else {
LAB_00052366:
                puVar21 = (uint *)0x0;
                if (iVar30 != 0 || iVar15 != 8) {
                  puVar23 = (uint *)0x0;
                  local_148 = 0xffffffff;
                  local_14c = (uint *)0x0;
                  goto LAB_000518b4;
                }
                uVar10 = 5;
              }
LAB_000523ec:
              puVar21 = (uint *)0x0;
              puVar16 = *(uint **)(iVar32 + 0x20);
              pcVar31 = (char *)(uVar10 | 0x10000);
              puVar23 = (uint *)0x0;
              local_14c = (uint *)0x0;
              local_148 = 0xffffffff;
            }
            else {
              if (pcVar31 == "\x7fELF\x01\x01\x01") {
                iVar15 = *(int *)(iVar32 + 0xb8);
                iVar30 = *(int *)(iVar32 + 0xbc);
                if (iVar30 == 0 && iVar15 == 0x18) {
                  uVar10 = 0xc;
                }
                else {
                  if (iVar30 != 0 || iVar15 != 0x20) goto LAB_00052366;
                  uVar10 = 8;
                }
                goto LAB_000523ec;
              }
              if (pcVar31 != (char *)((int)&Elf32_Ehdr_00010000.e_version + 1)) {
                if (pcVar31 == "IBAVCODEC_56") {
                  puVar16 = *(uint **)(iVar32 + 0x20);
                  if (puVar16 != (uint *)0x0) goto LAB_00051e54;
                  pcVar22 = strstr(pcVar26,"MAIN");
                  if (pcVar22 == (char *)0x0) {
                    pcVar22 = strstr(pcVar26,"LC");
                    if (pcVar22 == (char *)0x0) {
                      pcVar26 = strstr(pcVar26,"SSR");
                      if (pcVar26 == (char *)0x0) {
                        cVar29 = ' ';
                        cVar35 = '#';
                        cVar33 = '&';
                        cVar27 = '!';
                        cVar39 = '$';
                        cVar8 = '\"';
                        cVar13 = '\'';
                        local_14c._0_1_ = '%';
                      }
                      else {
                        cVar29 = '\x18';
                        cVar35 = '\x1b';
                        cVar33 = '\x1e';
                        cVar27 = '\x19';
                        cVar39 = '\x1c';
                        cVar8 = '\x1a';
                        cVar13 = '\x1f';
                        local_14c._0_1_ = '\x1d';
                      }
                    }
                    else {
                      cVar29 = '\x10';
                      cVar35 = '\x13';
                      cVar33 = '\x16';
                      cVar27 = '\x11';
                      cVar39 = '\x14';
                      cVar8 = '\x12';
                      cVar13 = '\x17';
                      local_14c._0_1_ = '\x15';
                    }
                  }
                  else {
                    cVar29 = '\b';
                    cVar35 = '\v';
                    cVar33 = '\x0e';
                    cVar27 = '\t';
                    cVar39 = '\f';
                    cVar8 = '\n';
                    cVar13 = '\x0f';
                    local_14c._0_1_ = '\r';
                  }
                  iVar30 = avpriv_mpeg4audio_sample_rates;
                  iVar15 = (int)(longlong)*(double *)(iVar32 + 0xa8);
                  if (iVar15 == avpriv_mpeg4audio_sample_rates) {
LAB_00052d2a:
                    bVar25 = 0;
                    cVar27 = cVar29;
                  }
                  else {
                    cVar28 = cVar29;
                    if (iVar15 == _fcntl64) {
LAB_00052d24:
                      bVar25 = 0x80;
                      cVar27 = cVar28;
                    }
                    else if (iVar15 == _av_hmac_alloc) {
                      bVar25 = 0;
                    }
                    else if (iVar15 == _av_sha_alloc) {
                      bVar25 = 0x80;
                    }
                    else {
                      cVar27 = cVar8;
                      if (iVar15 == _av_init_packet) {
                        bVar25 = 0;
                      }
                      else if (iVar15 == _pthread_mutex_init) {
                        bVar25 = 0x80;
                      }
                      else {
                        cVar27 = cVar35;
                        if (iVar15 == _shutdown) {
                          bVar25 = 0;
                        }
                        else if (iVar15 == _bind) {
                          bVar25 = 0x80;
                        }
                        else if (iVar15 == _av_vorbis_parse_frame_flags) {
                          bVar25 = 0;
                          cVar27 = cVar39;
                        }
                        else {
                          cVar28 = cVar39;
                          if (iVar15 == _av_opt_get_int) goto LAB_00052d24;
                          cVar27 = (char)local_14c;
                          if (iVar15 == avpriv_mjpeg_bits_dc_luminance) {
                            bVar25 = 0;
                          }
                          else if (iVar15 == _strstr) {
                            bVar25 = 0x80;
                          }
                          else {
                            cVar27 = cVar33;
                            if (iVar15 == _close) {
                              bVar25 = 0;
                            }
                            else if (iVar15 == _av_codec_set_pkt_timebase) {
                              bVar25 = 0x80;
                            }
                            else {
                              if (iVar15 == _av_bprint_clear) {
                                cVar29 = cVar13;
                                goto LAB_00052d2a;
                              }
                              if (iVar15 == _av_strndup) {
                                bVar25 = 0x80;
                                cVar27 = cVar13;
                              }
                              else {
                                bVar25 = 0;
                                cVar27 = cVar29;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  local_14c = (uint *)av_mallocz(0x25);
                  if (local_14c == (uint *)0x0) {
                    return -0xc;
                  }
                  *(char *)local_14c = cVar27;
                  *(byte *)((int)local_14c + 1) = bVar25 | *(char *)(iVar32 + 0xc0) << 3;
                  pcVar26 = strstr(*(char **)(iVar32 + 0x1c),"SBR");
                  puVar21 = (uint *)0x0;
                  if (pcVar26 == (char *)0x0) {
                    puVar16 = *(uint **)(iVar32 + 0x20);
                    puVar23 = (uint *)0x2;
                    local_148 = 0xffffffff;
                  }
                  else {
                    iVar15 = (int)(longlong)*(double *)(iVar32 + 0xb0);
                    if (iVar15 == iVar30) {
                      cVar13 = -0x80;
                    }
                    else if (_fcntl64 == iVar15) {
                      cVar13 = -0x78;
                    }
                    else if (iVar15 == _av_hmac_alloc) {
                      cVar13 = -0x70;
                    }
                    else if (iVar15 == _av_sha_alloc) {
                      cVar13 = -0x68;
                    }
                    else if (iVar15 == _av_init_packet) {
                      cVar13 = -0x60;
                    }
                    else if (iVar15 == _pthread_mutex_init) {
                      cVar13 = -0x58;
                    }
                    else if (iVar15 == _shutdown) {
                      cVar13 = -0x50;
                    }
                    else if (_bind == iVar15) {
                      cVar13 = -0x48;
                    }
                    else if (_av_vorbis_parse_frame_flags == iVar15) {
                      cVar13 = -0x40;
                    }
                    else if (iVar15 == _av_opt_get_int) {
                      cVar13 = -0x38;
                    }
                    else if (iVar15 == avpriv_mjpeg_bits_dc_luminance) {
                      cVar13 = -0x30;
                    }
                    else if (iVar15 == _strstr) {
                      cVar13 = -0x28;
                    }
                    else if (_close == iVar15) {
                      cVar13 = -0x20;
                    }
                    else if (_av_codec_set_pkt_timebase == iVar15) {
                      cVar13 = -0x18;
                    }
                    else if (iVar15 == _av_bprint_clear) {
                      cVar13 = -0x10;
                    }
                    else if (iVar15 == _av_strndup) {
                      cVar13 = -8;
                    }
                    else {
                      cVar13 = -0x80;
                    }
                    puVar23 = (uint *)0x5;
                    *(char *)(local_14c + 1) = cVar13;
                    *(char *)((int)local_14c + 2) = 'V';
                    *(char *)((int)local_14c + 3) = -0x1b;
                    local_148 = 0xffffffff;
                    puVar16 = *(uint **)(iVar32 + 0x20);
                  }
                }
                else if (pcVar31 == "IBAVUTIL_54") {
                  puVar16 = *(uint **)(iVar32 + 0x20);
                  if (puVar16 == (uint *)0x0 || 0x7fffffd2 < (int)puVar16) goto LAB_00051e54;
                  puVar23 = puVar16 + 3;
                  local_14c = (uint *)av_mallocz(puVar16 + 0xb);
                  if (local_14c == (uint *)0x0) {
                    return -0xc;
                  }
                  *(char *)(local_14c + 2) = '\0';
                  *local_14c = (int)puVar23 * 0x1000000 | ((uint)puVar23 >> 8 & 0xff) << 0x10 |
                               ((uint)puVar23 >> 0x10 & 0xff) << 8 | (uint)puVar23 >> 0x18;
                  *(char *)((int)local_14c + 9) = '\0';
                  *(char *)((int)local_14c + 10) = '\0';
                  local_14c[1] = 0x63616c61;
                  *(char *)((int)local_14c + 0xb) = '\0';
                  local_148 = 0xffffffff;
                  memcpy(local_14c + 3,*(void **)(iVar32 + 0x24),*(size_t *)(iVar32 + 0x20));
                  puVar16 = *(uint **)(iVar32 + 0x20);
                  puVar21 = (uint *)0x0;
                }
                else if (pcVar31 == "IL_54") {
                  local_14c = (uint *)av_mallocz(0x3e);
                  if (local_14c == (uint *)0x0) {
                    return -0xc;
                  }
                  FUN_0002dc08(local_c0,local_14c,0x1e,1,0,0,0);
                  avio_write(local_c0,&DAT_000b9dc4,4);
                  avio_wl16(local_c0,1);
                  avio_wl16(local_c0,*(undefined4 *)(iVar32 + 0xc0));
                  avio_wl16(local_c0,*(undefined4 *)(iVar32 + 0xb8));
                  dVar43 = *(double *)(iVar32 + 0xb0);
                  if (dVar43 < 0.0) {
                    return -0x41444e49;
                  }
                  if (2147483647.0 < dVar43) {
                    return -0x41444e49;
                  }
                  avio_wl32(local_c0,(uint)(0.0 < dVar43) * (int)(longlong)dVar43);
                  uVar45 = FUN_000adc20(*(undefined4 *)(iVar32 + 0xb0),
                                        *(undefined4 *)(iVar32 + 0xb4));
                  dVar43 = (double)FUN_000ad894(puVar14[0x44],puVar14[0x45]);
                  local_148 = 0xffffffff;
                  puVar23 = (uint *)0x1e;
                  uVar46 = FUN_000adc20(SUB84(dVar43 * *(double *)(puVar14 + 0x46),0),
                                        (int)((ulonglong)(dVar43 * *(double *)(puVar14 + 0x46)) >>
                                             0x20));
                  uVar12 = av_rescale((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),(int)uVar45,
                                      (int)((ulonglong)uVar45 >> 0x20),1000000000);
                  avio_wl32(local_c0,uVar12);
                  puVar16 = *(uint **)(iVar32 + 0x20);
                  puVar21 = (uint *)0x0;
                }
                else {
                  puVar23 = (uint *)(pcVar31 + -6);
                  puVar16 = *(uint **)(iVar32 + 0x20);
                  bVar42 = (char *)0x44 < pcVar31;
                  bVar40 = pcVar31 == (char *)0x45;
                  if (!bVar40) {
                    bVar42 = puVar23 != (uint *)0x0;
                  }
                  bVar41 = puVar23 != (uint *)0x1;
                  if (!bVar42 || (bVar40 || !bVar41)) {
                    puVar23 = (uint *)0x1;
                  }
                  if (bVar42 && (!bVar40 && bVar41)) {
                    puVar23 = (uint *)0x0;
                  }
                  if (!bVar42 || (bVar40 || !bVar41)) {
                    puVar16 = (uint *)((int)puVar16 + -0x1a);
                    puVar21 = (uint *)0x1a;
                    local_148 = 0xffffffff;
                    goto LAB_00051d66;
                  }
                  local_14c = puVar23;
                  if (pcVar31 == (char *)0x46) {
                    puVar16 = (uint *)((int)puVar16 + -0x1a);
                    local_148 = 0xffffffff;
                    puVar21 = (uint *)0x1a;
                  }
                  else {
                    if ((dword *)pcVar31 != &__DT_SYMTAB[0x1e3].st_size) goto LAB_00051e54;
                    *(undefined4 *)(iVar32 + 0xb0) = 0;
                    *(undefined4 *)(iVar32 + 0xb4) = 0x40bf4000;
                    local_148 = 0xffffffff;
                    *(undefined4 *)(iVar32 + 0xc0) = 1;
                    *(undefined4 *)(iVar32 + 0xc4) = 0;
                    puVar21 = puVar23;
                  }
                }
                goto LAB_000518b0;
              }
              if (*(int *)(iVar32 + 0xbc) == 0 && *(int *)(iVar32 + 0xb8) == 0x40) {
                uVar10 = 0x17;
                goto LAB_000523ec;
              }
              puVar16 = *(uint **)(iVar32 + 0x20);
LAB_00051e54:
              if (pcVar31 + -0x15014 < (char *)0x17) {
                if (pcVar31 == (char *)((int)&__DT_SYMTAB[0x1e3].st_size + 1) ||
                    (0x400801U >> ((uint)(pcVar31 + -0x15014) & 0xff) & 1) != 0) goto LAB_00051e8a;
LAB_00052b7c:
                puVar21 = (uint *)0x0;
                local_148 = 0xffffffff;
                goto LAB_00051d66;
              }
              if (pcVar31 == (char *)((int)&__DT_SYMTAB[0x1e3].st_size + 1)) {
LAB_00051e8a:
                if (*(int *)(iVar32 + 0x24) != 0) {
                  FUN_0002dc08(local_c0,*(int *)(iVar32 + 0x24),puVar16,0,0,0,0);
                  avio_skip(local_c0,extraout_r1,0x16,0);
                  iVar30 = avio_rb16(local_c0);
                  uVar45 = avio_rb32(local_c0);
                  *(int *)(iVar32 + 200) = (int)uVar45;
                  avio_skip(local_c0,(int)((ulonglong)uVar45 >> 0x20),0xc,0);
                  uVar12 = avio_rb16(local_c0);
                  *(undefined4 *)(iVar32 + 0xcc) = uVar12;
                  uVar12 = avio_rb16(local_c0);
                  *(undefined4 *)(iVar32 + 0xd0) = uVar12;
                  iVar15 = avio_rb16(local_c0);
                  *(int *)(iVar32 + 0xd4) = iVar15;
                  if (((iVar30 < 0) || (*(int *)(iVar32 + 200) < 1)) ||
                     (uVar10 = *(uint *)(iVar32 + 0xcc), (int)uVar10 < 1)) {
                    return -0x41444e49;
                  }
                  iVar17 = *(int *)(iVar32 + 0xd0);
                  if (0 < iVar15) {
                    iVar15 = iVar17;
                  }
                  if (iVar15 < 1) {
                    return -0x41444e49;
                  }
                  puVar16 = (uint *)0x0;
                  uVar11 = FUN_000ad060(0x7fffffff,iVar17);
                  if (uVar11 <= uVar10) {
                    *(undefined4 *)(iVar32 + 0xe8) = 0;
                    return -0xc;
                  }
                  iVar15 = av_malloc(iVar17 * uVar10);
                  *(int *)(iVar32 + 0xe8) = iVar15;
                  if (iVar15 == 0) {
                    return -0xc;
                  }
                  if (pcVar31 != (char *)((int)&__DT_SYMTAB[0x1e3].st_size + 1)) {
                    bVar42 = iVar30 == 3;
                    if (iVar30 < 4) {
                      bVar42 = pcVar31 == "BC_2.28";
                    }
                    if (bVar42) {
                      iVar15 = *(int *)(iVar6 + 8);
                      uVar12 = *(undefined4 *)(&DAT_000ba0f8 + iVar30 * 4);
                      uVar10 = (uint)(byte)(&DAT_000c4360)[iVar30];
                      *(uint *)(iVar32 + 0xd4) = uVar10;
                      *(undefined4 *)(iVar15 + 0x48) = uVar12;
                    }
                    else {
                      iVar15 = *(int *)(iVar6 + 8);
                      uVar10 = *(uint *)(iVar32 + 0xd4);
                    }
                    *(uint *)(iVar15 + 0x1b0) = uVar10;
                    puVar21 = (uint *)0x4e;
                    local_148 = 0xffffffff;
                    puVar16 = (uint *)(*(int *)(iVar32 + 0x20) + -0x4e);
                    goto LAB_00051d66;
                  }
                  local_14c = (uint *)0x0;
                  local_148 = 0xffffffff;
                  *(undefined4 *)(*(int *)(iVar6 + 8) + 0x1b0) = *(undefined4 *)(iVar32 + 200);
                  puVar23 = puVar16;
                  puVar21 = puVar16;
                  goto LAB_000518b0;
                }
              }
              if (pcVar31 == "56") {
                if (puVar16 == (uint *)0x0) {
                  *(undefined4 *)(iVar32 + 0x20) = 0;
                  local_148 = 0xffffffff;
                  puVar23 = (uint *)0x0;
                  puVar21 = (uint *)0x0;
                  local_14c = (uint *)0x0;
                  goto LAB_000518b4;
                }
                if (0x29 < (int)puVar16) {
                  bVar25 = *(byte *)(*(int *)(iVar32 + 0x24) + 4);
                  puVar23 = (uint *)(bVar25 & 0x7f);
                  if ((bVar25 & 0x7f) == 0) {
                    pcVar26 = (char *)((int)puVar16 + -0x2a);
                    *(undefined4 *)(iVar32 + 0x20) = 0x2a;
                    iVar15 = *(int *)(iVar32 + 0x108);
                    pbVar19 = (byte *)(*(int *)(iVar32 + 0x24) + 0x2a);
                    if ((int)pcVar26 < 4) {
                      puVar16 = (uint *)0x22;
                      local_148 = 0xffffffff;
                      puVar21 = (uint *)0x8;
                      local_14c = puVar23;
                    }
                    else {
                      do {
                        uVar10 = (uint)pbVar19[2] << 8 | (uint)pbVar19[1] << 0x10 | (uint)pbVar19[3]
                        ;
                        if ((int)(pcVar26 + -4) < (int)uVar10) break;
                        if ((*pbVar19 & 0x7f) == 4) {
                          local_c0[0].tm_sec = 0;
                          FUN_00077764(param_1,local_c0,pbVar19 + 4,uVar10,0);
                          iVar30 = av_dict_get(local_c0[0].tm_sec,
                                               "WAVEFORMATEXTENSIBLE_CHANNEL_MASK",0,0);
                          if (iVar30 != 0) {
                            uVar11 = strtol(*(char **)(iVar30 + 4),(char **)0x0,0);
                            if ((uVar11 == 0) || ((uVar11 & 0xfffc0000) != 0 || (int)uVar11 < 0)) {
                              av_log(param_1,0x18,
                                     "Invalid value of WAVEFORMATEXTENSIBLE_CHANNEL_MASK\n");
                            }
                            else {
                              iVar30 = *(int *)(iVar15 + 8);
                              *(uint *)(iVar30 + 0x1c0) = uVar11;
                              *(int *)(iVar30 + 0x1c4) = (int)uVar11 >> 0x1f;
                            }
                          }
                          av_dict_free(local_c0);
                        }
                        pcVar26 = pcVar26 + -4 + -uVar10;
                        pbVar19 = pbVar19 + 4 + uVar10;
                      } while (3 < (int)pcVar26);
                      puVar23 = (uint *)0x0;
                      local_14c = (uint *)0x0;
                      local_148 = 0xffffffff;
                      puVar16 = (uint *)(*(int *)(iVar32 + 0x20) + -8);
                      puVar21 = (uint *)0x8;
                    }
                    goto LAB_000518b0;
                  }
                }
                local_148 = 0xffffffff;
                av_log(param_1,0x18,"Invalid FLAC private data\n");
                puVar16 = (uint *)0x0;
                puVar23 = (uint *)0x0;
                local_14c = (uint *)0x0;
                puVar21 = (uint *)0x0;
              }
              else {
                if (pcVar31 != (char *)0x95) goto LAB_00052b7c;
                if (puVar16 == (uint *)0x4) {
                  puVar23 = (uint *)0x0;
                  local_148 = 0xffffffff;
                  uVar9 = **(undefined4 **)(iVar32 + 0x24);
                  local_14c = (uint *)0x0;
                  puVar21 = (uint *)0x0;
                }
                else {
                  puVar23 = (uint *)0x0;
                  local_14c = (uint *)0x0;
                  local_148 = 0xffffffff;
                  puVar21 = (uint *)0x0;
                }
              }
            }
LAB_000518b0:
            *(uint **)(iVar32 + 0x20) = puVar16;
          }
LAB_000518b4:
          dVar43 = *(double *)(iVar32 + 0x38);
          if (dVar43 < 0.01) {
            *(undefined8 *)(iVar32 + 0x38) = 0x3ff0000000000000;
            dVar43 = 1.0;
          }
          dVar44 = (double)FUN_000ad894(puVar14[0x44],puVar14[0x45]);
          avpriv_set_pts_info(iVar6,0x40,
                              (uint)(0.0 < dVar44 * dVar43) * (int)(longlong)(dVar44 * dVar43),
                              1000000000);
          local_110 = 1;
          uStack_10c = 1000000000;
          iVar30 = iVar6 + 0x58;
          uVar45 = av_rescale_q(*(undefined4 *)(iVar32 + 0x100),*(undefined4 *)(iVar32 + 0x104),1,
                                1000000000);
          iVar15 = *(int *)(iVar6 + 8);
          pcVar26 = *(char **)(iVar32 + 0x30);
          *(undefined8 *)(iVar32 + 0x100) = uVar45;
          *(char **)(iVar15 + 0x30) = pcVar31;
          iVar15 = strcmp(pcVar26,"und");
          if (iVar15 != 0) {
            av_dict_set(iVar30,"language",pcVar26,0);
          }
          av_dict_set(iVar30,"title",*(undefined4 *)(iVar32 + 0x18),0);
          iVar15 = *(int *)(iVar6 + 8);
          if (*(int *)(iVar32 + 0x4c) != 0 || *(int *)(iVar32 + 0x48) != 0) {
            *(uint *)(iVar6 + 0x48) = *(uint *)(iVar6 + 0x48) | 1;
          }
          if (*(int *)(iVar32 + 0x54) != 0 || *(int *)(iVar32 + 0x50) != 0) {
            *(uint *)(iVar6 + 0x48) = *(uint *)(iVar6 + 0x48) | 0x40;
          }
          if (*(int *)(iVar15 + 0x60) == 0) {
            if (local_14c == (uint *)0x0) {
              if ((*(int *)(iVar32 + 0x24) != 0) && (0 < *(int *)(iVar32 + 0x20))) {
                iVar15 = FUN_0009f3a4();
                if (iVar15 != 0) {
                  return -0xc;
                }
                memcpy(*(void **)(*(int *)(iVar6 + 8) + 0x60),
                       (char *)(*(int *)(iVar32 + 0x24) + (int)puVar21),*(size_t *)(iVar32 + 0x20));
              }
              goto LAB_00051984;
            }
            *(uint **)(iVar15 + 0x60) = local_14c;
            *(uint **)(iVar15 + 100) = puVar23;
            iVar15 = *(int *)(iVar32 + 0x10);
            iVar17 = *(int *)(iVar32 + 0x14);
            if (!(iVar17 != 0 || iVar15 != 1)) goto LAB_000520d0;
LAB_00051992:
            if (iVar17 == 0 && iVar15 == 2) {
              iVar15 = *(int *)(iVar6 + 8);
              uVar12 = *(undefined4 *)(iVar32 + 0xc0);
              uVar9 = (undefined4)(longlong)*(double *)(iVar32 + 0xb0);
              *(undefined4 *)(iVar15 + 8) = 1;
              *(undefined4 *)(iVar15 + 0x19c) = uVar9;
              *(undefined4 *)(iVar15 + 0x1a0) = uVar12;
              if (*(int *)(iVar15 + 0x318) == 0) {
                *(undefined4 *)(iVar15 + 0x318) = *(undefined4 *)(iVar32 + 0xb8);
              }
              if (*(char **)(iVar15 + 0x30) != "IBAVCODEC_56") {
                *(undefined4 *)(iVar6 + 0xf4) = 2;
              }
              if (*(int *)(iVar32 + 0x100) != 0 || *(int *)(iVar32 + 0x104) != 0) {
                local_108 = 1;
                local_104 = uVar9;
                uVar12 = av_rescale_q(*(int *)(iVar32 + 0x100),*(int *)(iVar32 + 0x104),
                                      *(undefined4 *)(iVar6 + 0x28),*(undefined4 *)(iVar6 + 0x2c));
                *(undefined4 *)(iVar15 + 0x74) = uVar12;
              }
              if (*(int *)(iVar32 + 0x58) != 0 || *(int *)(iVar32 + 0x5c) != 0) {
                local_118 = 1;
                local_108 = 1;
                local_104 = 1000000000;
                local_114 = uVar9;
                uVar9 = av_rescale_q(*(int *)(iVar32 + 0x58),*(int *)(iVar32 + 0x5c));
                av_codec_set_seek_preroll(iVar15,uVar9);
              }
            }
            else if (pcVar31 == (char *)0x57565454) {
              pcVar31 = *(char **)(iVar32 + 0x1c);
              *(undefined4 *)(*(int *)(iVar6 + 8) + 8) = 3;
              iVar15 = strcmp(pcVar31,"D_WEBVTT/CAPTIONS");
              if (iVar15 == 0) {
                *(uint *)(iVar6 + 0x48) = *(uint *)(iVar6 + 0x48) | 0x10000;
              }
              else {
                iVar15 = strcmp(pcVar31,"D_WEBVTT/DESCRIPTIONS");
                if (iVar15 == 0) {
                  *(uint *)(iVar6 + 0x48) = *(uint *)(iVar6 + 0x48) | 0x20000;
                }
                else {
                  iVar15 = strcmp(pcVar31,"D_WEBVTT/METADATA");
                  if (iVar15 == 0) {
                    *(uint *)(iVar6 + 0x48) = *(uint *)(iVar6 + 0x48) | 0x40000;
                  }
                }
              }
            }
            else if ((iVar17 == 0 && iVar15 == 0x11) &&
                    (iVar6 = *(int *)(iVar6 + 8), *(undefined4 *)(iVar6 + 8) = 3,
                    *(int *)(iVar6 + 0x30) == 0x41535320)) {
              puVar14[0x6c] = 1;
            }
          }
          else {
LAB_00051984:
            iVar15 = *(int *)(iVar32 + 0x10);
            iVar17 = *(int *)(iVar32 + 0x14);
            if (!(iVar17 == 0 && iVar15 == 1)) goto LAB_00051992;
LAB_000520d0:
            iVar15 = *(int *)(iVar6 + 8);
            piVar36 = *(int **)(iVar32 + 0xf4);
            *(undefined4 *)(iVar15 + 8) = 0;
            uVar11 = *(uint *)(iVar32 + 0x78);
            *(undefined4 *)(iVar15 + 0x34) = uVar9;
            uVar10 = *(uint *)(iVar32 + 0x80);
            if (local_148 != 0xffffffff) {
              *(uint *)(iVar15 + 0x318) = local_148;
            }
            iVar17 = *(int *)(iVar32 + 0x6c);
            uVar45 = VectorShiftRight(CONCAT44(uVar11,uVar11),0x20);
            *(uint *)(iVar15 + 0x7c) = uVar10;
            *(uint *)(iVar15 + 0x78) = uVar11;
            lVar3 = (ulonglong)*(uint *)(iVar32 + 0x68) * (ulonglong)uVar10;
            iStack_154 = (int)((ulonglong)uVar45 >> 0x20);
            lVar4 = (ulonglong)*(uint *)(iVar32 + 0x70) * (ulonglong)uVar11;
            av_reduce(iVar6 + 0x50,iVar6 + 0x54,(int)lVar3,
                      (int)((ulonglong)lVar3 >> 0x20) +
                      *(uint *)(iVar32 + 0x68) * ((int)uVar10 >> 0x1f) + uVar10 * iVar17,(int)lVar4,
                      (int)((ulonglong)lVar4 >> 0x20) +
                      *(uint *)(iVar32 + 0x70) * iStack_154 + uVar11 * *(int *)(iVar32 + 0x74),0xff)
            ;
            if (*(int *)(*(int *)(iVar6 + 8) + 0x30) != 0x48323635) {
              *(undefined4 *)(iVar6 + 0xf4) = 2;
            }
            if (*(int *)(iVar32 + 0x40) != 0 || *(int *)(iVar32 + 0x44) != 0) {
              av_reduce((undefined4 *)(iVar6 + 0x5c),iVar6 + 0x60,1000000000,0,
                        *(int *)(iVar32 + 0x40),*(int *)(iVar32 + 0x44),30000);
              if ((*(int *)(iVar6 + 0x5c) < *(int *)(iVar6 + 0x60) * 1000) &&
                 (*(int *)(iVar6 + 0x60) * 5 < *(int *)(iVar6 + 0x5c))) {
                *(undefined4 *)(iVar6 + 0x1a4) = *(undefined4 *)(iVar6 + 0x5c);
                *(undefined4 *)(iVar6 + 0x1a8) = *(undefined4 *)(iVar6 + 0x60);
              }
            }
            iVar15 = *(int *)(iVar32 + 0x98);
            if (*(int *)(iVar32 + 0x9c) + -1 + (uint)(iVar15 != 0) == 0 && iVar15 - 1U < 0xe) {
              av_dict_set(iVar30,"stereo_mode",(&PTR_DAT_000dfbcc)[iVar15],0);
            }
            if (*(int *)(iVar32 + 0xa4) != 0 || *(int *)(iVar32 + 0xa0) != 0) {
              av_dict_set(iVar30,"alpha_mode","1",0);
            }
            iVar15 = *(int *)(iVar32 + 0xf0);
            if (0 < iVar15) {
              iVar30 = 0;
              do {
                while (!(piVar36[3] == 0 && (uint)piVar36[2] < 3)) {
                  iVar30 = iVar30 + 1;
                  piVar36 = piVar36 + 4;
                  if (iVar15 <= iVar30) goto LAB_0005223c;
                }
                snprintf((char *)&local_108,0x20,"%s_%d",*(char **)(&DAT_000dfbc0 + piVar36[2] * 4),
                         local_160);
                if (0 < (int)puVar14[0x4e]) {
                  iVar17 = 0;
                  iVar15 = iVar20;
                  do {
                    piVar1 = (int *)(iVar15 + 8);
                    piVar2 = (int *)(iVar15 + 0xc);
                    iVar15 = iVar15 + 0x128;
                    if (piVar36[1] == *piVar2 && *piVar36 == *piVar1) {
                      av_dict_set(*(int *)(*(int *)(param_1 + 0x1c) + iVar17 * 4) + 0x58,
                                  "stereo_mode",&local_108,0);
                      break;
                    }
                    iVar17 = iVar17 + 1;
                  } while (iVar17 != puVar14[0x4e]);
                }
                iVar15 = *(int *)(iVar32 + 0xf0);
                iVar30 = iVar30 + 1;
                piVar36 = piVar36 + 4;
              } while (iVar30 < iVar15);
            }
LAB_0005223c:
            uVar10 = *(uint *)(iVar32 + 0x98);
            if (((*(int *)(iVar32 + 0x9c) == 0 && uVar10 < 0xf) &&
                 (*(int *)(iVar32 + 0x9c) + -1 + (uint)(9 < uVar10) != 0 ||
                 (uVar10 - 10 & 0xfffffffd) != 0)) &&
               (iVar6 = FUN_0004ed80(iVar6,uVar10), iVar6 < 0)) {
              return iVar6;
            }
          }
          iVar6 = puVar14[0x4e];
        }
      }
      else {
        av_log(*puVar14,0x20,"Unknown or unsupported track type %llu\n",iVar15,uVar10);
        iVar6 = puVar14[0x4e];
      }
      iVar32 = iVar32 + 0x128;
      local_160 = local_160 + 1;
    } while (local_160 < iVar6);
  }
  iVar20 = piVar34[0x51];
  if (0 < piVar34[0x50]) {
    iVar6 = 0;
    do {
      while ((((*(int *)(iVar20 + 8) != 0 && (*(int *)(iVar20 + 0xc) != 0)) &&
              (*(int *)(iVar20 + 0x14) != 0)) && (0 < *(int *)(iVar20 + 0x10)))) {
        iVar32 = avformat_new_stream(param_1,0);
        if (iVar32 == 0) goto LAB_00051b42;
        av_dict_set(iVar32 + 0x58,"filename",*(undefined4 *)(iVar20 + 8),0);
        av_dict_set(iVar32 + 0x58,"mimetype",*(undefined4 *)(iVar20 + 0xc),0);
        iVar15 = *(int *)(iVar32 + 8);
        *(undefined4 *)(iVar15 + 0x30) = 0;
        *(undefined4 *)(iVar15 + 8) = 4;
        iVar15 = FUN_0009f3a4(iVar15,*(undefined4 *)(iVar20 + 0x10));
        if (iVar15 != 0) goto LAB_00051b42;
        memcpy(*(void **)(*(int *)(iVar32 + 8) + 0x60),*(void **)(iVar20 + 0x14),
               *(size_t *)(iVar20 + 0x10));
        iVar15 = 0x17002;
        pcVar26 = *(char **)(iVar20 + 0xc);
        pcVar31 = "text/plain";
        do {
          sVar7 = strlen(pcVar31);
          iVar30 = strncmp(pcVar31,pcVar26,sVar7);
          if (iVar30 == 0) {
            *(int *)(*(int *)(iVar32 + 8) + 0x30) = iVar15;
            break;
          }
          iVar15 = *(int *)(pcVar31 + 0x44);
          pcVar31 = pcVar31 + 0x24;
        } while (iVar15 != 0);
        iVar15 = piVar34[0x50];
        iVar6 = iVar6 + 1;
        *(int *)(iVar20 + 0x20) = iVar32;
        iVar20 = iVar20 + 0x28;
        if (iVar15 <= iVar6) goto LAB_00051b42;
      }
      iVar6 = iVar6 + 1;
      av_log(*piVar34,0x10,"incomplete attachment\n");
      iVar20 = iVar20 + 0x28;
    } while (iVar6 < piVar34[0x50]);
  }
LAB_00051b42:
  iVar20 = piVar34[0x52];
  puVar21 = (uint *)piVar34[0x53];
  if (0 < iVar20) {
    uVar10 = 0;
    uVar11 = 0;
    iVar6 = 0;
    do {
      uVar24 = *puVar21;
      uVar18 = puVar21[1];
      iVar6 = iVar6 + 1;
      if ((uVar18 != 0x80000000 || uVar24 != 0) && (puVar21[4] != 0 || puVar21[5] != 0)) {
        bVar42 = uVar18 <= uVar11;
        if (uVar11 == uVar18) {
          bVar42 = uVar24 <= uVar10;
        }
        if (!bVar42 || uVar10 == 0 && uVar11 == 0) {
          local_c0[0].tm_sec = 1;
          local_c0[0].tm_min = 1000000000;
          uVar10 = avpriv_new_chapter(param_1,puVar21[4],1,1000000000,uVar24,uVar18,
                                      *(undefined8 *)(puVar21 + 2),puVar21[6]);
          puVar21[7] = uVar10;
          if (uVar10 != 0) {
            av_dict_set(uVar10 + 0x20,"title",puVar21[6],0);
          }
          uVar10 = *puVar21;
          uVar11 = puVar21[1];
          iVar20 = piVar34[0x52];
        }
      }
      puVar21 = puVar21 + 8;
    } while (iVar6 < iVar20);
  }
  FUN_0004f81c(piVar34);
  iVar6 = *(int *)(param_1 + 0xc);
  iVar20 = *(int *)(iVar6 + 0x158);
  if (0 < iVar20) {
    iVar15 = 0;
    iVar32 = *(int *)(iVar6 + 0x15c) + 0x28;
    do {
      iVar30 = *(int *)(iVar32 + -8);
      iVar17 = *(int *)(iVar32 + -4);
      if (iVar30 == 0 && iVar17 == 0) {
        iVar30 = *(int *)(iVar32 + -0x10);
        iVar17 = *(int *)(iVar32 + -0xc);
        if (iVar30 == 0 && iVar17 == 0) {
          iVar30 = *(int *)(iVar32 + -0x18);
          iVar17 = *(int *)(iVar32 + -0x14);
          if (iVar30 == 0 && iVar17 == 0) {
            FUN_0004f6d8(param_1,iVar32,*(undefined4 *)(iVar32 + 4),iVar5,
                         *(undefined4 *)(iVar32 + -0x28));
          }
          else {
            iVar38 = *(int *)(iVar6 + 0x138);
            iVar37 = *(int *)(iVar6 + 0x13c);
            if (iVar38 < 1) goto LAB_00051c42;
            iVar20 = 0;
            while( true ) {
              iVar20 = iVar20 + 1;
              if ((*(int *)(iVar37 + 0xc) == iVar17 && *(int *)(iVar37 + 8) == iVar30) &&
                 (*(int *)(iVar37 + 0x108) != 0)) {
                FUN_0004f6d8(param_1,iVar32,*(undefined4 *)(iVar32 + 4),
                             *(int *)(iVar37 + 0x108) + 0x58,0);
                iVar38 = *(int *)(iVar6 + 0x138);
              }
              iVar37 = iVar37 + 0x128;
              if (iVar38 <= iVar20) break;
              iVar30 = *(int *)(iVar32 + -0x18);
              iVar17 = *(int *)(iVar32 + -0x14);
            }
          }
        }
        else {
          iVar38 = *(int *)(iVar6 + 0x148);
          iVar37 = *(int *)(iVar6 + 0x14c);
          if (iVar38 < 1) goto LAB_00051c42;
          iVar20 = 0;
          while( true ) {
            iVar20 = iVar20 + 1;
            if ((*(int *)(iVar37 + 0x14) == iVar17 && *(int *)(iVar37 + 0x10) == iVar30) &&
               (*(int *)(iVar37 + 0x1c) != 0)) {
              FUN_0004f6d8(param_1,iVar32,*(undefined4 *)(iVar32 + 4),*(int *)(iVar37 + 0x1c) + 0x20
                           ,0);
              iVar38 = *(int *)(iVar6 + 0x148);
            }
            iVar37 = iVar37 + 0x20;
            if (iVar38 <= iVar20) break;
            iVar30 = *(int *)(iVar32 + -0x10);
            iVar17 = *(int *)(iVar32 + -0xc);
          }
        }
LAB_00051c3e:
        iVar20 = *(int *)(iVar6 + 0x158);
      }
      else {
        iVar37 = *(int *)(iVar6 + 0x140);
        if (0 < iVar37) {
          piVar34 = (int *)(*(int *)(iVar6 + 0x144) + 0x20);
          iVar20 = 0;
          while( true ) {
            iVar20 = iVar20 + 1;
            if ((piVar34[-7] == iVar17 && piVar34[-8] == iVar30) && (*piVar34 != 0)) {
              FUN_0004f6d8(param_1,iVar32,*(undefined4 *)(iVar32 + 4),*piVar34 + 0x58,0);
              iVar37 = *(int *)(iVar6 + 0x140);
            }
            piVar34 = piVar34 + 10;
            if (iVar37 <= iVar20) break;
            iVar30 = *(int *)(iVar32 + -8);
            iVar17 = *(int *)(iVar32 + -4);
          }
          goto LAB_00051c3e;
        }
      }
LAB_00051c42:
      iVar15 = iVar15 + 1;
      iVar32 = iVar32 + 0x30;
    } while (iVar15 < iVar20);
  }
  return 0;
}
