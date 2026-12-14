// 功能：实现 ns_sprintrrf：处理相关业务逻辑；调用 ns_samename、FUN_000174d0、FUN_00017548、FUN_00017748、ns_format_ttl，使用字符串 "%s %s"，并访问全局量 LAB_00017b34，按多分支选择处理路径。
// 名称：ns_sprintrrf
// 地址：0x177bc
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int ns_sprintrrf(u_char *param_1,size_t param_2,char *param_3,ns_class param_4,ns_type param_5,
                u_long param_6,u_char *param_7,size_t param_8,char *param_9,char *param_10,
                char *param_11,size_t param_12)

{
  u_char *puVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *param3;
  int iVar6;
  int iVar7;
  u_int uVar8;
  size_t sVar9;
  int iVar10;
  ushort **ppuVar11;
  u_long uVar12;
  u_int uVar13;
  u_int uVar14;
  byte *pbVar15;
  byte *pbVar16;
  char *pcVar17;
  byte bVar18;
  byte *pbVar19;
  uint uVar20;
  byte *pbVar21;
  size_t *local_20d8;
  char acStack_20b4 [40];
  undefined2 local_208c;
  byte local_208a [98];
  undefined4 local_2028 [2049];

  pcVar2 = param_11;
  pcVar17 = param_10;
  pbVar15 = param_7 + param_8;
  if ((param_9 == (char *)0x0) || (iVar3 = ns_samename(param_9,param_3), iVar3 != 1)) {
    iVar3 = FUN_000174d0(param_3,pcVar17);
    if (*param_3 == '\0') {
LAB_00017b34:
      local_20d8 = &param_12;
      iVar6 = FUN_00017548(&DAT_0001a290,1,&param_11,local_20d8);
      if (iVar6 < 0) {
        return -1;
      }
      iVar3 = iVar3 + 1;
    }
    else {
      if (iVar3 == 0) {
        iVar3 = FUN_00017548(&DAT_0001ada4,4,&param_11);
        goto joined_r0x0001784e;
      }
      iVar6 = FUN_00017548(param_3,iVar3,&param_11);
      if (iVar6 < 0) {
        return -1;
      }
      if ((((pcVar17 == (char *)0x0) || (*pcVar17 == '\0')) ||
          ((*pcVar17 != '.' && ((pcVar17[1] != '\0' && (param_3[iVar3] == '\0')))))) &&
         (param_3[iVar3 + -1] != '.')) goto LAB_00017b34;
    }
    local_20d8 = &param_12;
    iVar3 = FUN_00017748(iVar3,0x18,0,&param_11,local_20d8);
    if (iVar3 < 0) {
      return -1;
    }
  }
  else {
    iVar3 = FUN_00017548(&DAT_0001ada0,3,&param_11);
joined_r0x0001784e:
    if (iVar3 < 0) {
      return -1;
    }
    iVar3 = 0;
  }
  local_20d8 = &param_12;
  uVar4 = ns_format_ttl(param_6,param_11,param_12);
  if ((int)uVar4 < 0) {
    return -1;
  }
  if (param_12 < uVar4) goto LAB_00018aec;
  param_12 = param_12 - uVar4;
  param_11 = param_11 + uVar4;
  pcVar5 = (char *)__p_class(param_4);
  param3 = (char *)__p_type(param_5);
  iVar6 = sprintf((char *)&local_208c," %s %s",pcVar5,param3);
  iVar7 = FUN_00017548(&local_208c,iVar6,&param_11,local_20d8);
  if (iVar7 < 0) {
    return -1;
  }
  iVar3 = FUN_00017748(uVar4 + iVar6,0x10,iVar3,&param_11,local_20d8);
  if (iVar3 < 0) {
    return -1;
  }
  if (ns_t_opt < param_5) {
    if (param_5 == ns_t_tkey) {
      iVar3 = FUN_0001767c(param_1,param_2,&param_7,pcVar17,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      iVar3 = FUN_00017548(" ",1,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar12 = ns_get32(param_7);
      param_7 = param_7 + 4;
      iVar3 = sprintf((char *)&local_208c,"%lu ",uVar12);
      iVar3 = FUN_00017548(&local_208c,iVar3,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar12 = ns_get32(param_7);
      param_7 = param_7 + 4;
      iVar3 = sprintf((char *)&local_208c,"%lu ",uVar12);
      iVar3 = FUN_00017548(&local_208c,iVar3,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar8 = ns_get16(param_7);
      param_7 = param_7 + 2;
      uVar13 = ns_get16(param_7);
      param_7 = param_7 + 2;
      uVar14 = ns_get16(param_7);
      param_7 = param_7 + 2;
      iVar3 = sprintf((char *)&local_208c,"%u %u %u ",uVar8,uVar13,uVar14);
LAB_0001811a:
      iVar3 = FUN_00017548(&local_208c,iVar3,&param_11,local_20d8);
      goto joined_r0x00017ed0;
    }
    if (param_5 != ns_t_tsig) goto switchD_00017906_caseD_3;
    iVar3 = FUN_0001767c(param_1,param_2,&param_7,pcVar17,&param_11,local_20d8);
    if (iVar3 < 0) {
      return -1;
    }
    iVar3 = FUN_00017548(" ",1,&param_11,local_20d8);
    if (iVar3 < 0) {
      return -1;
    }
    param_7 = param_7 + 8;
    uVar8 = ns_get16(param_7);
    param_7 = param_7 + uVar8 + 2;
    ns_get16(param_7);
    pcVar17 = param_11;
    param_7 = param_7 + 2;
    uVar8 = ns_get16(param_7);
    sprintf(pcVar17,"%d",uVar8);
    param_7 = param_7 + 2;
LAB_00017a9e:
    pcVar17 = param_11;
    sVar9 = strlen(param_11);
    if (param_12 < sVar9) {
LAB_00018aec:
                    /* WARNING: Subroutine does not return */
      FUN_00017524();
    }
    param_11 = pcVar17 + sVar9;
    goto LAB_000179e4;
  }
  if (param_5 == ns_t_invalid) {
switchD_00017906_caseD_3:
    pcVar17 = (char *)local_2028;
    snprintf(pcVar17,0x28,"unknown RR type %d",param_5);
    uVar4 = (int)pbVar15 - (int)param_7;
    goto LAB_00017c32;
  }
  switch(param_5) {
  case ns_t_a:
    if (param_8 == 4) {
      iVar3 = 2;
LAB_00018a72:
      inet_ntop(iVar3,param_7,param_11,param_12);
      goto LAB_00017a9e;
    }
    pcVar17 = "RR format error";
    uVar4 = (int)pbVar15 - (int)param_7;
    break;
  case ns_t_ns:
  case ns_t_cname:
  case ns_t_mb:
  case ns_t_mg:
  case ns_t_mr:
  case ns_t_ptr:
  case ns_t_dname:
switchD_00017906_caseD_2:
LAB_00017bce:
    iVar3 = FUN_0001767c(param_1,param_2,&param_7,pcVar17,&param_11,local_20d8);
    goto joined_r0x00017ed0;
  default:
    goto switchD_00017906_caseD_3;
  case ns_t_soa:
    iVar3 = FUN_0001767c(param_1,param_2,&param_7,pcVar17,&param_11,local_20d8);
    if (iVar3 < 0) {
      return -1;
    }
    iVar3 = FUN_00017548(" ",1,&param_11,local_20d8);
    if (iVar3 < 0) {
      return -1;
    }
    iVar3 = FUN_0001767c(param_1,param_2,&param_7,pcVar17,&param_11,local_20d8);
    if (iVar3 < 0) {
      return -1;
    }
    iVar3 = FUN_00017548(&DAT_0001adb4,3,&param_11,local_20d8);
    if (iVar3 < 0) {
      return -1;
    }
    uVar4 = (int)pbVar15 - (int)param_7;
    if (uVar4 == 0x14) {
      uVar12 = ns_get32(param_7);
      param_7 = param_7 + 4;
      iVar3 = FUN_00017548(&DAT_0001adb8,5,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      iVar3 = sprintf((char *)&local_208c,"%lu",uVar12);
      iVar6 = FUN_00017548(&local_208c,iVar3,&param_11,local_20d8);
      if (iVar6 < 0) {
        return -1;
      }
      iVar3 = FUN_00017748(iVar3,0x10,0,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      iVar3 = FUN_00017548("; serial\n",9,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar12 = ns_get32(param_7);
      param_7 = param_7 + 4;
      iVar3 = FUN_00017548(&DAT_0001adb8,5,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar4 = ns_format_ttl(uVar12,param_11,param_12);
      if ((int)uVar4 < 0) {
        return -1;
      }
      if (param_12 < uVar4) goto LAB_00018aec;
      param_12 = param_12 - uVar4;
      param_11 = param_11 + uVar4;
      iVar3 = FUN_00017748(uVar4,0x10,0,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      iVar3 = FUN_00017548("; refresh\n",10,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar12 = ns_get32(param_7);
      param_7 = param_7 + 4;
      iVar3 = FUN_00017548(&DAT_0001adb8,5,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar4 = ns_format_ttl(uVar12,param_11,param_12);
      if ((int)uVar4 < 0) {
        return -1;
      }
      if (param_12 < uVar4) goto LAB_00018aec;
      param_12 = param_12 - uVar4;
      param_11 = param_11 + uVar4;
      iVar3 = FUN_00017748(uVar4,0x10,0,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      iVar3 = FUN_00017548("; retry\n",8,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar12 = ns_get32(param_7);
      param_7 = param_7 + 4;
      iVar3 = FUN_00017548(&DAT_0001adb8,5,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar4 = ns_format_ttl(uVar12,param_11,param_12);
      if ((int)uVar4 < 0) {
        return -1;
      }
      if (param_12 < uVar4) goto LAB_00018aec;
      param_12 = param_12 - uVar4;
      param_11 = param_11 + uVar4;
      iVar3 = FUN_00017748(uVar4,0x10,0,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      iVar3 = FUN_00017548("; expiry\n",9,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar12 = ns_get32(param_7);
      param_7 = param_7 + 4;
      iVar3 = FUN_00017548(&DAT_0001adb8,5,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar4 = ns_format_ttl(uVar12,param_11,param_12);
      if ((int)uVar4 < 0) {
        return -1;
      }
      if (param_12 < uVar4) goto LAB_00018aec;
      param_12 = param_12 - uVar4;
      param_11 = param_11 + uVar4;
      iVar3 = FUN_00017548(&DAT_0001adf4,2,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      iVar3 = FUN_00017748(uVar4,0x10,0,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      iVar3 = FUN_00017548("; minimum\n",10,&param_11,local_20d8);
      goto joined_r0x00017ed0;
    }
    pcVar17 = "RR format error";
    break;
  case ns_t_wks:
    if (4 < param_8) {
      inet_ntop(2,param_7,param_11,param_12);
      pcVar17 = param_11;
      sVar9 = strlen(param_11);
      if (param_12 < sVar9) goto LAB_00018aec;
      param_11 = pcVar17 + sVar9;
      param_12 = param_12 - sVar9;
      pbVar19 = param_7 + 4;
      param_7 = param_7 + 4;
      iVar3 = sprintf((char *)&local_208c," %u ( ",(uint)*pbVar19);
      iVar3 = FUN_00017548(&local_208c,iVar3,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      param_7 = param_7 + 1;
      if (param_7 < pbVar15) {
        iVar3 = 0;
        uVar4 = 0;
        do {
          uVar20 = (uint)*param_7;
          param_7 = param_7 + 1;
          do {
            if ((int)(uVar20 << 0x18) < 0) {
              if (iVar3 == 0) {
                iVar3 = FUN_00017548("\n\t\t\t\t",5,&param_11,local_20d8);
                if (iVar3 < 0) {
                  return -1;
                }
                iVar3 = 10;
              }
              iVar6 = sprintf((char *)&local_208c,"%d ",uVar4);
              iVar6 = FUN_00017548(&local_208c,iVar6,&param_11,local_20d8);
              if (iVar6 < 0) {
                return -1;
              }
              iVar3 = iVar3 + -1;
            }
            uVar4 = uVar4 + 1;
            uVar20 = uVar20 << 1;
          } while ((uVar4 & 7) != 0);
        } while (param_7 < pbVar15);
      }
      iVar3 = FUN_00017548(")",1,&param_11,local_20d8);
      goto joined_r0x00017ed0;
    }
    pcVar17 = "RR format error";
    uVar4 = (int)pbVar15 - (int)param_7;
    break;
  case ns_t_hinfo:
  case ns_t_isdn:
    iVar3 = FUN_00017594(param_7,pbVar15,&param_11,local_20d8);
    if (iVar3 < 0) {
      return -1;
    }
    if (iVar3 == 0) {
      uVar4 = (int)pbVar15 - (int)param_7;
      pcVar17 = "RR format error";
    }
    else {
      param_7 = param_7 + iVar3;
      iVar3 = FUN_00017548(" ",1,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      if ((param_5 == ns_t_isdn) && (param_7 == pbVar15)) goto LAB_000179e4;
      iVar3 = FUN_00017594(param_7,pbVar15,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      if (iVar3 != 0) goto LAB_000179e4;
      pcVar17 = "RR format error";
      uVar4 = (int)pbVar15 - (int)param_7;
    }
    break;
  case ns_t_minfo:
  case ns_t_rp:
    iVar3 = FUN_0001767c(param_1,param_2,&param_7,pcVar17,&param_11,local_20d8);
    if (iVar3 < 0) {
      return -1;
    }
    iVar3 = FUN_00017548(" ",1,&param_11,local_20d8);
joined_r0x00018040:
    if (iVar3 < 0) {
      return -1;
    }
    iVar3 = FUN_0001767c(param_1,param_2,&param_7,pcVar17,&param_11,local_20d8);
    goto joined_r0x00017ed0;
  case ns_t_mx:
  case ns_t_afsdb:
  case ns_t_rt:
    if (1 < param_8) {
      uVar8 = ns_get16(param_7);
      param_7 = param_7 + 2;
      iVar3 = sprintf((char *)&local_208c,"%u ",uVar8);
      iVar3 = FUN_00017548(&local_208c,iVar3,&param_11,local_20d8);
joined_r0x00018352:
      if (iVar3 < 0) {
        return -1;
      }
      goto LAB_00017bce;
    }
    pcVar17 = "RR format error";
    uVar4 = (int)pbVar15 - (int)param_7;
    break;
  case ns_t_txt:
    while (param_7 < pbVar15) {
      iVar3 = FUN_00017594(param_7,pbVar15,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      if (iVar3 == 0) {
        pcVar17 = "RR format error";
        uVar4 = (int)pbVar15 - (int)param_7;
        goto LAB_00017c32;
      }
      param_7 = param_7 + iVar3;
      if ((param_7 < pbVar15) && (iVar3 = FUN_00017548(" ",1,&param_11,local_20d8), iVar3 < 0)) {
        return -1;
      }
    }
    goto LAB_000179e4;
  case ns_t_x25:
    iVar3 = FUN_00017594(param_7,pbVar15,&param_11,local_20d8);
    if (iVar3 < 0) {
      return -1;
    }
    if (iVar3 != 0) goto LAB_000179e4;
    pcVar17 = "RR format error";
    uVar4 = (int)pbVar15 - (int)param_7;
    break;
  case ns_t_nsap:
    inet_nsap_ntoa(param_8,param_7,(char *)local_2028);
    goto LAB_00017f08;
  case ns_t_px:
    if (1 < param_8) {
      uVar8 = ns_get16(param_7);
      param_7 = param_7 + 2;
      iVar3 = sprintf((char *)&local_208c,"%u ",uVar8);
      iVar3 = FUN_00017548(&local_208c,iVar3,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      iVar3 = FUN_0001767c(param_1,param_2,&param_7,pcVar17,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      iVar3 = FUN_00017548(" ",1,&param_11,local_20d8);
      goto joined_r0x00018040;
    }
    pcVar17 = "RR format error";
    uVar4 = (int)pbVar15 - (int)param_7;
    break;
  case ns_t_aaaa:
    if (param_8 == 0x10) {
      iVar3 = 10;
      goto LAB_00018a72;
    }
    pcVar17 = "RR format error";
    uVar4 = (int)pbVar15 - (int)param_7;
    break;
  case ns_t_loc:
    __loc_ntoa(param_7,local_2028);
LAB_00017f08:
    sVar9 = strlen((char *)local_2028);
    iVar3 = FUN_00017548(local_2028,sVar9,&param_11,local_20d8);
joined_r0x00017ed0:
    if (iVar3 < 0) {
      return -1;
    }
    goto LAB_000179e4;
  case ns_t_srv:
    if (5 < param_8) {
      uVar8 = ns_get16(param_7);
      param_7 = param_7 + 2;
      uVar13 = ns_get16(param_7);
      param_7 = param_7 + 2;
      uVar14 = ns_get16(param_7);
      param_7 = param_7 + 2;
      iVar3 = sprintf((char *)local_2028,"%u %u %u ",uVar8,uVar13,uVar14);
      iVar3 = FUN_00017548(local_2028,iVar3,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      goto switchD_00017906_caseD_2;
    }
    pcVar17 = "RR format error";
    uVar4 = (int)pbVar15 - (int)param_7;
    break;
  case ns_t_naptr:
    if (3 < param_8) {
      uVar8 = ns_get16(param_7);
      param_7 = param_7 + 2;
      uVar13 = ns_get16(param_7);
      param_7 = param_7 + 2;
      iVar3 = sprintf((char *)local_2028,"%u %u ",uVar8,uVar13);
      iVar3 = FUN_00017548(local_2028,iVar3,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      iVar3 = FUN_00017594(param_7,pbVar15,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      if (iVar3 != 0) {
        param_7 = param_7 + iVar3;
        iVar3 = FUN_00017548(" ",1,&param_11,local_20d8);
        if (iVar3 < 0) {
          return -1;
        }
        iVar3 = FUN_00017594(param_7,pbVar15,&param_11,local_20d8);
        if (iVar3 < 0) {
          return -1;
        }
        if (iVar3 != 0) {
          param_7 = param_7 + iVar3;
          iVar3 = FUN_00017548(" ",1,&param_11,local_20d8);
          if (iVar3 < 0) {
            return -1;
          }
          iVar3 = FUN_00017594(param_7,pbVar15,&param_11,local_20d8);
          if (iVar3 < 0) {
            return -1;
          }
          if (iVar3 != 0) {
            param_7 = param_7 + iVar3;
            iVar3 = FUN_00017548(" ",1,&param_11,local_20d8);
            goto joined_r0x00018352;
          }
        }
      }
    }
    pcVar17 = "RR format error";
    uVar4 = (int)pbVar15 - (int)param_7;
    break;
  case ns_t_cert:
    uVar8 = ns_get16(param_7);
    param_7 = param_7 + 2;
    uVar13 = ns_get16(param_7);
    pbVar19 = param_7 + 2;
    param_7 = param_7 + 3;
    iVar3 = sprintf(acStack_20b4,"%d %d %d ",uVar8,uVar13,(uint)*pbVar19);
    iVar3 = FUN_00017548(acStack_20b4,iVar3,&param_11,local_20d8);
    if (iVar3 < 0) {
      return -1;
    }
    if (0x1800 < (((int)pbVar15 - (int)param_7) * 4) / 3 + 4U) {
      iVar3 = FUN_00017548("record too long to print",0x18,&param_11,local_20d8);
      goto joined_r0x00017ed0;
    }
    iVar3 = __b64_ntop(param_7,(int)pbVar15 - (int)param_7,local_2028);
    if (-1 < iVar3) {
      if (iVar3 < 0x10) {
        if (iVar3 == 0) goto LAB_000179e4;
        sVar9 = 1;
        pcVar17 = " ";
      }
      else {
        iVar6 = FUN_00017548(&DAT_0001ad9c,2,&param_11,local_20d8);
        if (iVar6 < 0) {
          return -1;
        }
        sVar9 = 3;
        pcVar17 = "\n\t\t";
      }
      iVar6 = iVar3;
      while( true ) {
        iVar7 = FUN_00017548(pcVar17,sVar9,&param_11,local_20d8);
        if (iVar7 < 0) {
          return -1;
        }
        iVar7 = iVar6;
        if (0x2f < iVar6) {
          iVar7 = 0x30;
        }
        iVar7 = FUN_00017548((int)local_2028 + (iVar3 - iVar6),iVar7,&param_11,local_20d8);
        if (iVar7 < 0) {
          return -1;
        }
        iVar6 = iVar6 + -0x30;
        if (iVar3 <= iVar3 - iVar6) break;
        sVar9 = strlen(pcVar17);
      }
      if ((0xf < iVar3) && (iVar3 = FUN_00017548(&DAT_0001adf4,2,&param_11,local_20d8), iVar3 < 0))
      {
        return -1;
      }
      goto LAB_000179e4;
    }
    pcVar17 = "RR format error";
    uVar4 = (int)pbVar15 - (int)param_7;
    break;
  case ns_t_a6:
    if (param_8 != 0) {
      iVar3 = sprintf((char *)&local_208c,"%d ",(uint)*param_7);
      iVar3 = FUN_00017548(&local_208c,iVar3,&param_11,local_20d8);
      if (iVar3 < 0) {
        return -1;
      }
      uVar4 = (uint)*param_7;
      if (uVar4 < 0x81) {
        param_7 = param_7 + 1;
        if (uVar4 != 0x80) {
          iVar3 = (int)uVar4 >> 3;
          if (pbVar15 <= param_7 + iVar3) goto LAB_000184ba;
          local_2028[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          local_2028[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          local_2028[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_2028[0] = 0;
          memcpy((void *)((int)local_2028 + iVar3),param_7,0x10U - iVar3);
          inet_ntop(10,local_2028,param_11,param_12);
          pcVar5 = param_11;
          sVar9 = strlen(param_11);
          if (param_12 < sVar9) goto LAB_00018aec;
          param_12 = param_12 - sVar9;
          param_11 = pcVar5 + sVar9;
          param_7 = param_7 + (0x10U - iVar3);
          if (uVar4 == 0) goto LAB_000179e4;
        }
        if (param_7 < pbVar15) {
          iVar3 = FUN_00017548(" ",1,&param_11,local_20d8);
          goto joined_r0x00018352;
        }
      }
    }
LAB_000184ba:
    uVar4 = (int)pbVar15 - (int)param_7;
    pcVar17 = "RR format error";
    break;
  case ns_t_opt:
    iVar3 = sprintf((char *)&local_208c,"%u bytes",param_4);
    goto LAB_0001811a;
  }
LAB_00017c32:
  if (param_8 == 0) {
    pcVar5 = "";
  }
  else {
    pcVar5 = " (";
  }
  iVar3 = sprintf((char *)&local_208c,"\\# %u%s\t; %s",uVar4,pcVar5,pcVar17);
  iVar3 = FUN_00017548(&local_208c,iVar3,&param_11,local_20d8);
  if (iVar3 < 0) {
    return -1;
  }
  if (param_7 < pbVar15) {
    do {
      iVar6 = (int)pbVar15 - (int)param_7;
      local_208c = 0x90a;
      iVar3 = iVar6;
      if (0xf < iVar6) {
        iVar3 = 0x10;
      }
      local_208a[0] = 0;
      if (iVar6 < 1) {
        iVar7 = 2;
      }
      else {
        iVar7 = 0;
        pbVar19 = local_208a;
        do {
          pbVar21 = param_7 + iVar7;
          iVar7 = iVar7 + 1;
          sprintf((char *)pbVar19,"%02x ",(uint)*pbVar21);
          pbVar19 = pbVar19 + 3;
        } while (iVar7 < iVar3);
        iVar7 = (int)pbVar19 - (int)&local_208c;
      }
      iVar10 = FUN_00017548(&local_208c,iVar7,&param_11,local_20d8);
      if (iVar10 < 0) {
        return -1;
      }
      if (iVar6 < 0x10) {
        iVar10 = FUN_00017548(")",1,&param_11,local_20d8);
        if (iVar10 < 0) {
          return -1;
        }
        iVar7 = FUN_00017748(iVar7 + 1,0x30,0,&param_11,local_20d8);
        if (iVar7 < 0) {
          return -1;
        }
        local_208c = 0x203b;
        local_208a[0] = 0;
        if (0 < iVar6) goto LAB_00017d36;
        pbVar19 = (byte *)0x2;
      }
      else {
LAB_00017d36:
        puVar1 = param_7;
        local_208a[0] = 0;
        local_208c = 0x203b;
        pbVar19 = local_208a;
        pbVar21 = param_7 + -1;
        do {
          bVar18 = pbVar21[1];
          if ((int)((uint)bVar18 << 0x18) < 0) {
            bVar18 = 0x2e;
          }
          else {
            ppuVar11 = __ctype_b_loc();
            if (((*ppuVar11)[bVar18] & 0x4000) == 0) {
              bVar18 = 0x2e;
            }
          }
          *pbVar19 = bVar18;
          pbVar16 = pbVar21 + (2 - (int)puVar1);
          pbVar19 = pbVar19 + 1;
          pbVar21 = pbVar21 + 1;
        } while ((int)pbVar16 < iVar3);
        iVar7 = iVar3;
        if (iVar6 < 1) {
          iVar7 = 1;
        }
        pbVar19 = local_208a + (iVar7 - (int)&local_208c);
      }
      iVar6 = FUN_00017548(&local_208c,pbVar19,&param_11,local_20d8);
      if (iVar6 < 0) {
        return -1;
      }
      param_7 = param_7 + iVar3;
    } while (param_7 < pbVar15);
  }
LAB_000179e4:
  return (int)param_11 - (int)pcVar2;
}
