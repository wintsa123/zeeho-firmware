// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、ERR_clear_error、__errno_location、SSL_in_init、SSL_clear，使用字符串 "ssl/statem/statem.c"，并访问全局量 LAB_0004225a，按多分支选择处理路径。
// 名称：FUN_00042088
// 地址：0x42088
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00042100) */
/* WARNING: Removing unreachable block (ram,0x000420ba) */
/* WARNING: Removing unreachable block (ram,0x00042270) */

undefined4 FUN_00042088(SSL *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  size_t len;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  SRTP_PROTECTION_PROFILE *pSVar12;
  BUF_MEM *pBVar13;
  uint uVar14;
  code *pcVar15;
  code *pcVar16;
  code *pcVar17;
  SRTP_PROTECTION_PROFILE *local_60;
  code *local_50;
  int local_4c;
  X509_VERIFY_PARAM *local_48;
  int local_44;

  ERR_clear_error();
  piVar1 = __errno_location();
  local_60 = param_1[2].srtp_profile;
  *piVar1 = 0;
  if (local_60 == (SRTP_PROTECTION_PROFILE *)0x0) {
    local_60 = (SRTP_PROTECTION_PROFILE *)param_1[3].method[1].ssl_renegotiate_check;
  }
  param_1->packet_length = param_1->packet_length + 1;
  iVar2 = SSL_in_init(param_1);
  if (iVar2 == 0) {
    iVar2 = *(int *)param_1->mac_flags;
joined_r0x00042644:
    if ((-1 < iVar2 << 0x14) && (iVar2 = SSL_clear(param_1), iVar2 == 0)) {
      return 0xffffffff;
    }
  }
  else {
    iVar2 = SSL_in_before(param_1);
    if (iVar2 != 0) {
      iVar2 = *(int *)param_1->mac_flags;
      goto joined_r0x00042644;
    }
  }
  uVar8 = param_1->quiet_shutdown;
  if ((uVar8 & 0xfffffffb) != 0) {
    if (uVar8 == 2) goto LAB_0004225a;
    if (uVar8 == 3) {
LAB_000420ee:
      pSVar12 = param_1[2].srtp_profile;
      if (pSVar12 == (SRTP_PROTECTION_PROFILE *)0x0) {
        pSVar12 = (SRTP_PROTECTION_PROFILE *)param_1[3].method[1].ssl_renegotiate_check;
      }
      if (param_1->in_handshake == 0) {
        iVar2 = 0x700;
        iVar4 = 0x730;
        iVar5 = 0x7c8;
        iVar9 = 0x7a0;
      }
      else {
        iVar2 = 0x758;
        iVar4 = 0x710;
        iVar5 = 0x7ac;
        iVar9 = 0x788;
      }
      pcVar3 = *(code **)((int)&__DT_PLTGOT + iVar2);
      pcVar16 = *(code **)((int)&__DT_PLTGOT + iVar9);
      iVar2 = param_1->shutdown;
      pcVar15 = *(code **)((int)&__DT_PLTGOT + iVar4);
      pcVar17 = *(code **)((int)&__DT_PLTGOT + iVar5);
LAB_00042132:
      switch(iVar2) {
      case 0:
        goto switchD_00042138_caseD_0;
      case 1:
        goto switchD_00042138_caseD_1;
      case 2:
        goto switchD_00042138_caseD_2;
      case 3:
        goto switchD_00042138_caseD_3;
      default:
        uVar7 = 0x377;
        uVar11 = 0x44;
LAB_000423fc:
        FUN_00042048(param_1,0x50,0x24a,uVar11,"ssl/statem/statem.c",uVar7);
        goto switchD_0004259c_caseD_3;
      }
    }
    if (param_1->init_off == 0 || uVar8 != 1) {
      FUN_00042048(param_1,0x50,0x161,0x100,"ssl/statem/statem.c",0x1c4);
    }
    uVar7 = 0xffffffff;
    ERR_put_error(0x14,0x161,0x42,"ssl/statem/statem.c",0x1c5);
    pBVar13 = (BUF_MEM *)0x0;
    goto LAB_000422e0;
  }
  if (uVar8 == 0) {
    param_1->init_msg = (void *)0x0;
    param_1->init_num = 0;
  }
  param_1->in_handshake = param_2;
  if (local_60 != (SRTP_PROTECTION_PROFILE *)0x0) {
    (*(code *)local_60)(param_1,0x10,1);
  }
  uVar8 = param_1->version;
  if ((*(uint *)(*(int *)(param_1->type + 100) + 0x30) & 8) == 0) {
    if ((int)uVar8 >> 8 == 3) goto LAB_00042430;
    uVar7 = 0x16a;
    pBVar13 = (BUF_MEM *)0x0;
  }
  else {
    if ((uVar8 & 0xff00) != 0xfe00) {
      uVar14 = param_2 & 1;
      if ((uVar8 & 0xff00) != 0x100) {
        uVar14 = 1;
      }
      if (uVar14 != 0) {
        uVar10 = 0x44;
        uVar11 = 0x164;
        uVar6 = 0x161;
        uVar7 = 0xffffffff;
LAB_000422d2:
        FUN_00042048(param_1,uVar7,uVar6,uVar10,"ssl/statem/statem.c",uVar11);
switchD_0004259c_caseD_3:
        uVar7 = 0xffffffff;
        pBVar13 = (BUF_MEM *)0x0;
        goto LAB_000422e0;
      }
    }
LAB_00042430:
    iVar2 = FUN_0002efc0(param_1,9,0,uVar8,0);
    if (iVar2 == 0) {
      uVar7 = 0x171;
      pBVar13 = (BUF_MEM *)0x0;
    }
    else if (param_1->hit == 0) {
      pBVar13 = BUF_MEM_new();
      if (pBVar13 == (BUF_MEM *)0x0) {
        uVar7 = 0x178;
      }
      else {
        iVar2 = BUF_MEM_grow(pBVar13,0x4000);
        if (iVar2 != 0) {
          param_1->hit = (int)pBVar13;
          goto LAB_0004244c;
        }
        uVar7 = 0x17d;
      }
    }
    else {
LAB_0004244c:
      iVar2 = FUN_00027408(param_1);
      if (iVar2 == 0) {
        uVar7 = 0x186;
        pBVar13 = (BUF_MEM *)0x0;
      }
      else {
        param_1->cipher_list = (stack_st_SSL_CIPHER *)0x0;
        *(undefined4 *)(param_1->mac_flags + 0xdc) = 0;
        iVar2 = FUN_000356bc(param_1);
        if (iVar2 != 0) {
          iVar2 = SSL_in_before(param_1);
          if ((iVar2 == 0) && (param_1[3].max_cert_list == 0)) goto LAB_000424a0;
          iVar2 = FUN_00049bf4(param_1);
          if (iVar2 != 0) {
            if ((*(int *)(param_1->mac_flags + 0x180) != 0) &&
               (*(int *)(param_1->mac_flags + 0x204) != 0)) goto LAB_000424a0;
            param_1->packet = (uchar *)0x1;
            goto LAB_000424a0;
          }
          uVar7 = 0xffffffff;
          pBVar13 = (BUF_MEM *)0x0;
          goto LAB_000422e0;
        }
        uVar7 = 0x199;
        pBVar13 = (BUF_MEM *)0x0;
      }
    }
  }
  FUN_00042048(param_1,0xffffffff,0x161,0x44,"ssl/statem/statem.c",uVar7);
  uVar7 = 0xffffffff;
LAB_000422e0:
  param_1->packet_length = param_1->packet_length - 1;
  BUF_MEM_free(pBVar13);
  if (local_60 != (SRTP_PROTECTION_PROFILE *)0x0) {
    if (param_2 == 0) {
      (*(code *)local_60)(param_1,0x1002,uVar7);
      return uVar7;
    }
    (*(code *)local_60)(param_1,0x2002,uVar7);
  }
  return uVar7;
switchD_00042138_caseD_0:
  if (pSVar12 != (SRTP_PROTECTION_PROFILE *)0x0) {
    if (param_1->in_handshake == 0) {
      (*(code *)pSVar12)(param_1,0x1001,1);
    }
    else {
      (*(code *)pSVar12)(param_1,0x2001);
    }
  }
  iVar2 = (*pcVar16)(param_1);
  if (iVar2 == 1) {
    param_1->shutdown = 1;
    param_1->state = 3;
switchD_00042138_caseD_1:
    iVar2 = (*pcVar17)(param_1,param_1->state);
    param_1->state = iVar2;
    switch(iVar2) {
    case 0:
      if ((param_1->init_off == 0) || (param_1->quiet_shutdown != 1)) {
        uVar7 = 0x329;
        goto LAB_00042422;
      }
      goto switchD_0004259c_caseD_3;
    case 1:
      goto switchD_00042242_caseD_1;
    case 2:
      param_1->shutdown = 2;
      break;
    case 3:
    case 4:
    case 5:
      goto switchD_0004259c_caseD_3;
    }
    iVar2 = (*pcVar3)(param_1,&local_48,&local_50,&local_4c);
    if (iVar2 == 0) goto switchD_0004259c_caseD_3;
    if (local_4c != -1) {
      iVar2 = FUN_000240e8(&local_48,param_1->hit);
      if ((iVar2 == 0) ||
         (iVar2 = (**(code **)(*(int *)(param_1->type + 100) + 0x34))(param_1,&local_48,local_4c),
         iVar2 == 0)) {
        FUN_00024108(&local_48);
        uVar7 = 0x344;
      }
      else {
        if ((local_50 != (code *)0x0) && (iVar2 = (*local_50)(param_1,&local_48), iVar2 == 0)) {
          FUN_00024108(&local_48);
          if ((param_1->init_off == 0) || (param_1->quiet_shutdown != 1)) {
            uVar7 = 0x34a;
            goto LAB_00042422;
          }
          goto switchD_0004259c_caseD_3;
        }
        iVar2 = (**(code **)(*(int *)(param_1->type + 100) + 0x38))(param_1,&local_48,local_4c);
        if ((iVar2 != 0) && (iVar2 = FUN_00023c18(&local_48), iVar2 != 0)) {
switchD_00042138_caseD_2:
          iVar2 = *(int *)(param_1->type + 100);
          if (*(int *)(iVar2 + 0x30) << 0x1c < 0) {
            if (param_1->d1 == (dtls1_state_st *)0x0) {
              if (param_1->init_msg != (void *)0x23 && param_1->init_msg != (void *)0x10) {
LAB_0004256c:
                iVar2 = (**(code **)(iVar2 + 0x3c))(param_1);
                goto LAB_00042228;
              }
            }
            else {
              FUN_00022b68(param_1);
              iVar2 = *(int *)(param_1->type + 100);
              if (param_1->init_msg != (void *)0x23 && param_1->init_msg != (void *)0x10)
              goto LAB_0004256c;
              if (-1 < *(int *)(iVar2 + 0x30) << 0x1c) goto LAB_00042558;
            }
            iVar2 = FUN_00046fbc(param_1,0x14);
          }
          else {
            if (param_1->init_msg != (void *)0x10 && param_1->init_msg != (void *)0x23)
            goto LAB_0004256c;
LAB_00042558:
            iVar2 = FUN_00047f38(param_1,0x14);
          }
LAB_00042228:
          if (0 < iVar2) {
            iVar2 = 3;
            param_1->shutdown = 3;
            param_1->state = 3;
            goto LAB_00042236;
          }
          goto switchD_0004259c_caseD_3;
        }
        FUN_00024108(&local_48);
        uVar7 = 0x350;
      }
      FUN_00042048(param_1,0x50,0x24a,0x44,"ssl/statem/statem.c",uVar7);
      goto switchD_0004259c_caseD_3;
    }
    param_1->shutdown = 3;
    param_1->state = 3;
switchD_00042138_caseD_3:
    iVar2 = param_1->state;
LAB_00042236:
    iVar2 = (*pcVar15)(param_1,iVar2);
    param_1->state = iVar2;
    switch(iVar2) {
    case 0:
      if ((param_1->init_off != 0) && (param_1->quiet_shutdown == 1)) goto switchD_0004259c_caseD_3;
      uVar7 = 0x366;
      uVar11 = 0x100;
      goto LAB_000423fc;
    case 1:
switchD_00042242_caseD_1:
      uVar7 = 1;
      pBVar13 = (BUF_MEM *)0x0;
      param_1->quiet_shutdown = 4;
      goto LAB_000422e0;
    case 2:
      goto switchD_00042242_caseD_2;
    case 3:
    case 4:
    case 5:
      goto switchD_0004259c_caseD_3;
    }
    goto switchD_00042242_default;
  }
  if (iVar2 == 2) goto LAB_00042252;
  if (iVar2 == 0) {
    if ((param_1->init_off != 0) && (param_1->quiet_shutdown == 1)) goto switchD_0004259c_caseD_3;
    uVar7 = 0x321;
LAB_00042422:
    uVar11 = 0x100;
    goto LAB_000423fc;
  }
switchD_00042242_default:
  iVar2 = param_1->shutdown;
  goto LAB_00042132;
switchD_00042242_caseD_2:
  param_1->shutdown = 0;
  goto switchD_00042138_caseD_0;
LAB_00042252:
  param_1->quiet_shutdown = 2;
  param_1->rstate = 0;
LAB_0004225a:
  pSVar12 = param_1[2].srtp_profile;
  local_4c = 0;
  if (pSVar12 == (SRTP_PROTECTION_PROFILE *)0x0) {
    pSVar12 = (SRTP_PROTECTION_PROFILE *)param_1[3].method[1].ssl_renegotiate_check;
  }
  if (param_1->in_handshake == 0) {
    iVar2 = 0x7a4;
    iVar4 = 0x74c;
    iVar5 = 0x6f0;
    iVar9 = 0x714;
  }
  else {
    iVar2 = 0x760;
    iVar4 = 0x77c;
    iVar5 = 0x784;
    iVar9 = 0x734;
  }
  pcVar3 = *(code **)((int)&__DT_PLTGOT + iVar2);
  pcVar15 = *(code **)((int)&__DT_PLTGOT + iVar9);
  pcVar17 = *(code **)((int)&__DT_PLTGOT + iVar4);
  pcVar16 = *(code **)((int)&__DT_PLTGOT + iVar5);
  if (param_1->packet != (uchar *)0x0) {
    param_1[3].state = 1;
    param_1->packet = (uchar *)0x0;
  }
  iVar2 = param_1->rstate;
LAB_000422ae:
  if (iVar2 == 1) {
    uVar8 = *(uint *)(*(int *)(param_1->type + 100) + 0x30) & 8;
    goto LAB_000425d6;
  }
  if (iVar2 == 2) goto LAB_00042586;
  if (iVar2 != 0) {
    uVar11 = 0x2ad;
    uVar10 = 0x44;
LAB_000422ca:
    uVar7 = 0x50;
    uVar6 = 0x160;
    goto LAB_000422d2;
  }
LAB_000424bc:
  if (*(int *)(*(int *)(param_1->type + 100) + 0x30) << 0x1c < 0) {
    iVar2 = FUN_00047b44(param_1,&local_50,&local_4c);
  }
  else {
    iVar2 = FUN_00048f34(param_1,&local_50);
  }
  if (iVar2 == 0) goto switchD_0004259c_caseD_3;
  if (pSVar12 != (SRTP_PROTECTION_PROFILE *)0x0) {
    if (param_1->in_handshake == 0) {
      (*(code *)pSVar12)(param_1,0x1001,1);
    }
    else {
      (*(code *)pSVar12)(param_1,0x2001);
    }
  }
  iVar2 = (*pcVar15)(param_1,local_50);
  if (iVar2 == 0) goto switchD_0004259c_caseD_3;
  uVar14 = *(uint *)(param_1->mac_flags + 0x208);
  uVar8 = (*pcVar3)(param_1);
  if (uVar8 < uVar14) {
    uVar10 = 0x98;
    uVar11 = 599;
    uVar6 = 0x160;
    uVar7 = 0x2f;
    goto LAB_000422d2;
  }
  uVar8 = *(uint *)(*(int *)(param_1->type + 100) + 0x30) & 8;
  if (uVar8 == 0) {
    iVar2 = *(int *)(param_1->mac_flags + 0x208);
    if (iVar2 != 0) {
      len = iVar2 + 4;
      uVar8 = (int)param_1->param - (int)((BUF_MEM *)param_1->hit)->data;
      iVar2 = BUF_MEM_grow_clean((BUF_MEM *)param_1->hit,len);
      if (len < uVar8 || iVar2 == 0) {
        uVar7 = 0xffffffff;
        FUN_00042048(param_1,0x50,0x160,7,"ssl/statem/statem.c",0x261);
        pBVar13 = (BUF_MEM *)0x0;
        goto LAB_000422e0;
      }
      param_1->param = (X509_VERIFY_PARAM *)(uVar8 + *(int *)(param_1->hit + 4));
      uVar8 = *(uint *)(*(int *)(param_1->type + 100) + 0x30) & 8;
      goto LAB_000426b6;
    }
    param_1->rstate = 1;
LAB_0004252a:
    iVar2 = FUN_000490a8(param_1,&local_4c);
    if (iVar2 == 0) goto switchD_0004259c_caseD_3;
    param_1[3].state = 0;
  }
  else {
LAB_000426b6:
    param_1->rstate = 1;
LAB_000425d6:
    if (uVar8 == 0) goto LAB_0004252a;
    param_1[3].state = 0;
  }
  if (local_4c < 0) {
    uVar11 = 0x275;
    uVar10 = 0x44;
    goto LAB_000422ca;
  }
  local_48 = param_1->param;
  local_44 = local_4c;
  iVar2 = (*pcVar16)(param_1,&local_48);
  param_1->cipher_list = (stack_st_SSL_CIPHER *)0x0;
  if (iVar2 != 1) {
    if (iVar2 != 2) {
      if (iVar2 != 0) goto switchD_0004259c_caseD_2;
      if ((param_1->init_off == 0) || (param_1->quiet_shutdown != 1)) {
        uVar11 = 0x280;
        goto LAB_00042616;
      }
      goto switchD_0004259c_caseD_3;
    }
    param_1->rstate = 2;
    param_1->init_buf = (BUF_MEM *)0x3;
LAB_00042586:
    pBVar13 = (BUF_MEM *)(*pcVar17)(param_1,param_1->init_buf);
    param_1->init_buf = pBVar13;
    switch(pBVar13) {
    case (BUF_MEM *)0x0:
      if ((param_1->init_off == 0) || (param_1->quiet_shutdown != 1)) {
        uVar11 = 0x298;
LAB_00042616:
        uVar10 = 0x100;
        goto LAB_000422ca;
      }
      goto switchD_0004259c_caseD_3;
    case (BUF_MEM *)0x1:
      goto switchD_0004259c_caseD_1;
    case (BUF_MEM *)0x2:
switchD_0004259c_caseD_2:
      param_1->rstate = 0;
      break;
    case (BUF_MEM *)0x3:
    case (BUF_MEM *)0x4:
    case (BUF_MEM *)0x5:
      goto switchD_0004259c_caseD_3;
    default:
      goto switchD_0004259c_default;
    }
    goto LAB_000424bc;
  }
switchD_0004259c_caseD_1:
  if (*(int *)(*(int *)(param_1->type + 100) + 0x30) << 0x1c < 0) {
    FUN_00022cec(param_1);
  }
LAB_000424a0:
  param_1->quiet_shutdown = 3;
  param_1->shutdown = 0;
  goto LAB_000420ee;
switchD_0004259c_default:
  iVar2 = param_1->rstate;
  goto LAB_000422ae;
}
