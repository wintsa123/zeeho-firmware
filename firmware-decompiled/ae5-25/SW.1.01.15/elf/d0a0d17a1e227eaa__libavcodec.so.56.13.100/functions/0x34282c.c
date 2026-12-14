// 功能：实现 avcodec_string：处理相关业务逻辑；调用 av_get_media_type_string、avcodec_get_name、avcodec_find_decoder、avcodec_find_encoder、av_get_profile_name，使用字符串 "unknown"，并访问全局量 LAB_003428e0，按多分支选择处理路径。
// 名称：avcodec_string
// 地址：0x34282c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avcodec_string(byte *param_1,size_t param_2,int param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *param3;
  size_t sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 local_12c;
  int local_128;
  int aiStack_124 [64];

  pcVar8 = *(char **)(param_3 + 0x3cc);
  if (pcVar8 == (char *)0x0) {
    pcVar8 = ", ";
  }
  sVar4 = 0;
  if (param_1 != (byte *)0x0) {
    sVar4 = param_2;
  }
  if ((param_1 == (byte *)0x0 || param_2 == 0) || (int)sVar4 < 0) {
    return;
  }
  pcVar1 = (char *)av_get_media_type_string(*(undefined4 *)(param_3 + 8));
  pcVar2 = (char *)avcodec_get_name(*(undefined4 *)(param_3 + 0x30));
  iVar7 = *(int *)(param_3 + 0x348);
  if (iVar7 == -99) {
LAB_003428e0:
    param3 = (char *)0x0;
  }
  else {
    iVar3 = *(int *)(param_3 + 0xc);
    if (iVar3 == 0) {
      if (param_4 == 0) {
        iVar3 = avcodec_find_decoder(*(undefined4 *)(param_3 + 0x30));
      }
      else {
        iVar3 = avcodec_find_encoder();
      }
      if (iVar3 == 0) goto LAB_003428e0;
      iVar7 = *(int *)(param_3 + 0x348);
    }
    param3 = (char *)av_get_profile_name(iVar3,iVar7);
  }
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "unknown";
  }
  snprintf((char *)param_1,param_2,"%s: %s",pcVar1,pcVar2);
  *param_1 = *param_1 ^ 0x20;
  if (*(undefined4 **)(param_3 + 0xc) != (undefined4 *)0x0) {
    pcVar1 = (char *)**(undefined4 **)(param_3 + 0xc);
    iVar7 = strcmp(pcVar1,pcVar2);
    if (iVar7 != 0) {
      sVar4 = strlen((char *)param_1);
      snprintf((char *)(param_1 + sVar4),param_2 - sVar4," (%s)",pcVar1);
    }
  }
  if (param3 != (char *)0x0) {
    sVar4 = strlen((char *)param_1);
    snprintf((char *)(param_1 + sVar4),param_2 - sVar4," (%s)",param3);
  }
  if (*(int *)(param_3 + 0x34) != 0) {
    av_get_codec_tag_string(&local_128,0x20);
    sVar4 = strlen((char *)param_1);
    snprintf((char *)(param_1 + sVar4),param_2 - sVar4," (%s / 0x%04X)",(char *)&local_128,
             *(uint *)(param_3 + 0x34));
  }
  iVar7 = *(int *)(param_3 + 8);
  switch(iVar7) {
  case 0:
    local_128 = 0x28;
    memset(aiStack_124,0,0xfc);
    av_strlcat(param_1,pcVar8,param_2);
    sVar4 = strlen((char *)param_1);
    if (*(int *)(param_3 + 0x8c) == -1) {
      pcVar2 = "none";
      pcVar1 = (char *)(param_2 - sVar4);
    }
    else {
      local_12c = (char *)(param_2 - sVar4);
      pcVar2 = (char *)av_get_pix_fmt_name();
      pcVar1 = local_12c;
    }
    snprintf((char *)(param_1 + sVar4),(size_t)pcVar1,"%s",pcVar2);
    iVar3 = *(int *)(param_3 + 0x31c);
    if (((iVar3 != 0) && (*(int *)(param_3 + 0x8c) != -1)) &&
       (iVar9 = av_pix_fmt_desc_get(), iVar3 <= (int)((*(byte *)(iVar9 + 9) & 0x7f) >> 3))) {
      av_strlcatf(&local_128,0x100,"%d bpc, ",*(undefined4 *)(param_3 + 0x31c));
    }
    if (*(int *)(param_3 + 0x18c) != 0) {
      uVar5 = av_color_range_name();
      av_strlcatf(&local_128,0x100,&DAT_00569c60,uVar5);
    }
    iVar3 = *(int *)(param_3 + 0x188);
    if (iVar3 == 2) {
      if ((*(int *)(param_3 + 0x180) != 2) || (*(int *)(param_3 + 0x184) != 2)) goto LAB_00342a92;
    }
    else if ((iVar3 == *(int *)(param_3 + 0x180)) && (iVar3 == *(int *)(param_3 + 0x184))) {
      uVar5 = av_get_colorspace_name();
      av_strlcatf(&local_128,0x100,&DAT_00569c60,uVar5);
    }
    else {
LAB_00342a92:
      local_12c = (char *)av_color_space_name();
      iVar7 = 1;
      uVar5 = av_color_primaries_name(*(undefined4 *)(param_3 + 0x180));
      av_color_transfer_name(*(undefined4 *)(param_3 + 0x184));
      av_strlcatf(&local_128,0x100,"%s/%s/%s, ",local_12c,uVar5);
    }
    iVar3 = av_log_get_level();
    if ((0x2f < iVar3) && (*(int *)(param_3 + 400) != 0)) {
      uVar5 = av_chroma_location_name();
      av_strlcatf(&local_128,0x100,&DAT_00569c60,uVar5);
    }
    sVar4 = strlen((char *)&local_128);
    if (1 < sVar4) {
      *(undefined1 *)((int)aiStack_124 + (sVar4 - 6)) = 0;
      av_strlcatf(param_1,param_2,&DAT_00569c74,&local_128);
    }
    if (*(int *)(param_3 + 0x78) != 0) {
      if (iVar7 == 0) {
        pcVar8 = ", ";
      }
      av_strlcat(param_1,pcVar8,param_2);
      sVar4 = strlen((char *)param_1);
      snprintf((char *)(param_1 + sVar4),param_2 - sVar4,"%dx%d",*(int *)(param_3 + 0x78),
               *(int *)(param_3 + 0x7c));
      iVar7 = av_log_get_level();
      if (0x27 < iVar7) {
        iVar7 = *(int *)(param_3 + 0x80);
        if (*(int *)(param_3 + 0x78) == iVar7) {
          iVar3 = *(int *)(param_3 + 0x84);
          if (*(int *)(param_3 + 0x7c) == iVar3) goto LAB_00342b64;
        }
        else {
          iVar3 = *(int *)(param_3 + 0x84);
        }
        sVar4 = strlen((char *)param_1);
        snprintf((char *)(param_1 + sVar4),param_2 - sVar4," (%dx%d)",iVar7,iVar3);
      }
LAB_00342b64:
      if (*(int *)(param_3 + 0xe0) != 0) {
        iVar3 = *(int *)(param_3 + 0xe4) * *(int *)(param_3 + 0x7c);
        iVar7 = *(int *)(param_3 + 0x78) * *(int *)(param_3 + 0xe0);
        uVar10 = VectorShiftRight(CONCAT44(iVar3,iVar3),0x20);
        av_reduce(&local_128,aiStack_124,iVar7,iVar7 >> 0x1f,uVar10,0x100000);
        sVar4 = strlen((char *)param_1);
        snprintf((char *)(param_1 + sVar4),param_2 - sVar4," [SAR %d:%d DAR %d:%d]",
                 *(int *)(param_3 + 0xe0),*(int *)(param_3 + 0xe4),local_128,aiStack_124[0]);
      }
      iVar7 = av_log_get_level();
      if (0x2f < iVar7) {
        iVar7 = *(int *)(param_3 + 0x68);
        iVar3 = *(int *)(param_3 + 0x6c);
        uVar5 = av_gcd(iVar7,iVar7 >> 0x1f,iVar3,iVar3 >> 0x1f);
        sVar4 = strlen((char *)param_1);
        iVar7 = FUN_003e7d00(iVar7,uVar5);
        iVar3 = FUN_003e7d00(iVar3,uVar5);
        snprintf((char *)(param_1 + sVar4),param_2 - sVar4,", %d/%d",iVar7,iVar3);
      }
    }
    if (param_4 != 0) {
      sVar4 = strlen((char *)param_1);
      snprintf((char *)(param_1 + sVar4),param_2 - sVar4,", q=%d-%d",*(int *)(param_3 + 500),
               *(int *)(param_3 + 0x1f8));
      goto LAB_00342946;
    }
    goto LAB_00342954;
  case 1:
    av_strlcat(param_1,pcVar8,param_2);
    iVar7 = *(int *)(param_3 + 0x19c);
    if (iVar7 != 0) {
      sVar4 = strlen((char *)param_1);
      snprintf((char *)(param_1 + sVar4),param_2 - sVar4,"%d Hz, ",iVar7);
    }
    sVar4 = strlen((char *)param_1);
    av_get_channel_layout_string(param_1 + sVar4,param_2 - sVar4,*(undefined4 *)(param_3 + 0x1a0));
    iVar7 = *(int *)(param_3 + 0x1a4);
    if (iVar7 != -1) {
      sVar4 = strlen((char *)param_1);
      uVar5 = av_get_sample_fmt_name(iVar7);
      snprintf((char *)(param_1 + sVar4),param_2 - sVar4,", %s",uVar5);
    }
    iVar7 = *(int *)(param_3 + 0x31c);
    if ((0 < iVar7) &&
       (iVar3 = av_get_bytes_per_sample(*(undefined4 *)(param_3 + 0x1a4)), iVar7 != iVar3 * 8)) {
      sVar4 = strlen((char *)param_1);
      snprintf((char *)(param_1 + sVar4),param_2 - sVar4," (%d bit)",*(int *)(param_3 + 0x31c));
    }
    break;
  case 2:
    iVar7 = av_log_get_level();
    if (0x2f < iVar7) {
      iVar9 = *(int *)(param_3 + 0x68);
      iVar3 = *(int *)(param_3 + 0x6c);
      iVar7 = av_gcd(iVar9,iVar9 >> 0x1f,iVar3,iVar3 >> 0x1f);
      if (iVar7 != 0) {
        local_12c = ", %d/%d";
        sVar4 = strlen((char *)param_1);
        uVar5 = FUN_003e7d00(iVar9,iVar7);
        uVar6 = FUN_003e7d00(iVar3,iVar7);
        snprintf((char *)(param_1 + sVar4),param_2 - sVar4,local_12c,uVar5,uVar6);
      }
    }
    break;
  case 3:
    iVar7 = *(int *)(param_3 + 0x78);
    if (iVar7 != 0) {
      sVar4 = strlen((char *)param_1);
      snprintf((char *)(param_1 + sVar4),param_2 - sVar4,", %dx%d",iVar7,*(int *)(param_3 + 0x7c));
      break;
    }
    if (param_4 != 0) goto LAB_00342946;
    goto LAB_00342906;
  default:
    goto switchD_003428d8_default;
  }
  if (param_4 != 0) {
LAB_00342946:
    iVar7 = *(int *)(param_3 + 0x58);
    if (iVar7 << 0x16 < 0) {
      sVar4 = strlen((char *)param_1);
      snprintf((char *)(param_1 + sVar4),param_2 - sVar4,", pass 1");
      iVar7 = *(int *)(param_3 + 0x58);
    }
    if (iVar7 << 0x15 < 0) {
      sVar4 = strlen((char *)param_1);
      snprintf((char *)(param_1 + sVar4),param_2 - sVar4,", pass 2");
    }
  }
LAB_00342954:
  iVar7 = *(int *)(param_3 + 8);
  if (iVar7 == 1) {
    iVar7 = av_get_bits_per_sample(*(undefined4 *)(param_3 + 0x30));
    if (iVar7 == 0) {
LAB_00342906:
      iVar7 = *(int *)(param_3 + 0x48);
    }
    else {
      iVar7 = iVar7 * *(int *)(param_3 + 0x1a0) * *(int *)(param_3 + 0x19c);
    }
LAB_00342908:
    if (iVar7 != 0) {
      sVar4 = strlen((char *)param_1);
      snprintf((char *)(param_1 + sVar4),param_2 - sVar4,", %d kb/s",iVar7 / 1000);
      return;
    }
  }
  else if (iVar7 < 2) {
    if (iVar7 == 0) goto LAB_00342906;
  }
  else if (iVar7 - 2U < 3) {
    iVar7 = *(int *)(param_3 + 0x48);
    goto LAB_00342908;
  }
  iVar7 = *(int *)(param_3 + 0x21c);
  if (0 < iVar7) {
    sVar4 = strlen((char *)param_1);
    snprintf((char *)(param_1 + sVar4),param_2 - sVar4,", max. %d kb/s",iVar7 / 1000);
    return;
  }
switchD_003428d8_default:
  return;
}
