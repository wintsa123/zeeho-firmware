// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00340694、av_log、SBORROW4、memcmp，使用字符串 "too short packets are too short! "，并访问全局量 LAB_002f2386，按多分支选择处理路径。
// 名称：FUN_002f2208
// 地址：0x2f2208
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002f2208(int param_1,int *param_2,uint *param_3,int param_4)

{
  code *pcVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  undefined2 *puVar7;
  short *psVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  char *pcVar15;
  uint uVar16;
  uint *puVar17;
  int *piVar18;
  int iVar19;
  short *psVar20;
  short *psVar21;
  short *psVar22;
  int iVar23;
  int iVar24;
  undefined4 *puVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  int *piVar29;
  int iVar30;
  uint uVar31;
  uint *puVar32;
  undefined4 uVar33;
  ushort *__s1;
  int *piVar34;
  undefined4 uVar35;
  size_t __n;
  ushort *__s2;
  uint *puVar36;
  uint uVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
  int iVar41;
  int iVar42;
  bool bVar43;
  undefined8 uVar44;
  uint *local_d0;
  int local_cc;
  int local_c8;
  int *local_c4;
  uint *local_c0;
  uint local_b8;
  uint *local_b0;
  int local_ac;
  undefined4 local_a0;
  uint *local_94;
  int local_90;
  int local_8c;
  int local_7c;
  int local_64;
  int *local_54;
  int local_48;
  int local_44;
  uint auStack_38 [5];

  iVar23 = *(int *)(param_1 + 0x3c);
  if (*(int *)((int)&__DT_REL[0x235].r_info + iVar23) == 0) {
    local_d0 = *(uint **)(param_4 + 0x1c);
    if (local_d0 == (uint *)0x2000) {
      memcpy((void *)((int)&__DT_SYMTAB[0x1c0].st_name + iVar23),*(void **)(param_4 + 0x18),0x2000);
      *(undefined4 *)((int)&__DT_REL[0x235].r_info + iVar23) = 1;
      *param_3 = 0;
      return *(int *)(param_4 + 0x1c);
    }
    __s1 = *(ushort **)(param_4 + 0x18);
    param_2[0x13] = *(int *)(iVar23 + 4);
    iVar4 = FUN_00340694(param_1,param_2,0);
    if (iVar4 < 0) {
      return iVar4;
    }
    local_44 = param_2[1];
    local_48 = *param_2;
    if ((int)local_d0 < 5) {
      av_log(param_1,0x10,"too short packets are too short!\n");
      return -0x41444e49;
    }
    uVar38 = (*__s1 & 0xff) << 8 | (uint)(*__s1 >> 8);
    local_cc = (int)(uVar38 + 7) >> 3;
    if ((int)local_d0 <= local_cc + 2) {
      av_log(param_1,0x10,"short packets are short!\n");
      return -0x41444e49;
    }
  }
  else {
    __s2 = *(ushort **)(param_4 + 0x18);
    *(undefined4 *)((int)&__DT_REL[0x235].r_info + iVar23) = 0;
    iVar30 = *(int *)(param_4 + 0x1c);
    iVar24 = (int)(((*__s2 & 0xff) << 8 | (uint)(*__s2 >> 8)) + 7) >> 3;
    __n = iVar24 + 2;
    bVar43 = SBORROW4(iVar30,0x2000);
    iVar4 = iVar30 + -0x2000;
    if (iVar30 < 0x2001) {
      bVar43 = SBORROW4(__n,iVar30);
      iVar4 = __n - iVar30;
    }
    if (iVar4 < 0 == bVar43) {
      av_log(param_1,0x10,"Wrong packet\'s breath smells of wrong data!\n");
      return -0x41444e49;
    }
    __s1 = (ushort *)((int)&__DT_SYMTAB[0x1c0].st_name + iVar23);
    iVar4 = memcmp(__s1,__s2,__n);
    if (iVar4 != 0) {
      av_log(param_1,0x10,"Wrong packet tails are wrong!\n");
      return -0x41444e49;
    }
    memcpy("avcodec_get_edge_width" + iVar23 + 0x14,(void *)((int)__s2 + __n),(iVar30 + -2) - iVar24
          );
    param_2[0x13] = *(int *)(iVar23 + 4);
    iVar4 = FUN_00340694(param_1,param_2,0);
    if (iVar4 < 0) {
      return iVar4;
    }
    local_d0 = (uint *)(iVar30 + 0x2000);
    local_48 = *param_2;
    uVar38 = (uint)(*__s1 >> 8) | (*__s1 & 0xff) << 8;
    local_44 = param_2[1];
    local_cc = (int)(uVar38 + 7) >> 3;
  }
  uVar16 = 0;
  uVar31 = uVar38 + 8;
  *(undefined4 *)(iVar23 + 0xb08c) = 0;
  if (uVar38 != 0) {
    puVar6 = (uint *)(iVar23 + 0xb090);
    iVar4 = 1;
    piVar10 = (int *)(iVar23 + 0xb08c);
    puVar36 = puVar6;
    do {
      while( true ) {
        uVar37 = uVar16 & 7;
        uVar11 = *(uint *)((int)__s1 + (uVar16 >> 3) + 2);
        uVar12 = uVar16 + 0xf;
        if (uVar31 <= uVar16 + 0xf) {
          uVar12 = uVar31;
        }
        uVar16 = uVar12;
        if ((int)uVar12 < (int)uVar31) {
          uVar16 = uVar12 + 1;
        }
        puVar36 = puVar36 + 1;
        *puVar36 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                    uVar11 >> 0x18) << uVar37) >> 0x11;
        uVar11 = uVar12;
        if ((int)uVar12 < (int)uVar31) {
          uVar11 = uVar16;
        }
        if (-1 < (int)(((uint)*(byte *)((int)__s1 + (uVar12 >> 3) + 2) << (uVar12 & 7)) << 0x18))
        break;
        uVar12 = *(uint *)((int)__s1 + (uVar11 >> 3) + 2);
        uVar16 = uVar11 + 9;
        if (uVar31 <= uVar11 + 9) {
          uVar16 = uVar31;
        }
        *(uint *)(iVar23 + 0xf090 + iVar4 * 4) =
             ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
              uVar12 >> 0x18) << (uVar11 & 7)) >> 0x17;
        *piVar10 = iVar4;
        iVar4 = iVar4 + 1;
        if ((int)(uVar38 - uVar16) < 1) goto LAB_002f2386;
      }
      *(undefined4 *)(iVar23 + 0xf090 + iVar4 * 4) = 0;
      *piVar10 = iVar4;
      iVar4 = iVar4 + 1;
    } while (0 < (int)(uVar38 - uVar11));
LAB_002f2386:
    local_7c = 0;
    puVar36 = (uint *)((int)__s1 + local_cc + 2);
    local_8c = ((int)local_d0 - local_cc) + -2;
    *(undefined4 *)(iVar23 + 0xb090) = 0;
    local_94 = puVar6;
LAB_002f23b4:
    local_94 = local_94 + 1;
    uVar38 = *local_94;
    if ((int)uVar38 <= local_8c) {
      if (0x7ffffff7 < uVar38 << 3) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x2f30e4);
        (*pcVar1)();
      }
      uVar12 = uVar38 * 8 + 8;
      uVar31 = (uint)(byte)*puVar36;
      uVar16 = *puVar6;
      iVar4 = *(int *)(param_1 + 0x3c);
      if ((char)(byte)*puVar36 < '\0') {
        if ((int)(uVar31 << 0x19) < 0) {
          if ((int)(uVar31 << 0x1a) < 0) {
            if ((int)(uVar31 << 0x1b) < 0) {
              if ((int)(uVar31 << 0x1c) < 0) {
                uVar11 = 6;
                uVar31 = ((int)(uVar31 << 0x1d) >> 0x1f) + 7U ^ 1;
                local_c8 = 1 << (uVar31 & 0xff);
              }
              else {
                uVar11 = 5;
                local_c8 = 0x100;
                uVar31 = 8;
              }
            }
            else {
              uVar11 = 4;
              local_c8 = 0x200;
              uVar31 = 9;
            }
          }
          else {
            uVar11 = 3;
            local_c8 = 0x400;
            uVar31 = 10;
          }
        }
        else {
          uVar11 = 2;
          local_c8 = 0x800;
          uVar31 = 0xb;
        }
      }
      else {
        uVar11 = 1;
        local_c8 = 0x1000;
        uVar31 = 0xc;
      }
      if (*(int *)(iVar4 + 4) < *(int *)(iVar4 + 0xb090) + local_c8) {
        av_log(param_1,0x10,"Decoder\'s stomach is crying, it ate too many samples\n");
LAB_002f306c:
        pcVar15 = "Sir, I got carsick in your office. Not decoding the rest of packet.\n";
        goto LAB_002f3044;
      }
      if (1 < *(int *)(param_1 + 0x1a0)) {
        uVar37 = *puVar36;
        uVar13 = (uVar37 << 0x18 | (uVar37 >> 8 & 0xff) << 0x10 | (uVar37 >> 0x10 & 0xff) << 8 |
                 uVar37 >> 0x18) << uVar11;
        uVar11 = uVar11 + 2;
        uVar13 = uVar13 >> 0x1e;
        local_64 = uVar13 + 1;
        uVar37 = (uint)(uVar13 == 3);
        if (uVar13 == 0) {
          auStack_38[1] = 0;
          auStack_38[3] = 0x10;
        }
        else {
          auStack_38[1] = 2;
          auStack_38[3] = 0x11;
        }
LAB_002f242c:
        local_c0 = (uint *)(iVar4 + 0xb084);
        local_d0 = (uint *)(iVar4 + 0x2f78);
        local_c4 = (int *)(iVar4 + 0x2f7c);
        puVar17 = (uint *)(iVar4 + 0xaf80);
        piVar18 = (int *)(iVar4 + 0xaf7c);
        local_b8 = 0x10;
        local_90 = 0;
        do {
          uVar13 = *(uint *)((int)puVar36 + (uVar11 >> 3));
          iVar24 = uVar37 * 0xfd0 + iVar4 + 8;
          uVar37 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                    uVar13 >> 0x18) << (uVar11 & 7)) >> 0x17;
          iVar26 = *(int *)(iVar24 + 4);
          iVar30 = (int)*(short *)(iVar26 + uVar37 * 4);
          iVar19 = (int)*(short *)(iVar26 + uVar37 * 4 + 2);
          if (iVar19 < 0) {
            uVar11 = uVar11 + 9;
            if (uVar12 <= uVar11) {
              uVar11 = uVar12;
            }
            uVar37 = *(uint *)((int)puVar36 + (uVar11 >> 3));
            iVar19 = iVar30 + (((uVar37 << 0x18 | (uVar37 >> 8 & 0xff) << 0x10 |
                                 (uVar37 >> 0x10 & 0xff) << 8 | uVar37 >> 0x18) << (uVar11 & 7)) >>
                              (iVar19 + 0x20U & 0xff));
            iVar30 = (int)*(short *)(iVar26 + iVar19 * 4);
            iVar19 = (int)*(short *)(iVar26 + iVar19 * 4 + 2);
          }
          uVar11 = uVar11 + iVar19;
          *(int *)(iVar4 + 0xaf78) = iVar30;
          uVar37 = (int)(iVar30 - 2U) >> 6;
          iVar19 = iVar30 - (iVar30 - 2U & 0xffffffc0);
          iVar26 = iVar19 + -1;
          if (uVar12 <= uVar11) {
            uVar11 = uVar12;
          }
          *puVar17 = uVar37;
          *piVar18 = iVar26;
          if (iVar30 == 0x282) {
            puVar14 = local_d0;
            do {
              uVar13 = uVar11 & 7;
              uVar37 = *(uint *)((int)puVar36 + (uVar11 >> 3));
              uVar11 = uVar11 + local_b8;
              if (uVar12 <= uVar11) {
                uVar11 = uVar12;
              }
              puVar32 = puVar14 + 1;
              *puVar14 = ((uVar37 << 0x18 | (uVar37 >> 8 & 0xff) << 0x10 |
                           (uVar37 >> 0x10 & 0xff) << 8 | uVar37 >> 0x18) << uVar13) >>
                         (0x20 - local_b8 & 0xff);
              puVar14 = puVar32;
            } while (puVar32 != local_d0 + local_c8);
            *local_c0 = 0;
          }
          else {
            iVar39 = *(int *)(iVar24 + 0x14);
            uVar13 = *(uint *)((int)puVar36 + (uVar11 >> 3));
            uVar13 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8
                      | uVar13 >> 0x18) << (uVar11 & 7)) >> 0x17;
            uVar27 = (uint)*(short *)(iVar39 + uVar13 * 4);
            iVar41 = (int)*(short *)(iVar39 + uVar13 * 4 + 2);
            if (iVar41 < 0) {
              uVar11 = uVar11 + 9;
              if (uVar12 <= uVar11) {
                uVar11 = uVar12;
              }
              uVar13 = *(uint *)((int)puVar36 + (uVar11 >> 3));
              iVar41 = uVar27 + (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                                   (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) << (uVar11 & 7))
                                >> (iVar41 + 0x20U & 0xff));
              uVar27 = (uint)*(short *)(iVar39 + iVar41 * 4);
              iVar41 = (int)*(short *)(iVar39 + iVar41 * 4 + 2);
            }
            *local_c0 = uVar27;
            uVar13 = uVar11 + iVar41;
            if (uVar12 <= uVar11 + iVar41) {
              uVar13 = uVar12;
            }
            if (uVar27 == 0) {
              uVar11 = *(uint *)((int)puVar36 + (uVar13 >> 3));
              uVar11 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8
                       | uVar11 >> 0x18) << (uVar13 & 7);
              if (uVar11 < 0x8000000) {
                uVar27 = (0x1f - LZCOUNT(uVar11 | 1)) * 2 - 0x1f;
                uVar13 = (uVar13 + 0x20) - uVar27;
                uVar27 = (uVar11 >> (uVar27 & 0xff)) - 1;
                if (uVar12 <= uVar13) {
                  uVar13 = uVar12;
                }
              }
              else {
                uVar27 = (uint)(byte)(&DAT_0043fcb8)[uVar11 >> 0x17];
                uVar13 = uVar13 + (byte)(&DAT_0043feb8)[uVar11 >> 0x17];
                if (uVar12 <= uVar13) {
                  uVar13 = uVar12;
                }
              }
              iVar39 = -0x7f - uVar27;
            }
            else if (uVar27 == 0xfe) {
              uVar11 = *(uint *)((int)puVar36 + (uVar13 >> 3));
              uVar11 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8
                       | uVar11 >> 0x18) << (uVar13 & 7);
              if (uVar11 < 0x8000000) {
                uVar27 = (0x1f - LZCOUNT(uVar11 | 1)) * 2 - 0x1f;
                uVar13 = (uVar13 + 0x20) - uVar27;
                uVar27 = (uVar11 >> (uVar27 & 0xff)) - 1;
                if (uVar12 <= uVar13) {
                  uVar13 = uVar12;
                }
              }
              else {
                uVar27 = (uint)(byte)(&DAT_0043fcb8)[uVar11 >> 0x17];
                uVar13 = uVar13 + (byte)(&DAT_0043feb8)[uVar11 >> 0x17];
                if (uVar12 <= uVar13) {
                  uVar13 = uVar12;
                }
              }
              iVar39 = uVar27 + 0x7f;
            }
            else {
              iVar39 = uVar27 - 0x7f;
            }
            uVar27 = *(uint *)((int)puVar36 + (uVar13 >> 3));
            uVar11 = uVar13 + 4;
            if (uVar12 <= uVar13 + 4) {
              uVar11 = uVar12;
            }
            *local_c0 = iVar39 << 4 |
                        ((uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 |
                          (uVar27 >> 0x10 & 0xff) << 8 | uVar27 >> 0x18) << (uVar13 & 7)) >> 0x1c;
            if (iVar30 == 0) {
              memset(local_d0,0,4 << (uVar31 & 0xff));
            }
            else {
              if ((1 < iVar30) && (0 < iVar26)) {
                uVar13 = 0;
                iVar30 = 0;
                local_b0 = puVar17;
                do {
                  iVar26 = uVar37 * 0xb0 + iVar30 * 0x10 + 0x80;
                  uVar27 = *(uint *)((int)puVar36 + (uVar11 >> 3));
                  iVar42 = *(int *)(iVar24 + iVar26);
                  iVar41 = *(int *)(iVar24 + iVar26 + 4);
                  uVar27 = ((uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 |
                             (uVar27 >> 0x10 & 0xff) << 8 | uVar27 >> 0x18) << (uVar11 & 7)) >>
                           (0x20U - iVar42 & 0xff);
                  iVar26 = (int)*(short *)(iVar41 + uVar27 * 4);
                  iVar39 = (int)*(short *)(iVar41 + uVar27 * 4 + 2);
                  if (iVar39 < 0) {
                    uVar11 = uVar11 + iVar42;
                    if (uVar12 <= uVar11) {
                      uVar11 = uVar12;
                    }
                    uVar27 = *(uint *)((int)puVar36 + (uVar11 >> 3));
                    iVar39 = iVar26 + (((uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 |
                                         (uVar27 >> 0x10 & 0xff) << 8 | uVar27 >> 0x18) <<
                                       (uVar11 & 7)) >> (iVar39 + 0x20U & 0xff));
                    iVar26 = (int)*(short *)(iVar41 + iVar39 * 4);
                    iVar39 = (int)*(short *)(iVar41 + iVar39 * 4 + 2);
                  }
                  uVar11 = uVar11 + iVar39;
                  if (uVar12 <= uVar11) {
                    uVar11 = uVar12;
                  }
                  if (iVar26 == 0) {
                    uVar27 = *(uint *)((int)puVar36 + (uVar11 >> 3));
                    uVar27 = (uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 |
                              (uVar27 >> 0x10 & 0xff) << 8 | uVar27 >> 0x18) << (uVar11 & 7);
                    if (uVar27 < 0x8000000) {
                      uVar5 = (0x1f - LZCOUNT(uVar27 | 1)) * 2 - 0x1f;
                      uVar11 = (uVar11 + 0x20) - uVar5;
                      uVar5 = (uVar27 >> (uVar5 & 0xff)) - 1;
                      if (uVar12 <= uVar11) {
                        uVar11 = uVar12;
                      }
                    }
                    else {
                      uVar5 = (uint)(byte)(&DAT_0043fcb8)[uVar27 >> 0x17];
                      uVar11 = uVar11 + (byte)(&DAT_0043feb8)[uVar27 >> 0x17];
                      if (uVar12 <= uVar11) {
                        uVar11 = uVar12;
                      }
                    }
                    iVar26 = -uVar5;
joined_r0x002f2a8e:
                    uVar27 = iVar26 - 0x15;
                  }
                  else {
                    if (iVar26 != 0x2a) goto joined_r0x002f2a8e;
                    uVar27 = *(uint *)((int)puVar36 + (uVar11 >> 3));
                    uVar5 = (uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 |
                             (uVar27 >> 0x10 & 0xff) << 8 | uVar27 >> 0x18) << (uVar11 & 7);
                    if (uVar5 < 0x8000000) {
                      uVar27 = (0x1f - LZCOUNT(uVar5 | 1)) * 2 - 0x1f;
                      uVar11 = (uVar11 + 0x20) - uVar27;
                      uVar27 = (uVar5 >> (uVar27 & 0xff)) - 1;
                      if (uVar12 <= uVar11) {
                        uVar11 = uVar12;
                      }
                    }
                    else {
                      uVar27 = (uint)(byte)(&DAT_0043fcb8)[uVar5 >> 0x17];
                      uVar11 = uVar11 + (byte)(&DAT_0043feb8)[uVar5 >> 0x17];
                      if (uVar12 <= uVar11) {
                        uVar11 = uVar12;
                      }
                    }
                    uVar27 = uVar27 + 0x15;
                  }
                  if (uVar37 != 0) {
                    uVar40 = uVar11 & 7;
                    uVar5 = uVar11 + uVar37;
                    uVar28 = *(uint *)((int)puVar36 + (uVar11 >> 3));
                    uVar11 = uVar5;
                    if (uVar12 <= uVar5) {
                      uVar11 = uVar12;
                    }
                    uVar27 = uVar27 << (uVar37 & 0xff) |
                             ((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                               (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) << uVar40) >>
                             (0x20 - uVar37 & 0xff);
                  }
                  if (iVar30 == 0) {
                    uVar13 = uVar13 - (0xc << (uVar37 & 0xff));
                  }
                  uVar13 = uVar27 - uVar13;
                  uVar27 = (int)uVar13 >> (uVar37 & 0xff);
                  local_b0 = local_b0 + 1;
                  *local_b0 = uVar13;
                  if ((int)uVar27 < 0) {
                    iVar30 = LZCOUNT(-uVar27 | 1) + -0x20;
                    if (iVar30 < -5) {
                      iVar30 = -5;
                    }
                  }
                  else {
                    iVar30 = 0;
                    if ((uVar27 != 0) && (iVar30 = 0x20 - LZCOUNT(uVar27 | 1), 4 < iVar30)) {
                      iVar30 = 5;
                    }
                  }
                } while (local_b0 != (uint *)(piVar18 + iVar19));
              }
              uVar37 = *(uint *)((int)puVar36 + (uVar11 >> 3));
              iVar19 = *(int *)(iVar24 + 0x24);
              uVar37 = ((uVar37 << 0x18 | (uVar37 >> 8 & 0xff) << 0x10 |
                         (uVar37 >> 0x10 & 0xff) << 8 | uVar37 >> 0x18) << (uVar11 & 7)) >>
                       (0x20U - *(int *)(iVar24 + 0x20) & 0xff);
              iVar26 = (int)*(short *)(iVar19 + uVar37 * 4);
              iVar30 = (int)*(short *)(iVar19 + uVar37 * 4 + 2);
              if (iVar30 < 0) {
                uVar11 = *(int *)(iVar24 + 0x20) + uVar11;
                if (uVar12 <= uVar11) {
                  uVar11 = uVar12;
                }
                uVar37 = *(uint *)((int)puVar36 + (uVar11 >> 3));
                iVar30 = iVar26 + (((uVar37 << 0x18 | (uVar37 >> 8 & 0xff) << 0x10 |
                                     (uVar37 >> 0x10 & 0xff) << 8 | uVar37 >> 0x18) << (uVar11 & 7))
                                  >> (iVar30 + 0x20U & 0xff));
                iVar26 = (int)*(short *)(iVar19 + iVar30 * 4);
                iVar30 = (int)*(short *)(iVar19 + iVar30 * 4 + 2);
              }
              uVar11 = iVar30 + uVar11;
              if (uVar12 <= uVar11) {
                uVar11 = uVar12;
              }
              if (iVar26 < 0xf) {
                uVar37 = 0;
                local_ac = 0xc;
                iVar30 = 6;
                local_b0 = (uint *)(iVar24 + 0x710 + iVar26 * 0x10);
                local_a0 = 0xd;
              }
              else {
                if ((0x7c < iVar26) || (uVar37 = iVar26 / 5 + -3 >> 1, uVar37 == 10)) {
                  if (iVar26 % 5 == 2) {
                    uVar37 = 10;
                  }
                  else {
                    uVar37 = 9;
                  }
                }
                iVar30 = 10;
                local_ac = 0x14;
                local_b0 = (uint *)(iVar24 + iVar26 * 0x10 + 0x710);
                local_a0 = 0x15;
              }
              iVar24 = local_b0[1];
              piVar29 = local_c4;
              puVar14 = local_d0;
              do {
                while( true ) {
                  uVar13 = *(uint *)((int)puVar36 + (uVar11 >> 3));
                  uVar13 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                             (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) << (uVar11 & 7)) >>
                           (0x20 - *local_b0 & 0xff);
                  iVar19 = (int)*(short *)(iVar24 + uVar13 * 4);
                  iVar26 = (int)*(short *)(iVar24 + uVar13 * 4 + 2);
                  if (iVar26 < 0) {
                    uVar11 = uVar11 + *local_b0;
                    if (uVar12 <= uVar11) {
                      uVar11 = uVar12;
                    }
                    uVar13 = *(uint *)((int)puVar36 + (uVar11 >> 3));
                    iVar26 = iVar19 + (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                                         (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) <<
                                       (uVar11 & 7)) >> (iVar26 + 0x20U & 0xff));
                    iVar19 = (int)*(short *)(iVar24 + iVar26 * 4);
                    iVar26 = (int)*(short *)(iVar24 + iVar26 * 4 + 2);
                  }
                  uVar13 = uVar11 + iVar26;
                  if (uVar12 <= uVar11 + iVar26) {
                    uVar13 = uVar12;
                  }
                  uVar44 = FUN_003e7f94(iVar19,local_a0);
                  iVar26 = (int)((ulonglong)uVar44 >> 0x20);
                  iVar19 = (int)uVar44;
                  if (iVar19 != 0) break;
                  uVar11 = *(uint *)((int)puVar36 + (uVar13 >> 3));
                  uVar11 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                            (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar13 & 7);
                  if (uVar11 < 0x8000000) {
                    uVar5 = (0x1f - LZCOUNT(uVar11 | 1)) * 2 - 0x1f;
                    uVar27 = (uVar13 + 0x20) - uVar5;
                    uVar5 = (uVar11 >> (uVar5 & 0xff)) - 1;
                    if (uVar12 <= uVar27) {
                      uVar27 = uVar12;
                    }
                  }
                  else {
                    uVar5 = (uint)(byte)(&DAT_0043fcb8)[uVar11 >> 0x17];
                    uVar27 = uVar13 + (byte)(&DAT_0043feb8)[uVar11 >> 0x17];
                    if (uVar12 <= uVar13 + (byte)(&DAT_0043feb8)[uVar11 >> 0x17]) {
                      uVar27 = uVar12;
                    }
                  }
                  piVar29[-1] = -iVar30 - uVar5 << (uVar37 & 0xff);
                  if (iVar26 == 0) goto LAB_002f2878;
LAB_002f2794:
                  if (iVar26 == local_ac) {
                    uVar11 = *(uint *)((int)puVar36 + (uVar27 >> 3));
                    uVar13 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                              (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar27 & 7);
                    if (uVar13 < 0x8000000) {
                      uVar5 = (0x1f - LZCOUNT(uVar13 | 1)) * 2 - 0x1f;
                      uVar11 = (uVar27 + 0x20) - uVar5;
                      iVar26 = ((uVar13 >> (uVar5 & 0xff)) - 1) + iVar30;
                      if (uVar12 <= uVar11) {
                        uVar11 = uVar12;
                      }
                    }
                    else {
                      iVar26 = (uint)(byte)(&DAT_0043fcb8)[uVar13 >> 0x17] + iVar30;
                      uVar11 = uVar27 + (byte)(&DAT_0043feb8)[uVar13 >> 0x17];
                      if (uVar12 <= uVar27 + (byte)(&DAT_0043feb8)[uVar13 >> 0x17]) {
                        uVar11 = uVar12;
                      }
                    }
                  }
                  else {
                    iVar26 = iVar26 - iVar30;
                    uVar11 = uVar27;
                  }
                  puVar14[1] = iVar26 << (uVar37 & 0xff);
                  if (uVar37 == 0) goto LAB_002f27aa;
LAB_002f28c0:
                  uVar27 = *(uint *)((int)puVar36 + (uVar11 >> 3));
                  puVar32 = puVar14 + 2;
                  uVar13 = uVar11 + uVar37;
                  if (uVar12 <= uVar11 + uVar37) {
                    uVar13 = uVar12;
                  }
                  piVar29[-1] = piVar29[-1] |
                                ((uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 |
                                  (uVar27 >> 0x10 & 0xff) << 8 | uVar27 >> 0x18) << (uVar11 & 7)) >>
                                (0x20 - uVar37 & 0xff);
                  uVar27 = *(uint *)((int)puVar36 + (uVar13 >> 3));
                  uVar11 = uVar13 + uVar37;
                  if (uVar12 <= uVar13 + uVar37) {
                    uVar11 = uVar12;
                  }
                  puVar14[1] = ((uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 |
                                 (uVar27 >> 0x10 & 0xff) << 8 | uVar27 >> 0x18) << (uVar13 & 7)) >>
                               (0x20 - uVar37 & 0xff) | puVar14[1];
                  piVar29 = piVar29 + 2;
                  puVar14 = puVar32;
                  if (puVar32 == local_d0 + ((local_c8 - 1U >> 1) + 1) * 2) goto LAB_002f2922;
                }
                if (iVar19 == local_ac) {
                  uVar11 = *(uint *)((int)puVar36 + (uVar13 >> 3));
                  uVar11 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                            (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar13 & 7);
                  if (uVar11 < 0x8000000) {
                    uVar5 = (0x1f - LZCOUNT(uVar11 | 1)) * 2 - 0x1f;
                    uVar27 = (uVar13 + 0x20) - uVar5;
                    iVar19 = ((uVar11 >> (uVar5 & 0xff)) - 1) + iVar30;
                    if (uVar12 <= uVar27) {
                      uVar27 = uVar12;
                    }
                  }
                  else {
                    iVar19 = (uint)(byte)(&DAT_0043fcb8)[uVar11 >> 0x17] + iVar30;
                    uVar27 = uVar13 + (byte)(&DAT_0043feb8)[uVar11 >> 0x17];
                    if (uVar12 <= uVar13 + (byte)(&DAT_0043feb8)[uVar11 >> 0x17]) {
                      uVar27 = uVar12;
                    }
                  }
                }
                else {
                  iVar19 = iVar19 - iVar30;
                  uVar27 = uVar13;
                }
                piVar29[-1] = iVar19 << (uVar37 & 0xff);
                if (iVar26 != 0) goto LAB_002f2794;
LAB_002f2878:
                uVar11 = *(uint *)((int)puVar36 + (uVar27 >> 3));
                uVar13 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                          (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar27 & 7);
                if (uVar13 < 0x8000000) {
                  uVar5 = (0x1f - LZCOUNT(uVar13 | 1)) * 2 - 0x1f;
                  uVar11 = (uVar27 + 0x20) - uVar5;
                  uVar5 = (uVar13 >> (uVar5 & 0xff)) - 1;
                  if (uVar12 <= uVar11) {
                    uVar11 = uVar12;
                  }
                }
                else {
                  uVar5 = (uint)(byte)(&DAT_0043fcb8)[uVar13 >> 0x17];
                  uVar11 = uVar27 + (byte)(&DAT_0043feb8)[uVar13 >> 0x17];
                  if (uVar12 <= uVar27 + (byte)(&DAT_0043feb8)[uVar13 >> 0x17]) {
                    uVar11 = uVar12;
                  }
                }
                puVar14[1] = -iVar30 - uVar5 << (uVar37 & 0xff);
                if (uVar37 != 0) goto LAB_002f28c0;
LAB_002f27aa:
                puVar14 = puVar14 + 2;
                piVar29 = piVar29 + 2;
              } while (puVar14 != local_d0 + ((local_c8 - 1U >> 1) + 1) * 2);
            }
          }
LAB_002f2922:
          local_54 = (int *)(iVar4 + 0xb084);
          iVar30 = *(int *)(iVar4 + 0xaf78);
          bVar43 = SBORROW4(iVar30,0x282);
          iVar24 = iVar30 + -0x282;
          if (iVar30 != 0x282) {
            bVar43 = SBORROW4(iVar30,1);
            iVar24 = iVar30 + -1;
          }
          if ((iVar30 != 0x282 && iVar30 != 1) && iVar24 < 0 == bVar43) {
            iVar19 = 1;
            iVar24 = 1 << (local_b8 & 0xff);
            iVar26 = iVar24 + -1;
            iVar24 = -iVar24;
            uVar37 = *puVar17 + 3;
            iVar30 = 1 << (*puVar17 + 2 & 0xff);
            *puVar17 = uVar37;
            piVar29 = local_c4;
            do {
              iVar39 = *piVar18;
              if (iVar19 <= *piVar18) {
                iVar39 = iVar19;
              }
              if (iVar39 < 1) {
                iVar39 = iVar30;
LAB_002f2b9c:
                iVar39 = iVar39 >> (uVar37 & 0xff);
                if (iVar26 <= iVar39) {
                  iVar39 = iVar26;
                }
              }
              else {
                local_b8 = 0;
                puVar14 = puVar17;
                piVar34 = piVar29;
                do {
                  puVar14 = puVar14 + 1;
                  piVar34 = piVar34 + -1;
                  local_b8 = *piVar34 * *puVar14 + local_b8;
                } while (puVar17 + iVar39 != puVar14);
                iVar39 = local_b8 + iVar30;
                if (-1 < (int)local_b8) goto LAB_002f2b9c;
                iVar39 = iVar39 + -1 >> (uVar37 & 0xff);
                if (iVar39 < iVar24) {
                  iVar39 = iVar24;
                }
              }
              iVar19 = iVar19 + 1;
              *piVar29 = iVar39 + *piVar29;
              if (iVar19 == local_c8) break;
              uVar37 = *puVar17;
              piVar29 = piVar29 + 1;
            } while( true );
          }
          if ((int)(uVar38 * 8 - uVar11) < 0) goto LAB_002f306c;
          local_d0 = local_d0 + 0x1000;
          iVar24 = local_90 + 1;
          local_c4 = local_c4 + 0x1000;
          local_c0 = local_c0 + 1;
          if (*(int *)(param_1 + 0x1a0) <= iVar24) goto LAB_002f2e60;
          uVar37 = auStack_38[iVar24];
          local_b8 = auStack_38[local_90 + 3];
          local_90 = iVar24;
        } while( true );
      }
      uVar37 = 0;
      auStack_38[1] = 0;
      auStack_38[3] = 0x10;
      if (*(int *)(param_1 + 0x1a0) == 1) {
        local_64 = 0;
        goto LAB_002f242c;
      }
      psVar20 = (short *)(local_48 + uVar16 * 2);
      goto switchD_002f2e76_default;
    }
    pcVar15 = "I\'m pedaling backwards\n";
LAB_002f3044:
    av_log(param_1,0x10,pcVar15);
    iVar23 = *(int *)(iVar23 + 0xb090);
    uVar38 = (uint)(0 < iVar23);
    goto LAB_002f2f16;
  }
  *(undefined4 *)(iVar23 + 0xb090) = 0;
  uVar38 = 0;
  iVar23 = 0;
LAB_002f2f16:
  param_2[0x13] = iVar23;
  *param_3 = uVar38;
  return *(int *)(param_4 + 0x1c);
LAB_002f2e60:
  iVar24 = uVar16 * 2;
  psVar20 = (short *)(local_48 + iVar24);
  iVar24 = iVar24 + local_44;
  switch(local_64) {
  case 1:
    psVar8 = (short *)(iVar24 + -2);
    sVar2 = *(short *)(iVar4 + 0xb088);
    puVar25 = (undefined4 *)(iVar4 + 0x6f74);
    sVar3 = *(short *)(iVar4 + 0xb084);
    puVar9 = (undefined4 *)(iVar4 + 0x2f74);
    psVar22 = psVar20;
    do {
      puVar9 = puVar9 + 1;
      puVar25 = puVar25 + 1;
      uVar33 = *puVar25;
      psVar21 = psVar22 + 1;
      *psVar22 = (short)*puVar9 + sVar3;
      psVar8 = psVar8 + 1;
      *psVar8 = (short)uVar33 + sVar2;
      psVar22 = psVar21;
    } while (psVar21 != psVar20 + local_c8);
    break;
  case 2:
    psVar8 = (short *)(iVar24 + -2);
    piVar18 = (int *)(iVar4 + 0x2f74);
    puVar9 = (undefined4 *)(iVar4 + 0x6f74);
    psVar22 = psVar20;
    do {
      piVar18 = piVar18 + 1;
      iVar24 = *piVar18;
      iVar30 = *local_54;
      *piVar18 = iVar24 + iVar30;
      uVar33 = *(undefined4 *)(iVar4 + 0xb088);
      puVar9 = puVar9 + 1;
      uVar35 = *puVar9;
      psVar21 = psVar22 + 1;
      sVar2 = (short)(iVar24 + iVar30);
      *psVar22 = sVar2;
      psVar8 = psVar8 + 1;
      *psVar8 = (sVar2 - (short)uVar33) - (short)uVar35;
      psVar22 = psVar21;
    } while (psVar21 != psVar20 + local_c8);
    break;
  case 3:
    psVar8 = (short *)(iVar24 + -2);
    uVar33 = *(undefined4 *)(iVar4 + 0xb088);
    puVar25 = (undefined4 *)(iVar4 + 0x6f74);
    uVar35 = *(undefined4 *)(iVar4 + 0xb084);
    puVar9 = (undefined4 *)(iVar4 + 0x2f74);
    psVar22 = psVar20;
    do {
      puVar9 = puVar9 + 1;
      puVar25 = puVar25 + 1;
      sVar2 = (short)*puVar9 + (short)uVar35;
      psVar21 = psVar22 + 1;
      *psVar22 = (short)*puVar25 + (short)uVar33 + sVar2;
      psVar8 = psVar8 + 1;
      *psVar8 = sVar2;
      psVar22 = psVar21;
    } while (psVar21 != psVar20 + local_c8);
    break;
  case 4:
    puVar7 = (undefined2 *)(iVar24 + -2);
    iVar24 = *(int *)(iVar4 + 0xb088);
    piVar18 = (int *)(iVar4 + 0x6f74);
    iVar30 = *(int *)(iVar4 + 0xb084);
    piVar29 = (int *)(iVar4 + 0x2f74);
    psVar8 = psVar20;
    do {
      piVar18 = piVar18 + 1;
      piVar29 = piVar29 + 1;
      uVar16 = iVar24 + *piVar18;
      uVar38 = uVar16 & 1 | (*piVar29 + iVar30) * 2;
      psVar22 = psVar8 + 1;
      *psVar8 = (short)((int)(uVar16 + uVar38) / 2);
      puVar7 = puVar7 + 1;
      *puVar7 = (short)((int)(uVar38 - uVar16) / 2);
      psVar8 = psVar22;
    } while (psVar22 != psVar20 + local_c8);
    break;
  default:
switchD_002f2e76_default:
    local_54 = (int *)(iVar4 + 0xb084);
    sVar2 = *(short *)local_54;
    puVar9 = (undefined4 *)(iVar4 + 0x2f74);
    psVar8 = psVar20;
    do {
      puVar9 = puVar9 + 1;
      psVar22 = psVar8 + 1;
      *psVar8 = (short)*puVar9 + sVar2;
      psVar8 = psVar22;
    } while (psVar22 != psVar20 + local_c8);
  }
  iVar24 = *piVar10;
  *(int *)(iVar4 + 0xb090) = *(int *)(iVar4 + 0xb090) + local_c8;
  local_7c = local_7c + 1;
  puVar36 = (uint *)((int)puVar36 + *local_94);
  local_8c = local_8c - *local_94;
  if (iVar24 <= local_7c) goto code_r0x002f2f06;
  goto LAB_002f23b4;
code_r0x002f2f06:
  iVar23 = *(int *)(iVar23 + 0xb090);
  if (iVar23 < 1) {
    uVar38 = 0;
  }
  else {
    uVar38 = 1;
  }
  goto LAB_002f2f16;
}
