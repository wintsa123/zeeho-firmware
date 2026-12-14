// 功能：实现 curl_url_set：设置、写入或发送数据；调用 FUN_0004e834、FUN_0004ef00、curl_url_get、FUN_0004ef8c、strstr，使用字符串 "//"，并访问全局量 LAB_00050044，按多分支选择处理路径。
// 名称：curl_url_set
// 地址：0x4fe64
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int curl_url_set(int *param_1,int param_2,byte *param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  size_t sVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  byte *pbVar16;
  char *pcVar17;
  byte *pbVar18;
  bool bVar19;
  uint local_54;
  int *local_50;
  undefined4 local_3c;
  char *local_38 [5];

  if (param_1 == (int *)0x0) {
    return 1;
  }
  if (param_3 == (byte *)0x0) {
    switch(param_2) {
    case 0:
      FUN_0004e834();
      iVar9 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *param_1 = 0;
      param_1[1] = iVar9;
      param_1[2] = iVar6;
      param_1[3] = iVar2;
      param_1[4] = 0;
      param_1[5] = iVar9;
      param_1[6] = iVar6;
      param_1[7] = iVar2;
      param_1[7] = 0;
      param_1[8] = iVar9;
      param_1[9] = iVar6;
      param_1[10] = iVar2;
      return param_2;
    case 1:
      break;
    case 2:
      param_1 = param_1 + 1;
      break;
    case 3:
      param_1 = param_1 + 2;
      break;
    case 4:
      param_1 = param_1 + 3;
      break;
    case 5:
      param_1 = param_1 + 4;
      break;
    case 6:
      param_1[10] = 0;
      param_1 = param_1 + 6;
      break;
    case 7:
      param_1 = param_1 + 7;
      break;
    case 8:
      param_1 = param_1 + 8;
      break;
    case 9:
      param_1 = param_1 + 9;
      break;
    case 10:
      param_1 = param_1 + 5;
      break;
    default:
      goto LAB_00050044;
    }
    if (*param_1 == 0) {
      return 0;
    }
    (*DAT_00075874)();
    *param_1 = 0;
    return 0;
  }
  uVar14 = -((int)(param_4 << 0x18) >> 0x1f);
  switch(param_2) {
  case 0:
    iVar9 = FUN_0004ef00(param_3,0,0,(param_4 & 0x204) != 0);
    if ((iVar9 != 0) ||
       (iVar9 = curl_url_get(param_1,0,&local_3c,param_4), pcVar17 = local_3c, iVar9 != 0)) {
      iVar9 = FUN_0004ef8c(param_3,param_1,param_4);
      return iVar9;
    }
    pcVar4 = strstr(local_3c,"//");
    pcVar5 = pcVar4 + 2;
    if (pcVar4 == (char *)0x0) {
      pcVar5 = pcVar17;
    }
    bVar3 = *param_3;
    if (bVar3 == 0x2f) {
      if (param_3[1] == 0x2f) {
        param_3 = param_3 + 2;
        uVar14 = 1;
        *pcVar5 = '\0';
      }
      else {
        pcVar4 = strchr(pcVar5,0x2f);
        if (pcVar4 == (char *)0x0) {
          pcVar4 = strchr(pcVar5,0x3f);
          if (pcVar4 == (char *)0x0) {
            uVar14 = 0;
          }
          else {
            *pcVar4 = '\0';
            uVar14 = 0;
          }
        }
        else {
          pcVar10 = strchr(pcVar5,0x3f);
          if (pcVar10 == (char *)0x0 || pcVar4 <= pcVar10) {
            pcVar10 = pcVar4;
          }
          uVar14 = 0;
          *pcVar10 = '\0';
        }
      }
      goto LAB_0004ffb6;
    }
    pcVar4 = strchr(pcVar5,0x3f);
    if (pcVar4 != (char *)0x0) {
      *pcVar4 = '\0';
      bVar3 = *param_3;
    }
    if (bVar3 == 0x3f) {
      pcVar5 = strchr(pcVar5,0x2f);
      if (pcVar5 == (char *)0x0) {
LAB_000504f8:
        uVar14 = 0;
        pcVar5 = (char *)0x0;
        goto LAB_0004ffb6;
      }
      pcVar5 = pcVar5 + 1;
LAB_000504d0:
      uVar14 = 0;
      goto LAB_0004ffb6;
    }
    pcVar4 = strrchr(pcVar5,0x2f);
    if (pcVar4 != (char *)0x0) {
      *pcVar4 = '\0';
      bVar3 = *param_3;
    }
    pcVar5 = strchr(pcVar5,0x2f);
    if (pcVar5 == (char *)0x0) {
      pcVar5 = (char *)0x0;
      if (bVar3 != 0x2e) goto LAB_000504f8;
    }
    else {
      pcVar5 = pcVar5 + 1;
      if (bVar3 != 0x2e) goto LAB_000504d0;
    }
    bVar3 = param_3[1];
    if (bVar3 == 0x2f) {
      pbVar8 = param_3 + 2;
      if (param_3[2] == 0x2e) {
        bVar3 = param_3[3];
        goto LAB_0004ff64;
      }
    }
    else {
      pbVar8 = param_3;
LAB_0004ff64:
      param_3 = pbVar8;
      iVar9 = 0;
      while ((bVar3 == 0x2e && (param_3[2] == 0x2f))) {
        pbVar8 = param_3 + 3;
        if (*pbVar8 != 0x2e) {
          if (pcVar5 != (char *)0x0) goto LAB_0004ffa4;
          goto LAB_000504ec;
        }
        bVar3 = param_3[4];
        param_3 = pbVar8;
        iVar9 = iVar9 + 1;
      }
      pbVar8 = param_3;
      if (pcVar5 != (char *)0x0) {
        uVar14 = 0;
        if (iVar9 != 0) {
          iVar9 = iVar9 + -1;
LAB_0004ffa4:
          do {
            pcVar4 = strrchr(pcVar5,0x2f);
            param_3 = pbVar8;
            if (pcVar4 == (char *)0x0) goto code_r0x0004ffb0;
            *pcVar4 = '\0';
            uVar14 = 0;
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
          } while( true );
        }
        goto LAB_0004ffb6;
      }
    }
LAB_000504ec:
    uVar14 = 0;
    param_3 = pbVar8;
LAB_0004ffb6:
    FUN_00023ba0(local_38,8000000);
    iVar9 = FUN_00023c20(local_38,pcVar17);
    if ((iVar9 != 0) ||
       (((*param_3 != 0x2f && (((pcVar5 == (char *)0x0 || (*pcVar5 != '\0')) && (*param_3 != 0x3f)))
         ) && (iVar9 = thunk_FUN_00023ad8(local_38,&DAT_00063248,1), iVar9 != 0)))) {
      (*DAT_00075874)(local_3c);
      return 7;
    }
    sVar7 = strlen((char *)param_3);
    FUN_0004e888(local_38,param_3,sVar7,uVar14 ^ 1,0);
    iVar9 = FUN_00023c6c(local_38);
    (*DAT_00075874)(local_3c);
    if (iVar9 == 0) {
      return 7;
    }
    iVar6 = FUN_0004ef8c(iVar9,param_1,param_4);
    (*DAT_00075874)(iVar9);
    return iVar6;
  case 1:
    sVar7 = strlen((char *)param_3);
    if (0x27 < sVar7 - 1) {
      return 0x1b;
    }
    if ((-1 < (int)(param_4 << 0x1c)) && (iVar9 = FUN_0004bca8(param_3,0xffffffff), iVar9 == 0)) {
      return 5;
    }
    pbVar8 = param_3 + -1;
    pbVar18 = pbVar8 + sVar7;
    do {
      pbVar8 = pbVar8 + 1;
      uVar14 = 0;
      uVar13 = *pbVar8 - 0x2b & 0xff;
      if (uVar13 < 0xf) {
        uVar14 = 0x7fedU >> uVar13 & 1;
      }
      if ((*pbVar8 & 0xffffffdf) - 0x41 < 0x1a) {
        uVar14 = 1;
      }
      if (uVar14 == 0) {
        return 0x1b;
      }
    } while (pbVar18 != pbVar8);
    lVar15 = 0;
    local_50 = param_1;
    goto LAB_000501ce;
  case 2:
    local_50 = param_1 + 1;
    uVar13 = 0;
    local_54 = 0;
    bVar19 = false;
    break;
  case 3:
    local_50 = param_1 + 2;
    uVar13 = 0;
    local_54 = 0;
    bVar19 = false;
    break;
  case 4:
    local_50 = param_1 + 3;
    uVar13 = 0;
    local_54 = 0;
    bVar19 = false;
    break;
  case 5:
    local_50 = param_1 + 4;
    (*DAT_00075874)(param_1[5]);
    uVar13 = 0;
    local_54 = 0;
    param_1[5] = 0;
    bVar19 = false;
    break;
  case 6:
    lVar15 = strtol((char *)param_3,local_38,10);
    if ((0xfffe < lVar15 - 1U) || (*local_38[0] != '\0')) {
      return 4;
    }
    local_50 = param_1 + 6;
LAB_000501ce:
    sVar7 = strlen((char *)param_3);
    if (8000000 < sVar7) {
      return 3;
    }
    local_54 = 0;
    goto LAB_000500ee;
  case 7:
    local_50 = param_1 + 7;
    uVar13 = 0;
    local_54 = 0;
    bVar19 = true;
    break;
  case 8:
    local_54 = (param_4 & 0x1ff) >> 8;
    local_50 = param_1 + 8;
    bVar19 = false;
    uVar13 = uVar14;
    break;
  case 9:
    local_50 = param_1 + 9;
    local_54 = 0;
    bVar19 = false;
    uVar13 = 0;
    break;
  case 10:
    local_50 = param_1 + 5;
    local_54 = 0;
    bVar19 = false;
    uVar13 = 0;
    break;
  default:
LAB_00050044:
    return 9;
  }
  sVar7 = strlen((char *)param_3);
  if (8000000 < sVar7) {
    return 3;
  }
  lVar15 = 0;
  if (uVar14 == 0) {
LAB_000500ee:
    pbVar8 = (byte *)(*DAT_0007587c)(param_3);
    if (pbVar8 == (byte *)0x0) {
      return 7;
    }
    uVar14 = (uint)*pbVar8;
    if (uVar14 != 0) {
      pbVar18 = pbVar8;
      do {
        bVar19 = uVar14 == 0x25;
        uVar14 = (uint)pbVar18[1];
        if ((((bVar19) && ((uVar14 - 0x30 < 10 || (((uVar14 & 0xffffffdf) - 0x41 & 0xff) < 6)))) &&
            ((uVar13 = (uint)pbVar18[2], uVar13 - 0x30 < 10 || ((uVar13 & 0xffffffdf) - 0x41 < 6))))
           && ((uVar14 - 0x41 < 0x1a || (uVar13 - 0x41 < 0x1a)))) {
          bVar3 = FUN_0004647c();
          pbVar16 = pbVar18 + 3;
          pbVar18[1] = bVar3;
          bVar3 = FUN_0004647c(pbVar18[2]);
          pbVar18[2] = bVar3;
          uVar14 = (uint)*pbVar16;
        }
        else {
          pbVar16 = pbVar18 + 1;
        }
        pbVar18 = pbVar16;
      } while (uVar14 != 0);
    }
  }
  else {
    FUN_00023ba0(local_38,sVar7 * 3 + 1);
    bVar3 = *param_3;
    if (bVar3 != 0) {
      uVar14 = local_54;
      do {
        if (bVar3 == 0x20) {
          uVar12 = uVar13 & 1;
        }
        else {
          uVar12 = 0;
        }
        if (uVar12 == 0) {
          iVar9 = FUN_00024bd0();
          pcVar17 = local_3c;
          uVar12 = (uint)*param_3;
          if (iVar9 == 0) {
            if (uVar12 == 0x2f) {
              if (bVar19) goto LAB_000503dc;
            }
            else {
              if (uVar12 == 0x3d) {
                uVar11 = uVar14;
              }
              else {
                uVar11 = 0;
              }
              if (uVar11 != 0) {
                uVar14 = 0;
                goto LAB_000503dc;
              }
            }
            local_3c._3_1_ = SUB41(pcVar17,3);
            local_3c._0_3_ =
                 CONCAT12("0123456789abcdef"[uVar12 & 0xf],
                          CONCAT11("0123456789abcdef"[*param_3 >> 4],0x25));
            iVar9 = thunk_FUN_00023ad8(local_38,&local_3c,3);
          }
          else {
            if (uVar12 == 0x3d) {
              uVar14 = 0;
            }
LAB_000503dc:
            iVar9 = thunk_FUN_00023ad8(local_38,param_3,1);
          }
        }
        else {
          iVar9 = thunk_FUN_00023ad8(local_38,&DAT_000614c0,1);
        }
        if (iVar9 != 0) {
          return 7;
        }
        param_3 = param_3 + 1;
        bVar3 = *param_3;
      } while (bVar3 != 0);
    }
    lVar15 = 0;
    pbVar8 = (byte *)FUN_00023c6c(local_38);
  }
  if (((local_54 != 0) && (pcVar17 = (char *)param_1[8], pcVar17 != (char *)0x0)) &&
     (sVar7 = strlen(pcVar17), sVar7 != 0)) {
    cVar1 = pcVar17[sVar7 - 1];
    FUN_00023ba0(local_38,8000000);
    iVar9 = thunk_FUN_00023ad8(local_38,param_1[8],sVar7);
    if (((iVar9 == 0) &&
        ((cVar1 == '&' || (iVar9 = thunk_FUN_00023ad8(local_38,&DAT_000615b0,1), iVar9 == 0)))) &&
       (iVar9 = FUN_00023c20(local_38,pbVar8), iVar9 == 0)) {
      (*DAT_00075874)(pbVar8);
      (*DAT_00075874)(*local_50);
      iVar9 = FUN_00023c6c(local_38);
      *local_50 = iVar9;
      return 0;
    }
    (*DAT_00075874)(pbVar8);
    return 7;
  }
  if (param_2 == 5) {
    sVar7 = strlen((char *)pbVar8);
    if (sVar7 == 0) {
      if (-1 < (int)(param_4 << 0x15)) {
LAB_0005041a:
        (*DAT_00075874)(pbVar8);
        return 0x15;
      }
    }
    else {
      iVar9 = FUN_0004ead8(param_1,pbVar8,sVar7);
      if (iVar9 != 0) goto LAB_0005041a;
    }
  }
  (*DAT_00075874)(*local_50);
  *local_50 = (int)pbVar8;
  if (lVar15 != 0) {
    param_1[10] = lVar15;
  }
  return 0;
code_r0x0004ffb0:
  *pcVar5 = '\0';
  uVar14 = 0;
  goto LAB_0004ffb6;
}
