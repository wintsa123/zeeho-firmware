// 功能：实现 avcodec_open2：初始化、分配或创建对象并建立所需关联；调用 avcodec_is_open、av_log、av_dict_copy、FUN_00343854、av_mallocz，使用字符串 "No codec provided to avcodec_open2() "，并访问全局量 LAB_00344280，根据条件分支处理。
// 名称：avcodec_open2
// 地址：0x343a34
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avcodec_open2(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  iconv_t __cd;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int iVar9;
  code *pcVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined4 local_234 [3];
  undefined4 local_228;
  undefined4 uStack_224;

  local_234[0] = 0;
  iVar1 = avcodec_is_open();
  if (iVar1 != 0) {
    return 0;
  }
  if (param_2 == (undefined4 *)0x0) {
    param_2 = *(undefined4 **)(param_1 + 0xc);
    if (param_2 == (undefined4 *)0x0) {
      av_log(param_1,0x10,"No codec provided to avcodec_open2()\n");
      return -0x16;
    }
  }
  else {
    puVar8 = *(undefined4 **)(param_1 + 0xc);
    if (puVar8 != param_2 && puVar8 != (undefined4 *)0x0) {
      av_log(param_1,0x10,
             "This AVCodecContext was allocated for %s, but %s passed to avcodec_open2()\n",*puVar8,
             *param_2);
      return -0x16;
    }
  }
  if (0xfffffdf < *(uint *)(param_1 + 100)) {
    return -0x16;
  }
  if (param_3 != (undefined4 *)0x0) {
    av_dict_copy(local_234,*param_3,0);
  }
  iVar1 = FUN_00343854(param_1);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = av_mallocz(0x38);
  *(int *)(param_1 + 0x40) = iVar1;
  if (iVar1 == 0) {
LAB_00344280:
    iVar1 = -0xc;
    goto LAB_00343b1a;
  }
  uVar2 = av_mallocz(0x58);
  iVar12 = *(int *)(param_1 + 0x40);
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  if (*(int *)(iVar12 + 0x18) == 0) {
LAB_00343c2e:
    iVar1 = -0xc;
  }
  else {
    uVar2 = av_frame_alloc();
    iVar1 = *(int *)(param_1 + 0x40);
    *(undefined4 *)(iVar12 + 0x14) = uVar2;
    if (*(int *)(iVar1 + 0x14) == 0) goto LAB_00343c2e;
    if ((int)param_2[0xd] < 1) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
LAB_00343b54:
      iVar1 = av_opt_set_dict(param_1,local_234);
      if (-1 < iVar1) {
        if ((*(int *)(param_1 + 0x3d0) == 0) ||
           (iVar1 = av_match_list(*param_2,*(int *)(param_1 + 0x3d0),0x2c), 0 < iVar1)) {
          iVar1 = *(int *)(param_1 + 0x80);
          if (iVar1 == 0) {
            iVar12 = *(int *)(param_1 + 0x78);
            if (iVar12 == 0) {
              iVar9 = *(int *)(param_1 + 0x84);
              iVar1 = 0;
              if (iVar9 == 0) goto LAB_00343c48;
              goto LAB_00343bb8;
            }
            iVar9 = *(int *)(param_1 + 0x7c);
            if (iVar9 != 0) {
LAB_00343b92:
              iVar1 = FUN_0033fa10(param_1,iVar12,iVar9);
              goto LAB_00343b9c;
            }
LAB_00343baa:
            if ((*(int *)(param_1 + 0x84) != 0) || (*(int *)(param_1 + 0x78) != 0)) {
              iVar1 = 0;
              iVar9 = *(int *)(param_1 + 0x84);
              goto LAB_00343bb8;
            }
LAB_00343c48:
            if (*(int *)(param_1 + 0x7c) != 0) {
              iVar1 = 0;
              iVar9 = 0;
              goto LAB_00343bb8;
            }
          }
          else {
            iVar5 = *(int *)(param_1 + 0x84);
            if (iVar5 == 0) {
              iVar12 = *(int *)(param_1 + 0x78);
              iVar9 = 0;
              if (iVar12 != 0) {
                iVar9 = *(int *)(param_1 + 0x7c);
                if (iVar9 != 0) goto LAB_00343b92;
                goto LAB_00343e06;
              }
            }
            else if (((*(int *)(param_1 + 0x78) == 0) || (*(int *)(param_1 + 0x7c) == 0)) ||
                    (iVar9 = iVar5,
                    *(int *)(param_1 + 0x30) != 0x1c && *(int *)(param_1 + 0x30) != 0x5d)) {
              iVar1 = FUN_0033fa10(param_1,iVar1);
LAB_00343b9c:
              if (iVar1 < 0) goto LAB_00343ae2;
              iVar1 = *(int *)(param_1 + 0x80);
              if (iVar1 == 0) goto LAB_00343baa;
              iVar5 = *(int *)(param_1 + 0x84);
LAB_00343e06:
              iVar9 = iVar5;
            }
LAB_00343bb8:
            iVar1 = av_image_check_size(iVar1,iVar9,0,param_1);
            if ((iVar1 < 0) ||
               (iVar1 = av_image_check_size(*(undefined4 *)(param_1 + 0x78),
                                            *(undefined4 *)(param_1 + 0x7c),0,param_1), iVar1 < 0))
            {
              av_log(param_1,0x18,"Ignoring invalid width/height values\n");
              FUN_0033fa10(param_1,0);
            }
            if (((0 < *(int *)(param_1 + 0x78)) && (0 < *(int *)(param_1 + 0x7c))) &&
               (iVar1 = av_image_check_sar(*(int *)(param_1 + 0x78),*(int *)(param_1 + 0x7c),
                                           *(undefined4 *)(param_1 + 0xe0),
                                           *(undefined4 *)(param_1 + 0xe4)), iVar1 < 0)) {
              av_log(param_1,0x18,"ignoring invalid SAR: %u/%u\n",*(undefined4 *)(param_1 + 0xe0),
                     *(undefined4 *)(param_1 + 0xe4));
              *(undefined4 *)(param_1 + 0xe0) = 0;
              *(undefined4 *)(param_1 + 0xe4) = 1;
            }
          }
          iVar1 = av_codec_is_decoder(param_2);
          if (iVar1 != 0) {
            av_freep(param_1 + 0x35c);
          }
          if (*(uint *)(param_1 + 0x1a0) < 0x40) {
            iVar1 = *(int *)(param_1 + 8);
            *(undefined4 **)(param_1 + 0xc) = param_2;
            if ((iVar1 == -1) || (iVar1 == param_2[2])) {
              iVar12 = *(int *)(param_1 + 0x30);
              if (iVar12 != 0) goto LAB_00343c0a;
              uVar2 = param_2[3];
              *(undefined4 *)(param_1 + 8) = param_2[2];
              *(undefined4 *)(param_1 + 0x30) = uVar2;
            }
            else {
              iVar12 = *(int *)(param_1 + 0x30);
LAB_00343c0a:
              if ((param_2[3] != iVar12) || (param_2[2] != iVar1 && iVar1 != 4)) {
                iVar1 = -0x16;
                av_log(param_1,0x10,"Codec type or id mismatches\n");
                goto LAB_00343ae2;
              }
            }
            *(undefined4 *)(param_1 + 0x1ac) = 0;
            uVar2 = avcodec_descriptor_get();
            iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x10);
            *(undefined4 *)(param_1 + 0x390) = uVar2;
            if ((iVar1 << 0x16 < 0) && (-2 < *(int *)(param_1 + 0x2a8))) {
              iVar1 = av_codec_is_encoder(param_2);
              if (iVar1 == 0) {
                pcVar3 = "decoder";
              }
              else {
                pcVar3 = "encoder";
              }
              uVar2 = 0xfffffffe;
              av_log(param_1,0x10,
                     "The %s \'%s\' is experimental but experimental codecs are not enabled, add \'-strict %d\' if you want to use it.\n"
                     ,pcVar3,*param_2,0xfffffffe);
              iVar1 = av_codec_is_encoder(param_2);
              if (iVar1 == 0) {
                puVar8 = (undefined4 *)avcodec_find_decoder(param_2[3]);
              }
              else {
                puVar8 = (undefined4 *)avcodec_find_encoder(param_2[3]);
              }
              if ((int)(puVar8[4] << 0x16) < 0) {
                iVar1 = -0x2bb2afa8;
              }
              else {
                av_log(param_1,0x10,"Alternatively use the non experimental %s \'%s\'.\n",pcVar3,
                       *puVar8,uVar2);
                iVar1 = -0x2bb2afa8;
              }
            }
            else {
              if ((*(int *)(param_1 + 8) == 1) &&
                 ((*(int *)(param_1 + 0x68) == 0 || (*(int *)(param_1 + 0x6c) == 0)))) {
                *(undefined4 *)(param_1 + 0x68) = 1;
                *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x19c);
              }
              FUN_003437d8();
              uVar2 = 0;
              if (param_3 != (undefined4 *)0x0) {
                uVar2 = *param_3;
              }
              iVar1 = FUN_0010282c(param_1,uVar2);
              FUN_00343854(param_1);
              if ((-1 < iVar1) &&
                 (((*(int *)(*(int *)(param_1 + 0x40) + 0x2c) != 0 &&
                   (*(int *)(param_1 + 0x330) << 0x1f < 0)) ||
                  (iVar1 = FUN_002c1d9c(param_1), -1 < iVar1)))) {
                iVar1 = *(int *)(param_1 + 0xc);
                if ((uint)*(byte *)(iVar1 + 0x28) < *(uint *)(param_1 + 800)) {
                  iVar1 = -0x16;
                  av_log(param_1,0x10,
                         "The maximum value for lowres supported by the decoder is %d\n");
                }
                else {
                  if (*(int *)(param_1 + 0x2b4) != 0) {
                    av_log(param_1,0x18,
                           "The \'vismv\' option is deprecated, see the codecview filter instead.\n"
                          );
                    iVar1 = *(int *)(param_1 + 0xc);
                  }
                  iVar1 = av_codec_is_encoder(iVar1);
                  if (iVar1 == 0) {
LAB_00343e90:
                    iVar1 = *(int *)(param_1 + 0xc);
                    *(undefined4 *)(param_1 + 0x3b0) = 0;
                    *(undefined4 *)(param_1 + 0x3b4) = 0x80000000;
                    *(undefined4 *)(param_1 + 0x3a8) = 0;
                    *(undefined4 *)(param_1 + 0x3ac) = 0x80000000;
                    pcVar10 = *(code **)(iVar1 + 0x4c);
                    *(undefined8 *)(param_1 + 0x3a0) = 0;
                    *(undefined8 *)(param_1 + 0x398) = 0;
                    if ((pcVar10 != (code *)0x0) &&
                       ((-1 < *(int *)(param_1 + 0x330) << 0x1f ||
                        (*(int *)(*(int *)(param_1 + 0x40) + 0x2c) != 0)))) {
                      iVar1 = (*pcVar10)(param_1);
                      if (iVar1 < 0) goto LAB_00343ae2;
                      iVar1 = *(int *)(param_1 + 0xc);
                    }
                    iVar1 = av_codec_is_encoder(iVar1);
                    if (iVar1 != 0) {
                      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x37c);
                    }
                    iVar1 = av_codec_is_decoder(*(undefined4 *)(param_1 + 0xc));
                    if (iVar1 != 0) {
                      if (*(int *)(param_1 + 0x48) == 0) {
                        iVar1 = 0;
                        if (*(int *)(param_1 + 8) == 1) {
                          iVar1 = av_get_bits_per_sample(*(undefined4 *)(param_1 + 0x30));
                          if (iVar1 == 0) {
                            iVar1 = *(int *)(param_1 + 0x48);
                          }
                          else {
                            iVar1 = iVar1 * *(int *)(param_1 + 0x1a0) * *(int *)(param_1 + 0x19c);
                          }
                        }
                        *(int *)(param_1 + 0x48) = iVar1;
                      }
                      if (*(int *)(param_1 + 0x1c0) == 0 && *(int *)(param_1 + 0x1c4) == 0) {
                        uVar11 = *(uint *)(param_1 + 0x1a0);
                      }
                      else {
                        uVar4 = av_get_channel_layout_nb_channels();
                        uVar11 = *(uint *)(param_1 + 0x1a0);
                        if (uVar11 == 0) {
                          *(uint *)(param_1 + 0x1a0) = uVar4;
                          uVar11 = uVar4;
                        }
                        else if (uVar11 != uVar4) {
                          av_get_channel_layout_string
                                    (&local_228,0x200,0xffffffff,uVar11,
                                     *(undefined4 *)(param_1 + 0x1c0),
                                     *(undefined4 *)(param_1 + 0x1c4));
                          av_log(param_1,0x18,
                                 "Channel layout \'%s\' with %d channels does not match specified number of channels %d: ignoring specified channel layout\n"
                                 ,&local_228,uVar4,*(undefined4 *)(param_1 + 0x1a0));
                          uVar11 = *(uint *)(param_1 + 0x1a0);
                          *(undefined8 *)(param_1 + 0x1c0) = 0;
                        }
                      }
                      if (0x3f < uVar11) goto LAB_00343d90;
                      if (*(char **)(param_1 + 0x3b8) != (char *)0x0) {
                        if (*(int *)(param_1 + 8) != 3) {
                          iVar1 = -0x16;
                          av_log(param_1,0x10,
                                 "Character encoding is only supported with subtitles codecs\n");
                          goto LAB_00343ae2;
                        }
                        if (*(int *)(*(int *)(param_1 + 0x390) + 0x10) << 0xf < 0) {
                          av_log(param_1,0x18,
                                 "Codec \'%s\' is bitmap-based, subtitles character encoding will be ignored\n"
                                 ,*(undefined4 *)(*(int *)(param_1 + 0x390) + 8));
                          *(undefined4 *)(param_1 + 0x3bc) = 0xffffffff;
                        }
                        else {
                          if (*(int *)(param_1 + 0x3bc) == 0) {
                            *(undefined4 *)(param_1 + 0x3bc) = 1;
                          }
                          else if (*(int *)(param_1 + 0x3bc) != 1) goto LAB_00343f3c;
                          __cd = iconv_open("UTF-8",*(char **)(param_1 + 0x3b8));
                          if (__cd == (iconv_t)0xffffffff) {
                            piVar6 = __errno_location();
                            iVar1 = -*piVar6;
                            av_log(param_1,0x10,
                                   "Unable to open iconv context with input character encoding \"%s\"\n"
                                   ,*(undefined4 *)(param_1 + 0x3b8));
                            goto LAB_00343ae2;
                          }
                          iconv_close(__cd);
                        }
                      }
LAB_00343f3c:
                      if ((0 < *(int *)(param_1 + 0x380)) && (0 < *(int *)(param_1 + 900))) {
                        av_mul_q(&local_228,*(undefined4 *)(param_1 + 0x380),
                                 *(undefined4 *)(param_1 + 900),*(undefined4 *)(param_1 + 0x70),1);
                        iVar1 = 0;
                        *(undefined4 *)(param_1 + 0x68) = uStack_224;
                        *(undefined4 *)(param_1 + 0x6c) = local_228;
                        goto LAB_00343b1a;
                      }
                    }
                    iVar1 = 0;
                    goto LAB_00343b1a;
                  }
                  iVar1 = *(int *)(param_1 + 0xc);
                  piVar6 = *(int **)(iVar1 + 0x20);
                  if (piVar6 == (int *)0x0) {
LAB_00343f80:
                    puVar7 = *(uint **)(iVar1 + 0x18);
                    if (puVar7 != (uint *)0x0) {
                      uVar11 = *puVar7;
                      if (uVar11 != 0xffffffff) {
                        uVar4 = *(uint *)(param_1 + 0x8c);
                        do {
                          if (uVar4 == uVar11) {
                            bVar13 = 0x13f < uVar4;
                            if (uVar4 != 0x140) {
                              bVar13 = 1 < uVar4 - 0xc;
                            }
                            if ((!bVar13 || (uVar4 == 0x140 || uVar4 - 0xc == 2)) || (uVar4 == 0x22)
                               ) {
                              *(undefined4 *)(param_1 + 0x18c) = 2;
                            }
                            goto LAB_00343fb8;
                          }
                          puVar7 = puVar7 + 1;
                          uVar11 = *puVar7;
                        } while (uVar11 != 0xffffffff);
                      }
                      if (((*(uint *)(param_1 + 0x30) & 0xfffffffd) != 8) ||
                         (-1 < *(int *)(param_1 + 0x2a8))) {
                        snprintf((char *)&local_228,0x80,"%d",*(int *)(param_1 + 0x8c));
                        pcVar3 = (char *)av_get_pix_fmt_name(*(undefined4 *)(param_1 + 0x8c));
                        iVar1 = -0x16;
                        if (pcVar3 == (char *)0x0) {
                          pcVar3 = (char *)&local_228;
                        }
                        av_log(param_1,0x10,
                               "Specified pixel format %s is invalid or not supported\n",pcVar3);
                        goto LAB_00343ae2;
                      }
                    }
LAB_00343fb8:
                    piVar6 = *(int **)(iVar1 + 0x1c);
                    if (piVar6 != (int *)0x0) {
                      iVar12 = *piVar6;
                      while (iVar12 != 0) {
                        if (*(int *)(param_1 + 0x19c) == iVar12) goto LAB_00343fd6;
                        piVar6 = piVar6 + 1;
                        iVar12 = *piVar6;
                      }
                      av_log(param_1,0x10,"Specified sample rate %d is not supported\n");
                      goto LAB_00343d90;
                    }
LAB_00343fd6:
                    piVar6 = *(int **)(iVar1 + 0x24);
                    if (piVar6 != (int *)0x0) {
                      iVar12 = *(int *)(param_1 + 0x1c0);
                      iVar9 = *(int *)(param_1 + 0x1c4);
                      if (iVar12 != 0 || iVar9 != 0) {
                        iVar1 = *piVar6;
                        iVar5 = piVar6[1];
                        if (iVar1 != 0 || iVar5 != 0) {
                          do {
                            if (iVar9 == iVar5 && iVar12 == iVar1) goto LAB_00343e40;
                            iVar1 = piVar6[2];
                            iVar5 = piVar6[3];
                            piVar6 = piVar6 + 2;
                          } while (iVar1 != 0 || iVar5 != 0);
                        }
                        iVar1 = -0x16;
                        av_get_channel_layout_string(&local_228,0x200,0xffffffff,iVar9,iVar12,iVar9)
                        ;
                        av_log(param_1,0x10,"Specified channel layout \'%s\' is not supported\n",
                               &local_228);
                        goto LAB_00343ae2;
                      }
                      av_log(param_1,0x18,"Channel layout not specified\n");
                    }
                    if (*(int *)(param_1 + 0x1c0) != 0 || *(int *)(param_1 + 0x1c4) != 0) {
LAB_00343e40:
                      if (*(int *)(param_1 + 0x1a0) == 0) {
                        uVar2 = av_get_channel_layout_nb_channels();
                        *(undefined4 *)(param_1 + 0x1a0) = uVar2;
                      }
                      else {
                        iVar12 = av_get_channel_layout_nb_channels();
                        if (*(int *)(param_1 + 0x1a0) != iVar12) {
                          av_get_channel_layout_string
                                    (&local_228,0x200,0xffffffff,*(int *)(param_1 + 0x1a0),
                                     *(undefined4 *)(param_1 + 0x1c0),
                                     *(undefined4 *)(param_1 + 0x1c4));
                          iVar1 = -0x16;
                          av_log(param_1,0x10,
                                 "Channel layout \'%s\' with %d channels does not match number of specified channels %d\n"
                                 ,&local_228,iVar12,*(undefined4 *)(param_1 + 0x1a0));
                          goto LAB_00343ae2;
                        }
                      }
                    }
                    if (*(int *)(param_1 + 8) != 0) {
                      if (*(int *)(param_1 + 8) == 1) {
LAB_00343e6a:
                        iVar1 = *(int *)(param_1 + 0x48);
                        if (iVar1 - 1U < 999) {
                          av_log(param_1,0x18,"Bitrate %d is extremely low, maybe you mean %dk\n",
                                 iVar1,iVar1);
                        }
                      }
                      if (*(int *)(param_1 + 0x234) == 0) {
                        iVar1 = *(int *)(param_1 + 0x20c) * 3;
                        if (iVar1 < 0) {
                          iVar1 = iVar1 + 3;
                        }
                        *(int *)(param_1 + 0x234) = iVar1 >> 2;
                      }
                      goto LAB_00343e90;
                    }
                    if ((0 < *(int *)(param_1 + 0x78)) && (0 < *(int *)(param_1 + 0x7c)))
                    goto LAB_00343e6a;
                    iVar1 = -0x16;
                    av_log(param_1,0x10,"dimensions not set\n");
                  }
                  else {
                    iVar12 = *piVar6;
                    if (iVar12 != -1) {
                      iVar9 = *(int *)(param_1 + 0x1a4);
                      iVar5 = 0;
                      do {
                        if (iVar9 == iVar12) goto LAB_00343f80;
                        if (*(int *)(param_1 + 0x1a0) == 1) {
                          iVar12 = av_get_planar_sample_fmt();
                          iVar9 = av_get_planar_sample_fmt
                                            (*(undefined4 *)
                                              (*(int *)(*(int *)(param_1 + 0xc) + 0x20) + iVar5));
                          iVar1 = *(int *)(param_1 + 0xc);
                          if (iVar12 == iVar9) {
                            iVar12 = *(int *)(iVar1 + 0x20);
                            *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(iVar12 + iVar5);
                            if (*(int *)(iVar12 + iVar5) != -1) goto LAB_00343f80;
                            break;
                          }
                          iVar9 = *(int *)(param_1 + 0x1a4);
                          piVar6 = *(int **)(iVar1 + 0x20);
                        }
                        iVar5 = iVar5 + 4;
                        iVar12 = *(int *)((int)piVar6 + iVar5);
                      } while (iVar12 != -1);
                    }
                    snprintf((char *)&local_228,0x80,"%d",*(int *)(param_1 + 0x1a4));
                    pcVar3 = (char *)av_get_sample_fmt_name(*(undefined4 *)(param_1 + 0x1a4));
                    iVar1 = -0x16;
                    if (pcVar3 == (char *)0x0) {
                      pcVar3 = (char *)&local_228;
                    }
                    av_log(param_1,0x10,"Specified sample format %s is invalid or not supported\n",
                           pcVar3);
                  }
                }
              }
            }
          }
          else {
LAB_00343d90:
            iVar1 = -0x16;
          }
        }
        else {
          iVar1 = -0x16;
          av_log(param_1,0x10,"Codec (%s) not on whitelist\n",*param_2);
        }
      }
    }
    else {
      if (*(int *)(param_1 + 0x3c) == 0) {
        piVar6 = (int *)av_mallocz();
        *(int **)(param_1 + 0x3c) = piVar6;
        if (piVar6 == (int *)0x0) goto LAB_00344280;
        if (param_2[0xb] == 0) goto LAB_00343b54;
        *piVar6 = param_2[0xb];
        av_opt_set_defaults();
      }
      if ((param_2[0xb] == 0) ||
         (iVar1 = av_opt_set_dict(*(undefined4 *)(param_1 + 0x3c),local_234), -1 < iVar1))
      goto LAB_00343b54;
    }
  }
LAB_00343ae2:
  av_dict_free(local_234);
  if ((param_2[0xb] != 0) && (param_2[0xd] != 0)) {
    av_opt_free(*(undefined4 *)(param_1 + 0x3c));
  }
  av_freep(param_1 + 0x3c);
  if (*(int *)(param_1 + 0x40) != 0) {
    av_frame_free(*(int *)(param_1 + 0x40) + 0x14);
    av_freep(*(int *)(param_1 + 0x40) + 0x18);
  }
  av_freep(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0xc) = 0;
LAB_00343b1a:
  FUN_003437d8();
  if (param_3 != (undefined4 *)0x0) {
    av_dict_free(param_3);
    *param_3 = local_234[0];
  }
  return iVar1;
}
