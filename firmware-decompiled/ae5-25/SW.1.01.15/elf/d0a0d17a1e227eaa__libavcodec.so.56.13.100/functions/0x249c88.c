// 功能：内部函数：中止执行流程或报告断言失败；调用 av_dict_free、av_freep、FUN_002499fc、av_log、big，使用字符串 "MJPEG packet 0x%x too big (%d/%d), corrupt da…"，并访问全局量 LAB_00249de6，按多分支选择处理路径。
// 名称：FUN_00249c88
// 地址：0x249c88
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00249c88(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  char *__s1;
  void *pvVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  char *pcVar12;
  void *__src;
  undefined4 uVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  uint uVar16;
  byte *pbVar17;
  char cVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  void *__dest;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  uint uVar37;
  byte *pbVar38;
  byte *pbVar39;
  size_t __n;
  int iVar40;
  int *piVar41;
  uint local_5c;
  int local_58;
  uint local_54;
  undefined4 local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  uint local_40;

  iVar26 = *(int *)(param_1 + 0x3c);
  uVar27 = *(uint *)(param_4 + 0x18);
  iVar32 = *(int *)(param_4 + 0x1c);
  uVar5 = iVar26 + 0x710;
  uVar37 = uVar27 + iVar32;
  av_dict_free();
  av_freep(iVar26 + 0x714);
  *(undefined4 *)(iVar26 + 0x334) = 0xffffffff;
  local_5c = uVar27;
  while ((local_5c < uVar37 &&
         (uVar6 = FUN_002499fc(iVar26,&local_5c,uVar37,&local_58,&local_54), -1 < (int)uVar6))) {
    if (0xfffffff < (int)local_54) {
      av_log(param_1,0x10,"MJPEG packet 0x%x too big (%d/%d), corrupt data?\n",uVar6,local_54,iVar32
            );
      return -0x41444e49;
    }
    uVar7 = uVar37 - local_5c;
    av_log(param_1,0x30,"marker=%x avail_size_in_buf=%td\n",uVar6,uVar7);
    if ((0xfffffff < local_54) || (uVar19 = local_54 * 8, 0x7ffffff7 < uVar19 || local_58 == 0)) {
      *(undefined4 *)(iVar26 + 0x18) = 8;
      *(undefined4 *)(iVar26 + 8) = 0;
      *(undefined4 *)(iVar26 + 0x14) = 0;
      *(undefined4 *)(iVar26 + 0xc) = 0;
      iVar28 = -0x41444e49;
      *(undefined4 *)(iVar26 + 0x10) = 0;
      av_log(param_1,0x10,"invalid buffer\n",0,uVar7);
      goto LAB_00249de6;
    }
    *(int *)(iVar26 + 8) = local_58;
    *(uint *)(iVar26 + 0x14) = uVar19;
    iVar28 = *(int *)(*(int *)(iVar26 + 4) + 0x2b0);
    *(int *)(iVar26 + 0xc) = local_58 + ((int)uVar19 >> 3);
    *(uint *)(iVar26 + 0x18) = uVar19 + 8;
    *(undefined4 *)(iVar26 + 0x10) = 0;
    *(uint *)(iVar26 + 0x1c) = uVar6;
    if (-1 < iVar28 << 0x17) {
      if (uVar6 - 0xd0 < 8) goto LAB_00249f6e;
LAB_00249e4a:
      if (uVar6 - 0xe0 < 0x10) {
        uVar20 = *(uint *)(iVar26 + 0x10);
        iVar28 = *(int *)(iVar26 + 8);
        uVar21 = *(uint *)(iVar26 + 0x18);
        uVar22 = *(uint *)(iVar28 + (uVar20 >> 3));
        uVar19 = uVar20 + 0x10;
        if (uVar21 <= uVar20 + 0x10) {
          uVar19 = uVar21;
        }
        *(uint *)(iVar26 + 0x10) = uVar19;
        uVar22 = (uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                 uVar22 >> 0x18) << (uVar20 & 7);
        uVar20 = uVar22 >> 0x10;
        if ((uVar22 < 0x60000) || ((int)(*(int *)(iVar26 + 0x14) - uVar19) < (int)(uVar20 * 8)))
        goto LAB_00249e5a;
        uVar34 = *(uint *)(iVar28 + (uVar19 >> 3));
        uVar22 = uVar19 + 0x10;
        if (uVar21 <= uVar19 + 0x10) {
          uVar22 = uVar21;
        }
        *(uint *)(iVar26 + 0x10) = uVar22;
        uVar29 = *(uint *)(iVar28 + (uVar22 >> 3));
        uVar34 = (uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
                 uVar34 >> 0x18) << (uVar19 & 7);
        uVar19 = uVar22 + 0x10;
        if (uVar21 <= uVar22 + 0x10) {
          uVar19 = uVar21;
        }
        *(uint *)(iVar26 + 0x10) = uVar19;
        uVar21 = (uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 | (uVar29 >> 0x10 & 0xff) << 8 |
                 uVar29 >> 0x18) << (uVar22 & 7);
        iVar28 = uVar20 - 6;
        uVar19 = uVar21 >> 0x10;
        uVar22 = uVar34 & 0xffff0000 | uVar19;
        if (*(int *)(*(int *)(iVar26 + 4) + 0x2b0) << 0x17 < 0) {
          av_get_codec_tag_string
                    (&local_48,0x20,
                     uVar19 << 0x18 | (uVar21 >> 0x18) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
                     uVar34 >> 0x18);
          uVar7 = uVar22;
          av_log(*(undefined4 *)(iVar26 + 4),0x30,"APPx (%s / %8X) len=%d\n",&local_48,uVar22,iVar28
                );
        }
        if (uVar22 == 0x41564931) {
          uVar21 = *(uint *)(iVar26 + 0x10);
          iVar31 = uVar20 - 7;
          *(undefined4 *)(iVar26 + 0x6ec) = 1;
          uVar22 = *(uint *)(*(int *)(iVar26 + 8) + (uVar21 >> 3));
          uVar19 = *(uint *)(iVar26 + 0x18);
          if (uVar21 + 8 <= *(uint *)(iVar26 + 0x18)) {
            uVar19 = uVar21 + 8;
          }
          *(uint *)(iVar26 + 0x10) = uVar19;
          av_log(*(undefined4 *)(iVar26 + 4),0x30,"polarity %d\n",
                 ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                  uVar22 >> 0x18) << (uVar21 & 7)) >> 0x18,uVar7);
LAB_0024a768:
          iVar28 = iVar31;
          if (iVar31 < 0) {
            av_log(*(undefined4 *)(iVar26 + 4),0x10,
                   "mjpeg: error, decode_app parser read over the end\n");
            goto LAB_00249e5a;
          }
        }
        else {
          if (uVar22 == 0x4a464946) {
            uVar21 = *(uint *)(iVar26 + 0x18);
            uVar19 = *(int *)(iVar26 + 0x10) + 8;
            iVar35 = *(int *)(iVar26 + 8);
            iVar31 = *(int *)(iVar26 + 4);
            if (uVar21 <= uVar19) {
              uVar19 = uVar21;
            }
            *(uint *)(iVar26 + 0x10) = uVar19;
            uVar22 = uVar19 + 8;
            if (uVar21 <= uVar19 + 8) {
              uVar22 = uVar21;
            }
            uVar34 = uVar22 + 8;
            if (uVar21 <= uVar22 + 8) {
              uVar34 = uVar21;
            }
            uVar25 = *(uint *)(iVar35 + (uVar19 >> 3));
            *(uint *)(iVar26 + 0x10) = uVar22;
            uVar36 = *(uint *)(iVar35 + (uVar22 >> 3));
            uVar29 = uVar34 + 8;
            if (uVar21 <= uVar34 + 8) {
              uVar29 = uVar21;
            }
            *(uint *)(iVar26 + 0x10) = uVar29;
            uVar16 = *(uint *)(iVar35 + (uVar29 >> 3));
            uVar34 = uVar29 + 0x10;
            if (uVar21 <= uVar29 + 0x10) {
              uVar34 = uVar21;
            }
            *(uint *)(iVar26 + 0x10) = uVar34;
            *(uint *)(iVar31 + 0xe0) =
                 ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                  uVar16 >> 0x18) << (uVar29 & 7)) >> 0x10;
            uVar29 = uVar34 + 0x10;
            if (uVar21 <= uVar34 + 0x10) {
              uVar29 = uVar21;
            }
            uVar13 = *(undefined4 *)(iVar31 + 0xe0);
            uVar21 = *(uint *)(iVar35 + (uVar34 >> 3));
            *(uint *)(iVar26 + 0x10) = uVar29;
            *(uint *)(iVar31 + 0xe4) =
                 ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                  uVar21 >> 0x18) << (uVar34 & 7)) >> 0x10;
            FUN_0033fb58(iVar31,uVar13);
            iVar31 = *(int *)(iVar26 + 4);
            if (*(int *)(iVar31 + 0x2b0) << 0x1f < 0) {
              uVar7 = ((uVar36 << 0x18 | (uVar36 >> 8 & 0xff) << 0x10 | (uVar36 >> 0x10 & 0xff) << 8
                       | uVar36 >> 0x18) << (uVar22 & 7)) >> 0x18;
              av_log(iVar31,0x20,"mjpeg: JFIF header found (version: %x.%x) SAR=%d/%d\n",
                     ((uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 | (uVar25 >> 0x10 & 0xff) << 8
                      | uVar25 >> 0x18) << (uVar19 & 7)) >> 0x18,uVar7,
                     *(undefined4 *)(iVar31 + 0xe0),*(undefined4 *)(iVar31 + 0xe4));
            }
            uVar21 = *(uint *)(iVar26 + 0x10);
            uVar22 = *(uint *)(iVar26 + 0x18);
            uVar19 = uVar21 + 8;
            if (uVar22 <= uVar21 + 8) {
              uVar19 = uVar22;
            }
            uVar29 = *(uint *)(*(int *)(iVar26 + 8) + (uVar21 >> 3));
            *(uint *)(iVar26 + 0x10) = uVar19;
            uVar36 = *(uint *)(*(int *)(iVar26 + 8) + (uVar19 >> 3));
            uVar34 = uVar19 + 8;
            if (uVar22 <= uVar19 + 8) {
              uVar34 = uVar22;
            }
            uVar21 = ((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 | (uVar29 >> 0x10 & 0xff) << 8
                      | uVar29 >> 0x18) << (uVar21 & 7)) >> 0x18;
            *(uint *)(iVar26 + 0x10) = uVar34;
            uVar19 = ((uVar36 << 0x18 | (uVar36 >> 8 & 0xff) << 0x10 | (uVar36 >> 0x10 & 0xff) << 8
                      | uVar36 >> 0x18) << (uVar19 & 7)) >> 0x18;
            if (uVar19 == 0 || uVar21 == 0) {
              iVar31 = uVar20 - 0x10;
            }
            else {
              iVar31 = uVar20 - 0x10;
              iVar35 = uVar19 * uVar21 * -3;
              if (0 < iVar31 + iVar35) {
                iVar31 = iVar35 + iVar28 + -10;
              }
            }
            goto LAB_0024a768;
          }
          if (uVar22 != 0x41646f62) {
            if (uVar22 != 0x4c4a4946) {
              if (uVar22 == 0x726c6f63) {
                if (iVar28 == 0) goto LAB_00249e5a;
                uVar21 = *(uint *)(iVar26 + 0x10);
                uVar22 = *(uint *)(*(int *)(iVar26 + 8) + (uVar21 >> 3));
                uVar19 = *(uint *)(iVar26 + 0x18);
                if (uVar21 + 8 <= *(uint *)(iVar26 + 0x18)) {
                  uVar19 = uVar21 + 8;
                }
                iVar28 = *(int *)(*(int *)(iVar26 + 4) + 0x2b0);
                *(uint *)(iVar26 + 0x10) = uVar19;
                uVar19 = ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 |
                           (uVar22 >> 0x10 & 0xff) << 8 | uVar22 >> 0x18) << (uVar21 & 7)) >> 0x18;
                *(uint *)(iVar26 + 0x32c) = uVar19;
                if (iVar28 << 0x1f < 0) {
                  av_log(*(int *)(iVar26 + 4),0x20,"COLR %d\n",uVar19,uVar7);
                }
              }
              else {
                if (iVar28 == 0 || uVar22 != 0x6d726678) goto LAB_0024a05a;
                uVar21 = *(uint *)(iVar26 + 0x10);
                uVar22 = *(uint *)(*(int *)(iVar26 + 8) + (uVar21 >> 3));
                uVar19 = *(uint *)(iVar26 + 0x18);
                if (uVar21 + 8 <= *(uint *)(iVar26 + 0x18)) {
                  uVar19 = uVar21 + 8;
                }
                iVar28 = *(int *)(*(int *)(iVar26 + 4) + 0x2b0);
                uVar21 = ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 |
                           (uVar22 >> 0x10 & 0xff) << 8 | uVar22 >> 0x18) << (uVar21 & 7)) >> 0x18;
                *(uint *)(iVar26 + 0x10) = uVar19;
                *(uint *)(iVar26 + 0x330) = uVar21;
                if (iVar28 << 0x1f < 0) {
                  av_log(*(int *)(iVar26 + 4),0x20,"XFRM %d\n",uVar21,uVar7);
                }
              }
              iVar28 = uVar20 - 7;
              goto LAB_0024a084;
            }
            iVar28 = *(int *)(iVar26 + 0x314);
            iVar35 = *(int *)(iVar26 + 0x324);
            iVar31 = *(int *)(*(int *)(iVar26 + 4) + 0x2b0);
            if (iVar31 << 0x1f < 0) {
              av_log(*(int *)(iVar26 + 4),0x20,"Pegasus lossless jpeg header found\n",iVar31,uVar7);
            }
            uVar21 = *(uint *)(iVar26 + 0x18);
            uVar19 = *(int *)(iVar26 + 0x10) + 0x10;
            if (uVar21 <= uVar19) {
              uVar19 = uVar21;
            }
            uVar22 = uVar19 + 0x10;
            if (uVar21 <= uVar19 + 0x10) {
              uVar22 = uVar21;
            }
            uVar19 = uVar22 + 0x10;
            if (uVar21 <= uVar22 + 0x10) {
              uVar19 = uVar21;
            }
            uVar22 = uVar19 + 0x10;
            if (uVar21 <= uVar19 + 0x10) {
              uVar22 = uVar21;
            }
            *(uint *)(iVar26 + 0x10) = uVar22;
            uVar19 = uVar22 + 8;
            if (uVar21 <= uVar22 + 8) {
              uVar19 = uVar21;
            }
            uVar21 = *(uint *)(*(int *)(iVar26 + 8) + (uVar22 >> 3));
            *(uint *)(iVar26 + 0x10) = uVar19;
            uVar19 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8
                      | uVar21 >> 0x18) << (uVar22 & 7)) >> 0x18;
            if (uVar19 == 1) {
              iVar35 = 0;
              iVar28 = 1;
            }
            else if (uVar19 == 2) {
              iVar35 = 1;
              iVar28 = iVar35;
            }
            else {
              av_log(*(undefined4 *)(iVar26 + 4),0x10,"unknown colorspace %d\n",uVar19,uVar7);
            }
            iVar31 = uVar20 - 0xf;
            if ((*(int *)(iVar26 + 0x444) == 0) ||
               ((iVar23 = *(int *)(iVar26 + 0x314), iVar23 == iVar28 &&
                (iVar23 = *(int *)(iVar26 + 0x324), iVar23 == iVar35)))) {
              *(int *)(iVar26 + 0x314) = iVar28;
              *(int *)(iVar26 + 0x324) = iVar35;
            }
            else {
              av_log(*(undefined4 *)(iVar26 + 4),0x18,"Mismatching LJIF tag\n",iVar23,uVar7);
            }
            goto LAB_0024a768;
          }
          uVar29 = *(uint *)(iVar26 + 0x10);
          uVar19 = *(uint *)(iVar26 + 0x18);
          uVar34 = *(uint *)(*(int *)(iVar26 + 8) + (uVar29 >> 3));
          uVar21 = uVar29 + 8;
          if (uVar19 <= uVar29 + 8) {
            uVar21 = uVar19;
          }
          *(uint *)(iVar26 + 0x10) = uVar21;
          if (((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 | (uVar34 >> 0x10 & 0xff) << 8 |
               uVar34 >> 0x18) << (uVar29 & 7)) >> 0x18 == 0x65) {
            uVar22 = uVar21 + 0x10;
            if (uVar19 <= uVar21 + 0x10) {
              uVar22 = uVar19;
            }
            uVar21 = uVar22 + 0x10;
            if (uVar19 <= uVar22 + 0x10) {
              uVar21 = uVar19;
            }
            uVar22 = uVar21 + 0x10;
            if (uVar19 <= uVar21 + 0x10) {
              uVar22 = uVar19;
            }
            *(uint *)(iVar26 + 0x10) = uVar22;
            uVar21 = *(uint *)(*(int *)(iVar26 + 8) + (uVar22 >> 3));
            if (uVar22 + 8 <= uVar19) {
              uVar19 = uVar22 + 8;
            }
            *(uint *)(iVar26 + 0x10) = uVar19;
            iVar28 = *(int *)(*(int *)(iVar26 + 4) + 0x2b0);
            uVar19 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8
                      | uVar21 >> 0x18) << (uVar22 & 7)) >> 0x18;
            *(uint *)(iVar26 + 0x334) = uVar19;
            if (iVar28 << 0x1f < 0) {
              av_log(*(int *)(iVar26 + 4),0x20,"mjpeg: Adobe header found, transform=%d\n",uVar19,
                     uVar7);
            }
            iVar31 = uVar20 - 0xd;
            goto LAB_0024a768;
          }
LAB_0024a05a:
          if (*(int *)(iVar26 + 0x1c) == 0xe3) {
            if (9 < iVar28 && uVar22 == 0x5f4a5053) {
              iVar28 = *(int *)(*(int *)(iVar26 + 4) + 0x2b0);
              if (iVar28 << 0x1f < 0) {
                av_log(*(int *)(iVar26 + 4),0x20,"_JPSJPS_\n",iVar28,uVar7);
              }
              iVar31 = uVar20 - 0x10;
              uVar19 = *(uint *)(iVar26 + 0x18);
              uVar21 = *(int *)(iVar26 + 0x10) + 0x20;
              iVar28 = *(int *)(iVar26 + 8);
              if (uVar19 <= uVar21) {
                uVar21 = uVar19;
              }
              uVar22 = uVar21 + 0x10;
              if (uVar19 <= uVar21 + 0x10) {
                uVar22 = uVar19;
              }
              uVar21 = uVar22 + 8;
              if (uVar19 <= uVar22 + 8) {
                uVar21 = uVar19;
              }
              *(uint *)(iVar26 + 0x10) = uVar21;
              uVar22 = uVar21 + 8;
              if (uVar19 <= uVar21 + 8) {
                uVar22 = uVar19;
              }
              uVar34 = *(uint *)(iVar28 + (uVar21 >> 3));
              *(uint *)(iVar26 + 0x10) = uVar22;
              uVar20 = uVar22 + 8;
              if (uVar19 <= uVar22 + 8) {
                uVar20 = uVar19;
              }
              uVar29 = *(uint *)(iVar28 + (uVar22 >> 3));
              *(uint *)(iVar26 + 0x10) = uVar20;
              if (uVar20 + 8 <= uVar19) {
                uVar19 = uVar20 + 8;
              }
              uVar36 = *(uint *)(iVar28 + (uVar20 >> 3));
              *(uint *)(iVar26 + 0x10) = uVar19;
              puVar10 = (undefined4 *)av_stereo3d_alloc();
              *(undefined4 **)(iVar26 + 0x714) = puVar10;
              if (puVar10 != (undefined4 *)0x0) {
                uVar19 = ((uVar36 << 0x18 | (uVar36 >> 8 & 0xff) << 0x10 |
                           (uVar36 >> 0x10 & 0xff) << 8 | uVar36 >> 0x18) << (uVar20 & 7)) >> 0x18;
                if (uVar19 == 0) {
                  *puVar10 = 0;
                }
                else if (uVar19 == 1) {
                  uVar19 = ((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 |
                             (uVar29 >> 0x10 & 0xff) << 8 | uVar29 >> 0x18) << (uVar22 & 7)) >> 0x18
                  ;
                  if (uVar19 == 2) {
                    *puVar10 = 1;
                  }
                  else if (uVar19 == 3) {
                    *puVar10 = 2;
                  }
                  else if (uVar19 == 1) {
                    *puVar10 = 6;
                  }
                  if (-1 < (int)(((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 |
                                   (uVar34 >> 0x10 & 0xff) << 8 | uVar34 >> 0x18) << (uVar21 & 7))
                                << 5)) {
                    puVar10[1] = 1;
                  }
                }
              }
              goto LAB_0024a768;
            }
          }
          else if (*(int *)(iVar26 + 0x1c) == 0xe1) {
            if (uVar22 == 0x45786966 && 1 < iVar28) {
              iVar31 = uVar20 - 8;
              uVar21 = *(uint *)(iVar26 + 0x18);
              uVar19 = *(int *)(iVar26 + 0x10) + 0x10;
              if (uVar21 <= uVar19) {
                uVar19 = uVar21;
              }
              if (((-uVar19 & 7) != 0) && (uVar19 = uVar19 + (-uVar19 & 7), uVar21 <= uVar19)) {
                uVar19 = uVar21;
              }
              *(uint *)(iVar26 + 0x10) = uVar19;
              uVar19 = *(int *)(iVar26 + 8) + ((int)uVar19 >> 3);
              if (iVar31 < 0) {
                av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0",
                       "libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              local_44 = uVar19 + iVar31;
              local_48 = uVar19;
              local_40 = uVar19;
              iVar28 = FUN_003336cc(&local_48,&local_50,&local_4c);
              if (iVar28 == 0) {
                local_48 = local_40;
                if (-1 < (int)local_4c) {
                  if ((int)local_4c < (int)(local_44 - local_40)) {
                    local_48 = local_40 + local_4c;
                  }
                  else {
                    local_48 = local_40 + (local_44 - local_40);
                  }
                }
                uVar7 = uVar5;
                iVar28 = avpriv_exif_decode_ifd
                                   (*(undefined4 *)(iVar26 + 4),&local_48,local_50,0,uVar5);
                if (iVar28 < 0) {
                  av_log(*(undefined4 *)(iVar26 + 4),0x10,"mjpeg: error decoding EXIF data\n");
                }
              }
              else {
                av_log(*(undefined4 *)(iVar26 + 4),0x10,"mjpeg: invalid TIFF header in EXIF data\n")
                ;
              }
              iVar31 = iVar31 - (local_48 - local_40);
              uVar21 = *(int *)(iVar26 + 0x10) + (local_48 - local_40) * 8;
              uVar19 = *(uint *)(iVar26 + 0x18);
              if (uVar21 <= *(uint *)(iVar26 + 0x18)) {
                uVar19 = uVar21;
              }
              *(uint *)(iVar26 + 0x10) = uVar19;
            }
            else {
              if (iVar28 < 0x21) goto LAB_0024a084;
              uVar22 = *(uint *)(iVar26 + 0x10);
              iVar31 = uVar20 - 10;
              uVar21 = *(uint *)(iVar26 + 0x18);
              uVar20 = *(uint *)(*(int *)(iVar26 + 8) + (uVar22 >> 3));
              uVar19 = uVar22 + 0x10;
              if (uVar21 <= uVar22 + 0x10) {
                uVar19 = uVar21;
              }
              *(uint *)(iVar26 + 0x10) = uVar19;
              uVar29 = *(uint *)(*(int *)(iVar26 + 8) + (uVar19 >> 3));
              uVar34 = uVar19 + 0x10;
              if (uVar21 <= uVar19 + 0x10) {
                uVar34 = uVar21;
              }
              *(uint *)(iVar26 + 0x10) = uVar34;
              if (((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
                   uVar20 >> 0x18) << (uVar22 & 7) & 0xffff0000 |
                  ((uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 | (uVar29 >> 0x10 & 0xff) << 8 |
                   uVar29 >> 0x18) << (uVar19 & 7)) >> 0x10) == 0x6d6a7067) {
                iVar28 = *(int *)(*(int *)(iVar26 + 4) + 0x2b0) << 0x1f;
                if (iVar28 < 0) {
                  av_log(*(int *)(iVar26 + 4),0x20,"mjpeg: Apple MJPEG-A header found\n",iVar28,
                         uVar7);
                }
              }
            }
            goto LAB_0024a768;
          }
        }
LAB_0024a084:
        iVar28 = iVar28 + -1;
        if (0 < iVar28) {
          uVar19 = *(uint *)(iVar26 + 0x10);
          do {
            uVar19 = uVar19 + 8;
            if (*(uint *)(iVar26 + 0x18) <= uVar19) {
              uVar19 = *(uint *)(iVar26 + 0x18);
            }
            iVar28 = iVar28 + -1;
          } while (iVar28 != 0);
          *(uint *)(iVar26 + 0x10) = uVar19;
        }
        goto LAB_00249e5a;
      }
      if (uVar6 != 0xfe) goto LAB_00249e5a;
      uVar19 = *(uint *)(iVar26 + 0x10);
      uVar6 = *(uint *)(*(int *)(iVar26 + 8) + (uVar19 >> 3));
      uVar21 = (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18) << (uVar19 & 7);
      uVar6 = uVar19 + 0x10;
      if (*(uint *)(iVar26 + 0x18) <= uVar19 + 0x10) {
        uVar6 = *(uint *)(iVar26 + 0x18);
      }
      uVar19 = uVar21 >> 0x10;
      *(uint *)(iVar26 + 0x10) = uVar6;
      if ((0x1ffff < uVar21) &&
         (iVar28 = uVar19 - 2, iVar28 * 8 <= (int)(*(int *)(iVar26 + 0x14) - uVar6))) {
        __s1 = (char *)av_malloc(uVar19 - 1);
        if (__s1 != (char *)0x0) {
          if (iVar28 == 0) {
            pcVar12 = __s1;
LAB_0024a478:
            *pcVar12 = '\0';
          }
          else {
            pcVar12 = __s1 + -1;
            do {
              uVar21 = *(uint *)(iVar26 + 0x10);
              uVar22 = *(uint *)(*(int *)(iVar26 + 8) + (uVar21 >> 3));
              uVar6 = *(uint *)(iVar26 + 0x18);
              if (uVar21 + 8 <= *(uint *)(iVar26 + 0x18)) {
                uVar6 = uVar21 + 8;
              }
              *(uint *)(iVar26 + 0x10) = uVar6;
              uVar6 = (uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8
                      | uVar22 >> 0x18) << (uVar21 & 7);
              pcVar12 = pcVar12 + 1;
              *pcVar12 = (char)(uVar6 >> 0x18);
            } while (pcVar12 != __s1 + (uVar19 - 3));
            if (uVar6 >> 0x18 != 10) {
              pcVar12 = __s1 + iVar28;
              goto LAB_0024a478;
            }
            *pcVar12 = '\0';
          }
          if (*(int *)(*(int *)(iVar26 + 4) + 0x2b0) << 0x1f < 0) {
            av_log(*(int *)(iVar26 + 4),0x20,"comment: \'%s\'\n",__s1,uVar7);
          }
          iVar28 = strncmp(__s1,"AVID",4);
          if (iVar28 == 0) {
            *(undefined4 *)(iVar26 + 0x6ec) = 1;
            if (uVar19 < 0xf) {
              iVar28 = *(int *)(iVar26 + 4);
              if (*(int *)(iVar28 + 0x2b0) << 0x1f < 0) {
                uVar6 = 0xffffffff;
                goto LAB_0024aed2;
              }
            }
            else {
              cVar18 = __s1[0xc];
              if (cVar18 == '\x01') {
                *(undefined4 *)(iVar26 + 0x6f4) = 1;
                cVar18 = __s1[0xc];
              }
              if (cVar18 == '\x02') {
                *(undefined4 *)(iVar26 + 0x6f4) = 0;
              }
              iVar28 = *(int *)(iVar26 + 4);
              if (*(int *)(iVar28 + 0x2b0) << 0x1f < 0) {
                uVar6 = (uint)(byte)__s1[0xc];
LAB_0024aed2:
                av_log(iVar28,0x20,"AVID: len:%d %d\n",uVar19,uVar6);
              }
            }
          }
          else {
            iVar28 = strcmp(__s1,"CS=ITU601");
            if (iVar28 == 0) {
              *(undefined4 *)(iVar26 + 0x6f0) = 1;
            }
            else {
              iVar28 = strncmp(__s1,"Intel(R) JPEG Library, version 1",0x20);
              if (((iVar28 == 0) && (*(int *)(*(int *)(iVar26 + 4) + 0x34) != 0)) ||
                 (iVar28 = strncmp(__s1,"Metasoft MJPEG Codec",0x14), iVar28 == 0)) {
                *(undefined4 *)(iVar26 + 0x700) = 1;
              }
            }
          }
          av_free(__s1);
          uVar6 = *(uint *)(iVar26 + 0x10);
          goto LAB_00249d5a;
        }
        goto switchD_00249e6c_caseD_cc;
      }
      goto LAB_00249d5a;
    }
    av_log(param_1,0x30,"startcode: %X\n",uVar6,uVar7);
    if (7 < uVar6 - 0xd0) goto LAB_00249e4a;
LAB_00249f6e:
    av_log(param_1,0x30,"restart marker: %d\n",uVar6 & 0xf,uVar7);
LAB_00249e5a:
    switch(uVar6) {
    case 0xc0:
    case 0xc1:
      *(undefined4 *)(iVar26 + 0x308) = 0;
      *(undefined4 *)(iVar26 + 0x30c) = 0;
      *(undefined4 *)(iVar26 + 0x310) = 0;
      iVar28 = FUN_002465f4(iVar26);
      iVar31 = iVar28;
      goto joined_r0x0024a158;
    case 0xc2:
      *(undefined4 *)(iVar26 + 0x308) = 0;
      *(undefined4 *)(iVar26 + 0x30c) = 0;
      uVar13 = 1;
      goto LAB_0024a118;
    case 0xc3:
      uVar13 = 0;
      *(undefined4 *)(iVar26 + 0x308) = 1;
      *(undefined4 *)(iVar26 + 0x30c) = 0;
      goto LAB_0024a118;
    case 0xc4:
      iVar28 = FUN_002460ec(iVar26);
      if (iVar28 < 0) {
        av_log(param_1,0x10,"huffman table decode error\n");
        goto LAB_00249de6;
      }
      break;
    case 0xc5:
    case 0xc6:
    case 199:
    case 200:
    case 0xc9:
    case 0xca:
    case 0xcb:
    case 0xcd:
    case 0xce:
    case 0xcf:
      av_log(param_1,0x10,"mjpeg: unsupported coding type (%x)\n",uVar6,uVar7);
      break;
    case 0xd8:
      uVar6 = *(uint *)(iVar26 + 0x10);
      *(undefined4 *)(iVar26 + 0x6e4) = 0;
      *(undefined4 *)(iVar26 + 0x6e8) = 0;
      goto LAB_00249d5a;
    case 0xd9:
      goto switchD_00249e6c_caseD_d9;
    case 0xda:
      *(int *)(iVar26 + 0x6fc) = *(int *)(iVar26 + 0x6fc) + 1;
      iVar28 = FUN_0024761c(iVar26,0,0);
      if (iVar28 < 0) {
        iVar31 = *(int *)(param_1 + 0x2b8) << 0x1c;
        goto joined_r0x0024a158;
      }
      break;
    case 0xdb:
      FUN_00245f88(iVar26);
      uVar6 = *(uint *)(iVar26 + 0x10);
      goto LAB_00249d5a;
    case 0xdd:
      uVar21 = *(uint *)(iVar26 + 0x10);
      uVar19 = *(uint *)(iVar26 + 0x18);
      uVar22 = *(uint *)(*(int *)(iVar26 + 8) + (uVar21 >> 3));
      uVar6 = uVar21 + 0x10;
      if (uVar19 <= uVar21 + 0x10) {
        uVar6 = uVar19;
      }
      *(uint *)(iVar26 + 0x10) = uVar6;
      if (((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
           uVar22 >> 0x18) << (uVar21 & 7)) >> 0x10 == 4) {
        uVar22 = *(uint *)(*(int *)(iVar26 + 8) + (uVar6 >> 3));
        uVar21 = uVar6 + 0x10;
        if (uVar19 <= uVar6 + 0x10) {
          uVar21 = uVar19;
        }
        *(uint *)(iVar26 + 0x10) = uVar21;
        *(undefined4 *)(iVar26 + 0x6e8) = 0;
        uVar6 = ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                 uVar22 >> 0x18) << (uVar6 & 7)) >> 0x10;
        *(uint *)(iVar26 + 0x6e4) = uVar6;
        av_log(*(undefined4 *)(iVar26 + 4),0x30,"restart interval: %d\n",uVar6,uVar7);
        uVar6 = *(uint *)(iVar26 + 0x10);
      }
      goto LAB_00249d5a;
    case 0xf7:
      *(undefined4 *)(iVar26 + 0x308) = 1;
      *(undefined4 *)(iVar26 + 0x30c) = 1;
      uVar13 = 0;
LAB_0024a118:
      *(undefined4 *)(iVar26 + 0x310) = uVar13;
      iVar28 = FUN_002465f4(iVar26);
      iVar31 = iVar28;
joined_r0x0024a158:
      if (iVar31 < 0) {
LAB_00249de6:
        *(undefined4 *)(iVar26 + 0x444) = 0;
        return iVar28;
      }
      break;
    case 0xf8:
      iVar28 = FUN_00233a24(iVar26);
      iVar31 = iVar28;
      goto joined_r0x0024a158;
    }
switchD_00249e6c_caseD_cc:
    uVar6 = *(uint *)(iVar26 + 0x10);
LAB_00249d5a:
    iVar28 = uVar6 + 0xe;
    if (-1 < (int)(uVar6 + 7)) {
      iVar28 = uVar6 + 7;
    }
    local_5c = local_5c + (iVar28 >> 3);
    av_log(param_1,0x30,"marker parser used %d bytes (%d bits)\n",iVar28 >> 3,uVar6);
  }
  if ((*(int *)(iVar26 + 0x444) == 0) || (*(int *)(iVar26 + 0x6fc) == 0)) {
    av_log(param_1,8,"No JPEG data found in image\n");
    return -0x41444e49;
  }
  av_log(param_1,0x18,"EOI missing, emulating\n");
switchD_00249e6c_caseD_d9:
  *(undefined4 *)(iVar26 + 0x6fc) = 0;
  if (*(int *)(iVar26 + 0x444) == 0) {
    av_log(param_1,0x18,"Found EOI before any SOF, ignoring\n");
    uVar6 = *(uint *)(iVar26 + 0x10);
    goto LAB_00249d5a;
  }
  if ((*(int *)(iVar26 + 0x300) != 0) &&
     (uVar6 = *(uint *)(iVar26 + 0x304) ^ 1, *(uint *)(iVar26 + 0x304) = uVar6,
     uVar6 == (*(int *)(iVar26 + 0x6f4) == 0))) goto switchD_00249e6c_caseD_cc;
  iVar32 = av_frame_ref(param_2,*(undefined4 *)(iVar26 + 0x440));
  if (iVar32 < 0) {
    return iVar32;
  }
  *param_3 = 1;
  *(undefined4 *)(iVar26 + 0x444) = 0;
  if (*(int *)(iVar26 + 0x308) == 0) {
    iVar32 = *(int *)(iVar26 + 0x2ec);
    if (*(int *)(iVar26 + 0x2ec) < *(int *)(iVar26 + 0x2f0)) {
      iVar32 = *(int *)(iVar26 + 0x2f0);
    }
    if (iVar32 < *(int *)(iVar26 + 0x2e8)) {
      iVar32 = *(int *)(iVar26 + 0x2e8);
    }
    iVar31 = *(int *)(iVar26 + 0x350) + 0xf;
    iVar28 = *(int *)(iVar26 + 0x350) + 0x1e;
    if (-1 < iVar31) {
      iVar28 = iVar31;
    }
    iVar31 = av_buffer_alloc(iVar28 >> 4);
    if (iVar31 != 0) {
      memset(*(void **)(iVar31 + 4),iVar32,iVar28 >> 4);
      av_frame_set_qp_table(param_2,iVar31,0,0);
    }
    if (*(int *)(param_1 + 0x2b0) << 0x1b < 0) {
      av_log(param_1,0x30,"QP: %d\n",iVar32);
    }
  }
  iVar32 = av_pix_fmt_desc_get(*(undefined4 *)(*(int *)(iVar26 + 4) + 0x8c));
  if (*(int *)(iVar26 + 0x318) == 0) {
    iVar32 = *(int *)(iVar26 + 0x31c);
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x8c);
    uVar7 = (uint)(uVar6 != 299);
    if (uVar6 < 0xf) {
      uVar19 = ~(0x5021U >> (uVar6 & 0xff)) & 1;
    }
    else {
      uVar19 = 1;
    }
    if (uVar6 == 0x36) {
      uVar7 = 0;
    }
    if (uVar6 == 0x68) {
      uVar7 = 0;
    }
    if (uVar6 == 0x52) {
      uVar7 = 0;
    }
    if (uVar6 == 0x13d) {
      uVar7 = 0;
    }
    if ((uVar19 & uVar7 & 2 < uVar6 - 0x21) != 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",
             "avctx->pix_fmt == AV_PIX_FMT_YUVJ444P || avctx->pix_fmt == AV_PIX_FMT_YUV444P || avctx->pix_fmt == AV_PIX_FMT_YUVJ440P || avctx->pix_fmt == AV_PIX_FMT_YUV440P || avctx->pix_fmt == AV_PIX_FMT_YUVA444P || avctx->pix_fmt == AV_PIX_FMT_YUVJ420P || avctx->pix_fmt == AV_PIX_FMT_YUV420P || avctx->pix_fmt == AV_PIX_FMT_YUV420P16LE|| avctx->pix_fmt == AV_PIX_FMT_YUVA420P || avctx->pix_fmt == AV_PIX_FMT_YUVA420P16LE|| avctx->pix_fmt == AV_PIX_FMT_GBRP || avctx->pix_fmt == AV_PIX_FMT_GBRAP"
             ,"libavcodec/mjpegdec.c",0x84b);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    bVar1 = *(byte *)(iVar32 + 8);
    puVar8 = (undefined1 *)
             avcodec_get_chroma_sub_sample
                       (*(undefined4 *)(*(int *)(iVar26 + 4) + 0x8c),&local_4c,&local_48);
    iVar32 = *(int *)(iVar26 + 0x31c);
    piVar41 = (int *)(iVar26 + 0x448);
    uVar6 = 0;
    do {
      if ((*(int *)(iVar26 + 0x318) >> (uVar6 & 0xff)) << 0x1f < 0) {
        iVar31 = *(int *)(iVar26 + 0x350);
        iVar28 = *(int *)(iVar26 + 0x354);
        if (uVar6 - 1 < 2) {
          iVar28 = -(-iVar28 >> (local_48 & 0xff));
          iVar31 = -(-iVar31 >> (local_4c & 0xff));
        }
        if ((iVar32 >> (uVar6 & 0xff)) << 0x1f < 0) {
          iVar28 = iVar28 + 1 >> 1;
        }
        if (iVar31 < 1) {
          av_log(0,0,"Assertion %s failed at %s:%d\n","w > 0","libavcodec/mjpegdec.c",0x865);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (0 < iVar28) {
          uVar21 = iVar31 - 1;
          uVar19 = iVar31 - 2;
          iVar32 = *(int *)(*(int *)(iVar26 + 0x440) + uVar6 * 4);
          iVar35 = 0;
          uVar7 = uVar21 & 0xfffffffe;
          do {
            if ((bVar1 & 0x1f) >> 2 == 0) {
              if (0 < (int)uVar19) {
                puVar8 = (undefined1 *)(iVar32 + uVar21);
                uVar7 = uVar19;
              }
              *(undefined1 *)(iVar32 + uVar21) = *(undefined1 *)(iVar32 + ((int)uVar21 >> 1));
              if (0 < (int)uVar19) {
                do {
                  iVar33 = uVar7 + 1;
                  iVar23 = (int)uVar7 >> 1;
                  uVar7 = uVar7 - 1;
                  puVar8 = puVar8 + -1;
                  *puVar8 = (char)((int)((uint)*(byte *)(iVar32 + (iVar33 >> 1)) +
                                        (uint)*(byte *)(iVar32 + iVar23)) >> 1);
                } while (uVar7 != 0);
              }
            }
            else {
              *(undefined2 *)(iVar32 + (iVar31 + 0x7fffffff) * 2) =
                   *(undefined2 *)(iVar32 + (uVar21 & 0xfffffffe));
              uVar22 = uVar19;
              if (0 < (int)uVar19) {
                do {
                  puVar8 = (undefined1 *)((int)(uVar22 + 1) >> 1);
                  uVar7 = (int)((uint)*(ushort *)(iVar32 + (int)puVar8 * 2) +
                               (uint)*(ushort *)(iVar32 + ((int)uVar22 >> 1) * 2)) >> 1;
                  *(short *)(iVar32 + uVar22 * 2) = (short)uVar7;
                  uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
              }
            }
            iVar35 = iVar35 + 1;
            iVar32 = iVar32 + *piVar41;
          } while (iVar28 != iVar35);
          iVar32 = *(int *)(iVar26 + 0x31c);
        }
      }
      uVar6 = uVar6 + 1;
      piVar41 = piVar41 + 1;
    } while (uVar6 != 4);
  }
  if (iVar32 != 0) {
    uVar6 = *(uint *)(param_1 + 0x8c);
    if (uVar6 < 0xf) {
      uVar7 = ~(0x7031U >> (uVar6 & 0xff)) & 1;
    }
    else {
      uVar7 = 1;
    }
    uVar19 = (uint)(uVar6 != 299 && uVar6 != 0x68);
    if (uVar6 == 0x52) {
      uVar19 = 0;
    }
    if (uVar6 == 0x13d) {
      uVar19 = 0;
    }
    if (uVar6 - 0x21 < 3) {
      uVar19 = 0;
    }
    if ((uVar7 & uVar19) != 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",
             "avctx->pix_fmt == AV_PIX_FMT_YUVJ444P || avctx->pix_fmt == AV_PIX_FMT_YUV444P || avctx->pix_fmt == AV_PIX_FMT_YUVJ422P || avctx->pix_fmt == AV_PIX_FMT_YUV422P || avctx->pix_fmt == AV_PIX_FMT_YUVJ420P || avctx->pix_fmt == AV_PIX_FMT_YUV420P || avctx->pix_fmt == AV_PIX_FMT_YUV440P || avctx->pix_fmt == AV_PIX_FMT_YUVJ440P || avctx->pix_fmt == AV_PIX_FMT_YUVA444P || avctx->pix_fmt == AV_PIX_FMT_YUVA420P || avctx->pix_fmt == AV_PIX_FMT_YUVA420P16LE|| avctx->pix_fmt == AV_PIX_FMT_GBRP || avctx->pix_fmt == AV_PIX_FMT_GBRAP"
             ,"libavcodec/mjpegdec.c",0x875);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    piVar41 = (int *)(iVar26 + 0x448);
    avcodec_get_chroma_sub_sample(*(undefined4 *)(*(int *)(iVar26 + 4) + 0x8c),&local_4c,&local_48);
    uVar6 = 0;
    do {
      if ((*(int *)(iVar26 + 0x31c) >> (uVar6 & 0xff)) << 0x1f < 0) {
        __n = *(size_t *)(iVar26 + 0x350);
        iVar32 = *(int *)(iVar26 + 0x354);
        if (uVar6 - 1 < 2) {
          __n = -((int)-__n >> (local_4c & 0xff));
          iVar32 = -(-iVar32 >> (local_48 & 0xff));
        }
        iVar32 = iVar32 + -1;
        iVar28 = *piVar41;
        iVar31 = *(int *)(*(int *)(iVar26 + 0x440) + uVar6 * 4);
        __dest = (void *)(iVar28 * iVar32 + iVar31);
        if (iVar32 != 0) {
          iVar35 = iVar32;
          while( true ) {
            __src = (void *)(iVar28 * (iVar35 / 2) + iVar31);
            pvVar9 = (void *)(iVar28 * ((iVar35 + 1) / 2) + iVar31);
            if (iVar32 == iVar35 || __src == pvVar9) {
              memcpy(__dest,__src,__n);
              iVar28 = *piVar41;
            }
            else if (0 < (int)__n) {
              pbVar17 = (byte *)((int)pvVar9 + -1);
              puVar8 = (undefined1 *)((int)__dest + -1);
              pbVar14 = (byte *)((int)__src + -1);
              do {
                pbVar14 = pbVar14 + 1;
                pbVar17 = pbVar17 + 1;
                puVar8 = puVar8 + 1;
                *puVar8 = (char)((int)((uint)*pbVar14 + (uint)*pbVar17) >> 1);
              } while ((byte *)((int)__src + (__n - 1)) != pbVar14);
              iVar28 = *piVar41;
            }
            iVar35 = iVar35 + -1;
            __dest = (void *)((int)__dest - iVar28);
            if (iVar35 == 0) break;
            iVar31 = *(int *)(*(int *)(iVar26 + 0x440) + uVar6 * 4);
          }
        }
      }
      uVar6 = uVar6 + 1;
      piVar41 = piVar41 + 1;
    } while (uVar6 != 4);
  }
  if (*(int *)(iVar26 + 0x700) != 0) {
    avcodec_get_chroma_sub_sample(*(undefined4 *)(*(int *)(iVar26 + 4) + 0x8c),&local_4c,&local_48);
    iVar35 = *(int *)(iVar26 + 0x440);
    iVar23 = 0;
    iVar32 = *(int *)(iVar35 + 0x44);
    iVar28 = *(int *)(iVar35 + 0x48);
    uVar6 = uVar37;
    iVar31 = param_1;
    do {
      iVar33 = *(int *)(iVar35 + iVar23 * 4);
      if (iVar23 == 0 || 2 < iVar23) {
        if (iVar33 != 0) goto LAB_0024aa02;
LAB_0024a9e4:
        if (iVar23 == 3) break;
        iVar32 = *(int *)(iVar35 + 0x44);
        iVar28 = *(int *)(iVar35 + 0x48);
      }
      else if (iVar33 != 0) {
        iVar32 = -(-iVar32 >> (local_4c & 0xff));
        iVar28 = -(-iVar28 >> (local_48 & 0xff));
LAB_0024aa02:
        iVar24 = *(int *)(iVar35 + iVar23 * 4 + 0x20);
        if (1 < iVar28) {
          iVar31 = iVar32 + -1;
          uVar6 = iVar23 + 8;
        }
        iVar30 = iVar24 * (iVar28 + -1) + iVar33;
        if (1 < iVar28) {
          iVar40 = 0;
          do {
            if (0 < iVar32) {
              puVar8 = (undefined1 *)(iVar30 + -1);
              puVar15 = (undefined1 *)(iVar33 + -1);
              do {
                puVar8 = puVar8 + 1;
                uVar2 = *puVar8;
                puVar15 = puVar15 + 1;
                *puVar8 = *puVar15;
                *puVar15 = uVar2;
              } while (puVar8 != (undefined1 *)(iVar30 + iVar31));
              iVar35 = *(int *)(iVar26 + 0x440);
              iVar24 = *(int *)(iVar35 + uVar6 * 4);
            }
            iVar40 = iVar40 + 1;
            iVar33 = iVar33 + iVar24;
            iVar30 = iVar30 - iVar24;
          } while (iVar40 < iVar28 / 2);
        }
        goto LAB_0024a9e4;
      }
      iVar23 = iVar23 + 1;
    } while( true );
  }
  iVar32 = *(int *)(iVar26 + 0x334);
  if (iVar32 == 0) {
    if (*(int *)(*(int *)(iVar26 + 4) + 0x8c) != 0x13d) goto LAB_0024a396;
    piVar41 = *(int **)(iVar26 + 0x440);
    iVar32 = piVar41[0x11];
    iVar28 = piVar41[0x12];
    if (iVar28 < 1) goto LAB_0024a396;
    iVar31 = 0;
    while( true ) {
      iVar23 = piVar41[0xb];
      iVar35 = piVar41[3];
      if (0 < iVar32) {
        pbVar14 = (byte *)(piVar41[9] * iVar31 + -1 + piVar41[1]);
        pbVar11 = (byte *)(piVar41[8] * iVar31 + -1 + *piVar41);
        pbVar17 = (byte *)(piVar41[10] * iVar31 + -1 + piVar41[2]);
        pbVar38 = (byte *)(iVar35 + iVar23 * iVar31);
        do {
          bVar1 = *pbVar38;
          pbVar14 = pbVar14 + 1;
          pbVar17 = pbVar17 + 1;
          bVar3 = *pbVar17;
          pbVar11 = pbVar11 + 1;
          bVar4 = *pbVar11;
          *pbVar11 = (byte)((uint)((int)(short)(ushort)*pbVar14 * (int)(short)(ushort)bVar1 * 0x101)
                           >> 0x10);
          *pbVar14 = (byte)((uint)((int)(short)(ushort)bVar3 * (int)(short)(ushort)bVar1 * 0x101) >>
                           0x10);
          *pbVar17 = (byte)((uint)((int)(short)(ushort)bVar4 * (int)(short)(ushort)bVar1 * 0x101) >>
                           0x10);
          pbVar39 = pbVar38 + 1;
          *pbVar38 = 0xff;
          pbVar38 = pbVar39;
        } while ((byte *)(iVar35 + iVar32 + iVar23 * iVar31) != pbVar39);
      }
      iVar31 = iVar31 + 1;
      if (iVar28 == iVar31) break;
      piVar41 = *(int **)(iVar26 + 0x440);
    }
    iVar32 = *(int *)(iVar26 + 0x334);
  }
  if ((iVar32 == 2) && (*(int *)(*(int *)(iVar26 + 4) + 0x8c) == 299)) {
    piVar41 = *(int **)(iVar26 + 0x440);
    iVar32 = piVar41[0x11];
    iVar28 = piVar41[0x12];
    if (0 < iVar28) {
      iVar31 = 0;
      while( true ) {
        iVar23 = piVar41[0xb];
        iVar35 = piVar41[3];
        if (0 < iVar32) {
          pbVar14 = (byte *)(piVar41[9] * iVar31 + -1 + piVar41[1]);
          pbVar11 = (byte *)(piVar41[8] * iVar31 + -1 + *piVar41);
          pbVar17 = (byte *)(piVar41[10] * iVar31 + -1 + piVar41[2]);
          pbVar38 = (byte *)(iVar35 + iVar23 * iVar31);
          do {
            pbVar14 = pbVar14 + 1;
            bVar1 = *pbVar14;
            pbVar17 = pbVar17 + 1;
            bVar3 = *pbVar17;
            uVar6 = (uint)*pbVar38;
            pbVar11 = pbVar11 + 1;
            *pbVar11 = (byte)(uVar6 * (0xff - (uint)*pbVar11) * 0x101 >> 0x10);
            *pbVar14 = (char)(uVar6 * (0x80 - (uint)bVar1) * 0x101 >> 0x10) + 0x80;
            *pbVar17 = (char)(uVar6 * (0x80 - (uint)bVar3) * 0x101 >> 0x10) + 0x80;
            pbVar39 = pbVar38 + 1;
            *pbVar38 = 0xff;
            pbVar38 = pbVar39;
          } while (pbVar39 != (byte *)(iVar35 + iVar32 + iVar23 * iVar31));
        }
        iVar31 = iVar31 + 1;
        if (iVar28 == iVar31) break;
        piVar41 = *(int **)(iVar26 + 0x440);
      }
    }
  }
LAB_0024a396:
  if (*(int *)(iVar26 + 0x714) != 0) {
    puVar10 = (undefined4 *)av_stereo3d_create_side_data(param_2);
    if (puVar10 != (undefined4 *)0x0) {
      uVar13 = (*(undefined4 **)(iVar26 + 0x714))[1];
      *puVar10 = **(undefined4 **)(iVar26 + 0x714);
      puVar10[1] = uVar13;
    }
    av_freep(iVar26 + 0x714);
  }
  uVar13 = avpriv_frame_get_metadatap(param_2);
  av_dict_copy(uVar13,*(undefined4 *)(iVar26 + 0x710),0);
  av_dict_free(uVar5);
  av_log(param_1,0x30,"decode frame unused %td bytes\n",uVar37 - local_5c);
  return local_5c - uVar27;
}
