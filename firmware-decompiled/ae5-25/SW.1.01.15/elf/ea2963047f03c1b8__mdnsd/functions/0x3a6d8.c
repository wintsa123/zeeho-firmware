// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00036348、FUN_0003cd9c、FUN_00036bf4、FUN_00036314、FUN_00011df8，使用字符串 "request_callback: req->ts %d != t_complete PI…"，并访问全局量 LAB_0003a6fc，按多分支选择处理路径。
// 名称：FUN_0003a6d8
// 地址：0x3a6d8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003a6d8(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  size_t __size;
  void *pvVar6;
  void *pvVar7;
  char *pcVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar14;
  undefined1 *puVar13;
  int iVar15;
  undefined4 uVar16;
  code *pcVar17;
  uint uVar18;
  uint uVar19;
  int *piVar20;
  undefined1 uVar21;
  int iVar22;
  int *piVar23;
  undefined4 *puVar24;
  int iVar25;
  int iVar26;
  int local_40;
  undefined4 local_30;
  int iStack_2c;

  iVar26 = 4;
  iVar22 = 0;
  do {
    FUN_00036348(param_3);
    uVar9 = *(uint *)(param_3 + 0x40);
    if (uVar9 == 1) {
      return;
    }
    if (uVar9 - 3 < 2) goto LAB_0003a6fc;
    if (uVar9 != 2) {
      pcVar8 = "request_callback: req->ts %d != t_complete PID[%d][%s]";
      uVar11 = *(undefined4 *)(param_3 + 0xc);
LAB_0003a716:
      FUN_0003cd9c(0,pcVar8,uVar9,uVar11,param_3 + 0x10);
LAB_0003a6fc:
      FUN_00036bf4(param_3);
      return;
    }
    if (*(int *)(param_3 + 0x48) != 1) {
      FUN_0003cd9c(0,
                   "request_callback: ERROR: client IPC version %d incompatible with daemon IPC version %d PID[%d][%s]"
                   ,*(int *)(param_3 + 0x48),1,*(undefined4 *)(param_3 + 0xc),param_3 + 0x10);
      goto LAB_0003a6fc;
    }
    uVar9 = *(uint *)(param_3 + 0x54);
    if (uVar9 < 0x14) {
      if (uVar9 == 0) goto LAB_0003a762;
      switch(uVar9) {
      case 2:
        iVar26 = iVar26 + 0xf;
        break;
      case 3:
        break;
      case 4:
        iVar26 = iVar26 + 4;
        break;
      case 5:
        iVar26 = iVar26 + 0xc;
        break;
      case 6:
      case 0xb:
        iVar26 = iVar26 + 6;
        break;
      case 7:
      case 0x12:
        iVar26 = iVar26 + 7;
        break;
      case 8:
      case 0xf:
        iVar26 = iVar26 + 9;
        break;
      case 9:
        iVar26 = iVar26 + 0xb;
        break;
      case 10:
        iVar26 = iVar26 + 8;
        break;
      case 0xc:
        iVar26 = iVar26 + 1;
        break;
      case 0xd:
      case 0x11:
        iVar26 = 2;
        break;
      case 0xe:
        iVar26 = iVar26 + 0x10;
        break;
      default:
        goto switchD_0003a748_caseD_10;
      case 0x13:
        iVar26 = 4;
      }
    }
    else if (uVar9 == 0x3f) {
switchD_0003a748_caseD_10:
      iVar26 = 0;
    }
    else {
LAB_0003a762:
      iVar26 = -1;
      FUN_0003cd9c(0,
                   "request_callback: ERROR: validate_message - unsupported req type: %d PID[%d][%s]"
                   ,uVar9,*(undefined4 *)(param_3 + 0xc),param_3 + 0x10);
    }
    uVar9 = *(uint *)(param_3 + 0x54);
    if (*(int *)(param_3 + 100) < iVar26) {
      FUN_0003cd9c(0,"request_callback: Invalid message %d bytes; min for %d is %d PID[%d][%s]",
                   *(int *)(param_3 + 100),uVar9,iVar26,*(undefined4 *)(param_3 + 0xc),
                   param_3 + 0x10);
      goto LAB_0003a6fc;
    }
    if (((uVar9 & 0xfffffff6) == 2) || (uVar9 == 0x3f)) {
      if (*(int *)(param_3 + 0x84) == 0) {
        pcVar8 =
        "request_callback: Reg/Add/Update/Remove %d require existing connection PID[%d][%s]";
        uVar11 = *(undefined4 *)(param_3 + 0xc);
        goto LAB_0003a716;
      }
LAB_0003a7f8:
      iVar2 = param_3;
    }
    else {
      if (*(int *)(param_3 + 0x84) == 0) goto LAB_0003a7f8;
      iVar2 = FUN_00036314();
      *(int *)(iVar2 + 4) = param_3;
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_3 + 8);
      *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(param_3 + 0x34);
      *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(param_3 + 0x38);
      uVar11 = *(undefined4 *)(param_3 + 0x4c);
      uVar16 = *(undefined4 *)(param_3 + 0x50);
      uVar12 = *(undefined4 *)(param_3 + 0x54);
      *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(param_3 + 0x48);
      *(undefined4 *)(iVar2 + 0x4c) = uVar11;
      *(undefined4 *)(iVar2 + 0x50) = uVar16;
      *(undefined4 *)(iVar2 + 0x54) = uVar12;
      uVar11 = *(undefined4 *)(param_3 + 0x5c);
      uVar16 = *(undefined4 *)(param_3 + 0x60);
      *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(param_3 + 0x58);
      *(undefined4 *)(iVar2 + 0x5c) = uVar11;
      *(undefined4 *)(iVar2 + 0x60) = uVar16;
      *(undefined4 *)(iVar2 + 0x68) = *(undefined4 *)(param_3 + 0x68);
      *(undefined4 *)(iVar2 + 0x6c) = *(undefined4 *)(param_3 + 0x6c);
      *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(param_3 + 0x70);
      if (*(char *)(param_3 + 0x30) == '\0') {
        if (*(int *)(param_3 + 0xc) == 0) {
          *(undefined1 *)(iVar2 + 0x10) = 0;
          *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
          if (DAT_0007ad18 != 0) {
            FUN_0003cd9c(3,"set_peer_pid: Not Supported on this version of OS");
          }
        }
        else {
          *(int *)(iVar2 + 0xc) = *(int *)(param_3 + 0xc);
          FUN_00011df8(iVar2 + 0x10,param_3 + 0x10);
        }
      }
      else {
        *(undefined1 *)(iVar2 + 0x30) = 1;
        puVar10 = (undefined1 *)(iVar2 + 0x20);
        puVar14 = (undefined1 *)(param_3 + 0x20);
        do {
          puVar13 = puVar14 + 1;
          *puVar10 = *puVar14;
          puVar10 = puVar10 + 1;
          puVar14 = puVar13;
        } while ((undefined1 *)(param_3 + 0x30) != puVar13);
      }
    }
    uVar9 = *(uint *)(iVar2 + 0x54);
    if (*(int *)(iVar2 + 0x50) << 0x1f < 0) {
      *(undefined4 *)(iVar2 + 0x74) = 1;
    }
    if (DAT_0007af60 != 0) {
      if (uVar9 != 0x3f) {
        if (uVar9 == 0xd) {
switchD_0003a8c8_caseD_d:
          FUN_00036a4c(iVar2);
        }
        else {
          iVar22 = -0x1001b;
        }
        goto switchD_0003a8c8_caseD_10;
      }
LAB_0003b420:
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(1,"%3d: Cancel %08X %08X",*(undefined4 *)(iVar2 + 8),
                     *(undefined4 *)(iVar2 + 0x5c),*(undefined4 *)(iVar2 + 0x58));
      }
      puVar3 = &DAT_0007ace0;
      while (puVar24 = (undefined4 *)*puVar3, puVar24 != (undefined4 *)0x0) {
        if (((iVar2 == puVar24[1]) && (puVar24[0x16] == *(int *)(iVar2 + 0x58))) &&
           (puVar24[0x17] == *(int *)(iVar2 + 0x5c))) {
          FUN_000360d8(puVar24);
          *puVar3 = *puVar24;
          free(puVar24);
        }
        else {
          puVar3 = puVar24;
        }
      }
      goto switchD_0003a8c8_caseD_10;
    }
    if (0x13 < uVar9) {
      if (uVar9 == 0x3f) goto LAB_0003b420;
LAB_0003a9be:
      FUN_0003cd9c(0,"request_callback: %3d:ERROR: Unsupported UDS req:%d PID[%d][%s]",
                   *(undefined4 *)(iVar2 + 8),uVar9,*(undefined4 *)(iVar2 + 0xc),iVar2 + 0x10);
      goto switchD_0003a8c8_caseD_10;
    }
    if (uVar9 == 0) goto LAB_0003a9be;
    switch(uVar9) {
    case 2:
      puVar3 = (undefined4 *)FUN_000366c8(iVar2,1);
      if (puVar3 != (undefined4 *)0x0) {
        if ((((puVar3[7] != -2) || (iVar22 = FUN_00031012(puVar3[8]), iVar22 != 0)) ||
            (*(short *)(puVar3 + 2) != 1)) ||
           (((*(ushort *)((int)puVar3 + 6) & 0xfffb) != 1 && (*(ushort *)((int)puVar3 + 6) != 0x1c))
           )) {
          puVar24 = malloc(0x20);
          if (puVar24 == (undefined4 *)0x0) {
            pcVar8 = "ERROR: malloc";
LAB_0003ae7a:
                    /* WARNING: Subroutine does not return */
            FUN_000361c4(pcVar8);
          }
          uVar11 = *(undefined4 *)(iVar2 + 0x60);
          puVar24[7] = puVar3;
          puVar24[1] = uVar11;
          uVar11 = *(undefined4 *)(iVar2 + 0x5c);
          puVar24[2] = *(undefined4 *)(iVar2 + 0x58);
          puVar24[3] = uVar11;
          *(undefined1 *)(puVar24 + 5) = 0;
          puVar24[4] = iVar2;
          puVar3[0x11] = puVar24;
          puVar3[0x10] = &LAB_000372d8_1;
          puVar24[6] = puVar3[7];
          if (puVar3[7] == -4) {
            puVar3[7] = 0;
          }
          if (puVar3[3] == 0) {
            if ((*(ushort *)((int)puVar3 + 6) & 0xffdf) == 1) {
              uVar11 = 0x78;
            }
            else {
              uVar11 = 0x1194;
              if (*(ushort *)((int)puVar3 + 6) == 0x1c) {
                uVar11 = 0x78;
              }
            }
            puVar3[3] = uVar11;
          }
          if (DAT_0007ad18 != 0) {
            uVar16 = *(undefined4 *)(iVar2 + 8);
            uVar12 = puVar24[1];
            uVar11 = FUN_00034170(puVar3 + 1,puVar3[9] + 4,&DAT_0007ad4f);
            FUN_0003cd9c(1,"%3d: DNSServiceRegisterRecord(%u %s) START PID[%d](%s)",uVar16,uVar12,
                         uVar11,*(undefined4 *)(iVar2 + 0xc),iVar2 + 0x10);
          }
          iVar22 = FUN_0001b950(&DAT_0007ad20,puVar3);
          if (iVar22 != 0) {
            if (DAT_0007ad18 != 0) {
              uVar16 = *(undefined4 *)(iVar2 + 8);
              uVar12 = puVar24[1];
              uVar11 = FUN_00034170(puVar3 + 1,puVar3[9] + 4,&DAT_0007ad4f);
              FUN_0003cd9c(1,"%3d: DNSServiceRegisterRecord(%u %s) ERROR (%d)",uVar16,uVar12,uVar11,
                           iVar22);
            }
            free(puVar24);
            goto LAB_0003abe2;
          }
          if (DAT_0007ad10 != 0) {
            FUN_00038404(puVar3,iVar2,1);
          }
          *puVar24 = *(undefined4 *)(iVar2 + 0x90);
          *(undefined4 **)(iVar2 + 0x90) = puVar24;
          break;
        }
        free(puVar3);
      }
      goto LAB_0003aa66;
    case 3:
      FUN_0003cdd6(iVar2 + 0x6c,*(undefined4 *)(iVar2 + 0x70));
      if (*(int *)(iVar2 + 0x6c) == 0) {
        uVar11 = *(undefined4 *)(iVar2 + 8);
        pcVar8 = "%3d: DNSServiceRemoveRecord(unreadable parameters)";
        goto LAB_0003aa72;
      }
      if (*(int *)(iVar2 + 0x84) == 0x38505) {
        iVar15 = FUN_00035b58(iVar2);
      }
      else {
        iVar15 = iVar2;
      }
      if (*(int *)(iVar15 + 0x84) == 0x38505) {
        puVar24 = (undefined4 *)(iVar15 + 0x90);
        for (puVar3 = *(undefined4 **)(iVar15 + 0x90); puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)*puVar3) {
          if (puVar3[1] == *(int *)(iVar15 + 0x60)) {
            *puVar24 = *puVar3;
            if (DAT_0007ad18 != 0) {
              uVar16 = *(undefined4 *)(iVar15 + 8);
              uVar12 = puVar3[1];
              uVar11 = FUN_00034170(puVar3[7] + 4,*(int *)(puVar3[7] + 0x24) + 4,&DAT_0007ad4f);
              FUN_0003cd9c(1,"%3d: DNSServiceRemoveRecord(%u %s)",uVar16,uVar12,uVar11);
            }
            *(undefined4 *)(puVar3[7] + 0x44) = 0;
            if (*(char *)(puVar3 + 5) != '\0') {
              *(undefined1 *)(puVar3 + 5) = 0;
            }
            if (DAT_0007ad10 != 0) {
              FUN_00038404(puVar3[7],iVar15,0);
            }
            iVar22 = FUN_0001bb38(&DAT_0007ad20,puVar3[7]);
            if (iVar22 != 0) {
              FUN_0003cd9c(0,"ERROR: remove_record, mDNS_Deregister: %d",iVar22);
              free((void *)puVar3[7]);
            }
            goto LAB_0003abe2;
          }
          puVar24 = puVar3;
        }
        FUN_0003cd9c(0,"%3d: DNSServiceRemoveRecord(%u) not found",*(undefined4 *)(iVar15 + 8),
                     *(undefined4 *)(iVar15 + 0x60));
        iVar22 = -0x10005;
      }
      else {
        if (*(int *)(iVar15 + 0x84) != 0x38615) {
          uVar11 = *(undefined4 *)(iVar15 + 8);
          pcVar8 = "%3d: DNSServiceRemoveRecord(not a registered service ref)";
          goto LAB_0003aa72;
        }
        if (DAT_0007ad18 != 0) {
          uVar11 = 0;
          if (*(int *)(iVar15 + 0x6dc) != 0) {
            uVar11 = *(undefined4 *)(*(int *)(iVar15 + 0x6dc) + 0x858);
          }
          FUN_0003cd9c(1,"%3d: DNSServiceRemoveRecord(%##s, %s)",*(undefined4 *)(iVar15 + 8),uVar11,
                       "<NONE>");
        }
        iVar22 = -0x10005;
        for (piVar23 = *(int **)(iVar15 + 0x6dc); piVar23 != (int *)0x0; piVar23 = (int *)*piVar23)
        {
          for (piVar20 = (int *)piVar23[0x47]; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
            if (piVar20[1] == *(int *)(iVar15 + 0x60)) {
              iVar22 = FUN_0001beec(&DAT_0007ad20,piVar23 + 0x44,piVar20,0x36b21,piVar20);
              if (iVar22 != 0) goto LAB_0003b3f2;
              goto LAB_0003b416;
            }
          }
          iVar22 = -0x10005;
LAB_0003b3f2:
          if (*(char *)((int)piVar23 + 0xe) != '\0') break;
LAB_0003b416:
          iVar22 = 0;
        }
      }
      break;
    case 4:
      uVar4 = FUN_0003cdd6(iVar2 + 0x6c,*(undefined4 *)(iVar2 + 0x70));
      uVar18 = uVar4 & 0x80;
      if (uVar18 == 0) {
        uVar11 = 0;
        uVar9 = 1;
      }
      else {
        uVar11 = 3;
      }
      iVar22 = FUN_0003cdd6(iVar2 + 0x6c,*(undefined4 *)(iVar2 + 0x70));
      iVar15 = FUN_00011d0c(&DAT_0007ad20,iVar22);
      if ((iVar22 != 0) && (iVar15 == 0)) goto LAB_0003aa66;
      if (*(int *)(iVar2 + 0x6c) == 0) {
        uVar11 = *(undefined4 *)(iVar2 + 8);
        pcVar8 = "%3d: DNSServiceEnumerateDomains(unreadable parameters)";
        goto LAB_0003aa72;
      }
      *(uint *)(iVar2 + 0x88) = uVar4;
      *(int *)(iVar2 + 0x8c) = iVar22;
      *(uint *)(iVar2 + 0x90) = uVar18;
      *(int *)(iVar2 + 0x338) = iVar2;
      *(int *)(iVar2 + 0x5e0) = iVar2;
      if (uVar18 == 0) {
        *(int *)(iVar2 + 0x888) = iVar2;
      }
      if (iVar15 == 0) {
        iVar15 = -2;
      }
      if (DAT_0007ad18 != 0) {
        if ((uVar4 & 0x40) == 0) {
          pcVar8 = "kDNSServiceFlagsRegistrationDomains";
          if (uVar18 == 0) {
            pcVar8 = "<<Unknown>>";
          }
        }
        else {
          pcVar8 = "kDNSServiceFlagsBrowseDomains";
        }
        FUN_0003cd9c(1,"%3d: DNSServiceEnumerateDomains(%X=%s)",*(undefined4 *)(iVar2 + 8),uVar4,
                     pcVar8);
      }
      iVar25 = iVar2 + 0x94;
      iVar22 = FUN_00022184(&DAT_0007ad20,iVar25,uVar11,0,iVar15,0x378ad,iVar2);
      if (iVar22 == 0) {
        iVar22 = FUN_00022184(&DAT_0007ad20,iVar2 + 0x33c,uVar9,0,iVar15,0x378ad,iVar2);
        if (iVar22 == 0) {
          if ((uVar18 == 0) &&
             (iVar15 = FUN_00022184(&DAT_0007ad20,iVar2 + 0x5e4,2,0,iVar15,0x378ad,iVar2),
             iVar15 != 0)) {
            FUN_0001b7e4(&DAT_0007ad20,iVar25);
            FUN_0001b7e4(&DAT_0007ad20,iVar2 + 0x33c);
            iVar22 = iVar15;
          }
          else {
            *(undefined1 **)(iVar2 + 0x84) = &LAB_00035fc4_1;
            if (uVar18 == 0) {
              if (DAT_0007ad18 != 0) {
                FUN_0003cd9c(3,"%3d: DNSServiceEnumerateDomains Start WAB Browse PID[%d](%s)",
                             *(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),iVar2 + 0x10);
              }
              uVar11 = 3;
            }
            else {
              if (DAT_0007ad18 != 0) {
                FUN_0003cd9c(3,"%3d: DNSServiceEnumerateDomains Start WAB Registration PID[%d](%s)",
                             *(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),iVar2 + 0x10);
              }
              uVar11 = 4;
            }
            FUN_0002f568(&DAT_0007ad20,uVar11);
          }
        }
        else {
          FUN_0001b7e4(&DAT_0007ad20,iVar25);
        }
      }
      break;
    case 5:
      iVar22 = FUN_0003a2c4(iVar2);
      goto LAB_0003aa12;
    case 6:
      iVar22 = FUN_00039c52(iVar2);
      goto LAB_0003aa12;
    case 7:
      iVar22 = FUN_00038e58(iVar2);
      goto LAB_0003aa12;
    case 8:
      iVar22 = FUN_00038bd4(iVar2);
      goto LAB_0003aa12;
    case 9:
      puVar3 = (undefined4 *)FUN_000366c8(iVar2,0);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0003aa66;
      iVar22 = FUN_0001b8fc(&DAT_0007ad20,puVar3 + 1);
      if (DAT_0007ad18 != 0) {
        pcVar8 = "%3d: DNSServiceReconfirmRecord(%s) interface %d initiated";
        if (iVar22 != 0) {
          pcVar8 = "%3d: DNSServiceReconfirmRecord(%s) interface %d failed: %d";
        }
        uVar12 = *(undefined4 *)(iVar2 + 8);
        uVar11 = FUN_00034170(puVar3 + 1,puVar3[9] + 4,&DAT_0007ad4f);
        uVar16 = FUN_00011d68(&DAT_0007ad20,puVar3[7],0);
        FUN_0003cd9c(1,pcVar8,uVar12,uVar11,uVar16,iVar22);
      }
LAB_0003abe2:
      free(puVar3);
      break;
    case 10:
      iVar22 = iVar2 + 0x6c;
      uVar11 = FUN_0003cdd6(iVar22,*(undefined4 *)(iVar2 + 0x70));
      uVar9 = FUN_0003ce02(iVar22,*(undefined4 *)(iVar2 + 0x70));
      uVar4 = FUN_0003ce02(iVar22,*(undefined4 *)(iVar2 + 0x70));
      pvVar6 = (void *)FUN_0003ce9c(iVar22,*(undefined4 *)(iVar2 + 0x70),uVar4);
      local_40 = FUN_0003cdd6(iVar22,*(undefined4 *)(iVar2 + 0x70));
      if (local_40 == 0) {
        if ((uVar9 & 0xffdf) == 1) {
          local_40 = 0x78;
        }
        else {
          local_40 = 0x1194;
          if (uVar9 == 0x1c) {
            local_40 = 0x78;
          }
        }
      }
      if (*(int *)(iVar2 + 0x6c) == 0) {
        uVar11 = *(undefined4 *)(iVar2 + 8);
        pcVar8 = "%3d: DNSServiceAddRecord(unreadable parameters)";
      }
      else {
        if (*(int *)(iVar2 + 0x84) == 0x38505) {
          iVar15 = FUN_00035b58(iVar2);
        }
        else {
          iVar15 = iVar2;
        }
        if (*(int *)(iVar15 + 0x84) == 0x38615) {
          if (*(short *)(iVar15 + 0x9c) != 0) {
            if (DAT_0007ad18 != 0) {
              uVar12 = *(undefined4 *)(iVar15 + 8);
              uVar16 = 0;
              if (*(int *)(iVar15 + 0x6dc) != 0) {
                uVar16 = *(undefined4 *)(*(int *)(iVar15 + 0x6dc) + 0x858);
              }
              uVar5 = FUN_00033476(uVar9);
              FUN_0003cd9c(1,"%3d: DNSServiceAddRecord(%X, %##s, %s, %d)",uVar12,uVar11,uVar16,uVar5
                           ,uVar4);
            }
            piVar23 = *(int **)(iVar15 + 0x6dc);
            iVar22 = -0x10001;
            uVar18 = uVar4;
            if (uVar4 < 0x108) {
              uVar18 = 0x108;
            }
            for (; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
              pvVar7 = malloc((uVar18 & 0xffff) + 0x284);
              if (pvVar7 == (void *)0x0) {
                FUN_00036178("ERROR: malloc");
                iVar22 = -0x10003;
LAB_0003b092:
                if (*(char *)((int)piVar23 + 0xe) != '\0') break;
              }
              else {
                FUN_00011e5e(pvVar7,0x38c);
                *(short *)((int)pvVar7 + 0x18) = (short)uVar4;
                *(short *)((int)pvVar7 + 0xe) = (short)uVar9;
                *(short *)((int)pvVar7 + 0x280) = (short)uVar18;
                memcpy((void *)((int)pvVar7 + 0x284),pvVar6,uVar4);
                *(undefined4 *)((int)pvVar7 + 0x24) = *(undefined4 *)(iVar15 + 0x90);
                uVar19 = (*(uint *)(iVar15 + 0x88) & 0x3ffff) >> 0x11;
                if ((int)(*(uint *)(iVar15 + 0x88) << 0xb) < 0) {
                  uVar19 = uVar19 | 2;
                }
                iVar22 = FUN_0001bdcc(&DAT_0007ad20,piVar23 + 0x44,pvVar7,(int)pvVar7 + 0x280,
                                      local_40,uVar19);
                if (iVar22 != 0) {
                  free(pvVar7);
                  goto LAB_0003b092;
                }
                if (DAT_0007ad10 != 0) {
                  FUN_00038404(piVar23 + 0x12d,iVar15,1);
                }
                *(undefined4 *)((int)pvVar7 + 4) = *(undefined4 *)(iVar15 + 0x60);
              }
              iVar22 = 0;
            }
            break;
          }
          uVar11 = *(undefined4 *)(iVar15 + 8);
          pcVar8 = "%3d: DNSServiceAddRecord: adding record to a service registered with zero port";
        }
        else {
          uVar11 = *(undefined4 *)(iVar15 + 8);
          pcVar8 = "%3d: DNSServiceAddRecord(not a registered service ref)";
        }
      }
      goto LAB_0003aa72;
    case 0xb:
      iVar22 = iVar2 + 0x6c;
      FUN_0003cdd6(iVar22,*(undefined4 *)(iVar2 + 0x70));
      __size = FUN_0003ce02(iVar22,*(undefined4 *)(iVar2 + 0x70));
      pvVar6 = (void *)FUN_0003ce9c(iVar22,*(undefined4 *)(iVar2 + 0x70),__size);
      uVar11 = FUN_0003cdd6(iVar22,*(undefined4 *)(iVar2 + 0x70));
      if (*(int *)(iVar2 + 0x6c) == 0) {
        uVar11 = *(undefined4 *)(iVar2 + 8);
        pcVar8 = "%3d: DNSServiceUpdateRecord(unreadable parameters)";
      }
      else {
        if (*(int *)(iVar2 + 0x84) == 0x38505) {
          iVar15 = FUN_00035b58(iVar2);
        }
        else {
          iVar15 = iVar2;
        }
        if (*(int *)(iVar15 + 0x84) == 0x38505) {
          for (piVar23 = *(int **)(iVar15 + 0x90); piVar23 != (int *)0x0; piVar23 = (int *)*piVar23)
          {
            if (piVar23[1] == *(int *)(iVar2 + 0x60)) {
              iVar22 = FUN_000368f8(piVar23[7],__size,pvVar6,uVar11,piVar23 + 5);
              if (DAT_0007ad18 == 0) {
                iVar25 = 0;
              }
              else {
                uVar12 = *(undefined4 *)(iVar15 + 8);
                uVar16 = *(undefined4 *)(piVar23[7] + 0x20);
                uVar11 = FUN_00033476(*(undefined2 *)(piVar23[7] + 6));
                iVar25 = 0;
                FUN_0003cd9c(1,"%3d: DNSServiceUpdateRecord(%##s, %s)",uVar12,uVar16,uVar11);
              }
              goto LAB_0003b200;
            }
          }
LAB_0003b168:
          iVar22 = -0x10005;
          iVar25 = 0;
LAB_0003b200:
          if ((*(int *)(iVar15 + 0x84) == 0x38615) && (DAT_0007ad18 != 0)) {
            uVar16 = *(undefined4 *)(iVar15 + 8);
            uVar11 = 0;
            if (*(int *)(iVar15 + 0x6dc) != 0) {
              uVar11 = *(undefined4 *)(*(int *)(iVar15 + 0x6dc) + 0x858);
            }
            if (iVar25 == 0) {
              pcVar8 = "<NONE>";
            }
            else {
              pcVar8 = (char *)FUN_00033476(*(undefined2 *)(iVar25 + 6));
            }
            FUN_0003cd9c(1,"%3d: DNSServiceUpdateRecord(%##s, %s)",uVar16,uVar11,pcVar8);
          }
          break;
        }
        if (*(int *)(iVar15 + 0x84) == 0x38615) {
          if (*(short *)(iVar15 + 0x9c) != 0) {
            if (*(int *)(iVar2 + 0x60) == -1) {
              if (*(void **)(iVar15 + 0x98) != (void *)0x0) {
                free(*(void **)(iVar15 + 0x98));
                *(undefined4 *)(iVar15 + 0x98) = 0;
              }
              if (__size != 0) {
                pvVar7 = malloc(__size);
                *(void **)(iVar15 + 0x98) = pvVar7;
                if (pvVar7 == (void *)0x0) {
                  pcVar8 = "ERROR: handle_update_request - malloc";
                  goto LAB_0003ae7a;
                }
                memcpy(pvVar7,pvVar6,__size);
              }
              *(short *)(iVar15 + 0x94) = (short)__size;
            }
            iVar25 = 0;
            iVar22 = -0x10005;
            for (piVar23 = *(int **)(iVar15 + 0x6dc); piVar23 != (int *)0x0;
                piVar23 = (int *)*piVar23) {
              if (*(int *)(iVar2 + 0x60) == -1) {
                iVar25 = (int)(piVar23 + 0x2ef);
              }
              else {
                for (piVar20 = (int *)piVar23[0x47]; piVar20 != (int *)0x0;
                    piVar20 = (int *)*piVar20) {
                  if (*(int *)(iVar2 + 0x60) == piVar20[1]) {
                    iVar25 = (int)(piVar20 + 2);
                    goto LAB_0003b2ac;
                  }
                }
                if (iVar25 == 0) goto LAB_0003b168;
              }
LAB_0003b2ac:
              iVar22 = FUN_000368f8(iVar25,__size,pvVar6,uVar11,(int)piVar23 + 0xf);
              if ((iVar22 != 0) && (*(char *)((int)piVar23 + 0xe) != '\0')) break;
              iVar22 = 0;
            }
            goto LAB_0003b200;
          }
          uVar11 = *(undefined4 *)(iVar15 + 8);
          pcVar8 =
          "%3d: DNSServiceUpdateRecord: updating the record of a service registered with zero port";
        }
        else {
          uVar11 = *(undefined4 *)(iVar15 + 8);
          pcVar8 = "%3d: DNSServiceUpdateRecord(not a registered service ref)";
        }
      }
LAB_0003aa72:
      FUN_0003cd9c(0,pcVar8,uVar11);
LAB_0003aa66:
      iVar22 = -0x10004;
      break;
    case 0xc:
      iVar22 = FUN_0003665c(iVar2);
      goto LAB_0003aa12;
    case 0xd:
      goto switchD_0003a8c8_caseD_d;
    case 0xe:
      iVar25 = iVar2 + 0x6c;
      uVar11 = FUN_0003cdd6(iVar25,*(undefined4 *)(iVar2 + 0x70));
      iVar22 = FUN_0003cdd6(iVar25,*(undefined4 *)(iVar2 + 0x70));
      iVar15 = FUN_00011d0c(&DAT_0007ad20,iVar22);
      bVar1 = FUN_0003cdd6(iVar25,*(undefined4 *)(iVar2 + 0x70));
      if ((iVar22 != 0) && (iVar15 == 0)) goto LAB_0003aa66;
      puVar10 = *(undefined1 **)(iVar2 + 0x6c);
      if (*(undefined1 **)(iVar2 + 0x70) < puVar10 + 8) {
        *(undefined4 *)(iVar2 + 0x6c) = 0;
LAB_0003ad46:
        uVar11 = *(undefined4 *)(iVar2 + 8);
        pcVar8 = "%3d: DNSServiceNATPortMappingCreate(unreadable parameters)";
        goto LAB_0003aa72;
      }
      *(undefined1 **)(iVar2 + 0x6c) = puVar10 + 1;
      uVar21 = *puVar10;
      *(undefined1 **)(iVar2 + 0x6c) = puVar10 + 2;
      *(undefined1 *)(iVar2 + 0xca) = uVar21;
      *(undefined1 *)(iVar2 + 0xcb) = puVar10[1];
      *(undefined1 **)(iVar2 + 0x6c) = puVar10 + 3;
      *(undefined1 *)(iVar2 + 0x90) = puVar10[2];
      *(undefined1 **)(iVar2 + 0x6c) = puVar10 + 4;
      *(undefined1 *)(iVar2 + 0x91) = puVar10[3];
      iVar15 = FUN_0003cdd6(iVar25);
      if (*(int *)(iVar2 + 0x6c) == 0) goto LAB_0003ad46;
      if (bVar1 != 0) {
        if ((*(short *)(iVar2 + 0xca) != 0) && ((bVar1 & 0x30) != 0)) goto LAB_0003ada2;
        goto LAB_0003aa66;
      }
      if ((*(short *)(iVar2 + 0xca) != 0) || ((*(short *)(iVar2 + 0x90) != 0 || (iVar15 != 0))))
      goto LAB_0003aa66;
LAB_0003ada2:
      *(undefined4 *)(iVar2 + 0x88) = uVar11;
      *(int *)(iVar2 + 0x8c) = iVar22;
      uVar21 = 0;
      if (bVar1 != 0) {
        if (bVar1 == 0x10) {
          uVar21 = 1;
        }
        else {
          uVar21 = 2;
        }
      }
      *(undefined1 *)(iVar2 + 200) = uVar21;
      *(int *)(iVar2 + 0xd0) = iVar15;
      *(undefined2 *)(iVar2 + 0xcc) = *(undefined2 *)(iVar2 + 0x90);
      *(undefined4 *)(iVar2 + 0xd4) = 0x36de1;
      *(int *)(iVar2 + 0xd8) = iVar2;
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(1,"%3d: DNSServiceNATPortMappingCreate(%X, %u, %u, %d) START PID[%d](%s)",
                     *(undefined4 *)(iVar2 + 8),bVar1,
                     CONCAT11(*(undefined1 *)(iVar2 + 0xca),*(undefined1 *)(iVar2 + 0xcb)),
                     CONCAT11(*(undefined1 *)(iVar2 + 0x90),*(undefined1 *)(iVar2 + 0x91)),iVar15,
                     *(undefined4 *)(iVar2 + 0xc),iVar2 + 0x10);
      }
      iVar15 = FUN_0002add4(&DAT_0007ad20,iVar2 + 0x94);
      if (iVar15 != 0) {
        pcVar8 = "ERROR: mDNS_StartNATOperation: %d";
        iVar22 = iVar15;
        goto LAB_0003acde;
      }
      pcVar17 = (code *)&LAB_0003688c_1;
      goto LAB_0003a9f0;
    case 0xf:
      iVar22 = FUN_000387bc(iVar2);
LAB_0003aa12:
      break;
    case 0x10:
      break;
    case 0x11:
      uVar9 = FUN_0003ce02(iVar2 + 0x6c,*(undefined4 *)(iVar2 + 0x70));
      iVar15 = 0;
      FUN_0003cd9c(0,"%3d: DNSServiceGetPID START",*(undefined4 *)(iVar2 + 8));
      for (piVar23 = (int *)DAT_0007ace0; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
        if (piVar23[0x15] == 8) {
          iVar15 = (int)(piVar23 + 0x24);
LAB_0003ac66:
          if ((*(int *)(iVar15 + 0xd8) != 0) && (uVar4 = FUN_000129b4(), uVar9 == uVar4)) {
            iVar25 = piVar23[3];
            FUN_0003cd9c(0,"DNSServiceGetPID: srcport %d, pid %d [%s] question %##s",
                         (uVar9 & 0xff) << 8 | uVar9 >> 8 & 0xff,iVar25,piVar23 + 4,iVar15 + 0x170);
            if (iVar25 != -1) goto LAB_0003acca;
            break;
          }
        }
        else {
          if (piVar23[0x15] == 0xf) {
            iVar15 = (int)(piVar23 + 0x27);
            goto LAB_0003ac66;
          }
          if (iVar15 != 0) goto LAB_0003ac66;
        }
      }
      for (piVar23 = (int *)DAT_0007afd4; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
        if ((piVar23[0x36] != 0) && (uVar4 = FUN_000129b4(), uVar9 == uVar4)) {
          FUN_0003cd9c(0,"DNSServiceGetPID: srcport %d, pid %d [%s], question %##s",
                       (uVar9 & 0xff) << 8 | uVar9 >> 8 & 0xff,0xffffffff,"_mDNSResponder",
                       piVar23 + 0x5c);
          break;
        }
      }
      iVar25 = -1;
LAB_0003acca:
      local_30 = 0;
      iStack_2c = iVar25;
      FUN_00036a10(*(undefined4 *)(iVar2 + 8),&local_30,8);
      iVar15 = *(int *)(iVar2 + 8);
      pcVar8 = "%3d: DNSServiceGetPID STOP";
LAB_0003acde:
      FUN_0003cd9c(0,pcVar8,iVar15);
      break;
    case 0x12:
      iVar22 = -0x10008;
      break;
    case 0x13:
      if (DAT_0007ad18 != 0) {
        pcVar8 = "%3d: DNSServiceCreateDelegateConnection START PID[%d](%s)";
        uVar11 = *(undefined4 *)(iVar2 + 8);
        uVar16 = *(undefined4 *)(iVar2 + 0xc);
LAB_0003a9e8:
        FUN_0003cd9c(1,pcVar8,uVar11,uVar16,iVar2 + 0x10);
      }
      goto LAB_0003a9ee;
    default:
      if (DAT_0007ad18 != 0) {
        pcVar8 = "%3d: DNSServiceCreateConnection START PID[%d](%s)";
        uVar11 = *(undefined4 *)(iVar2 + 8);
        uVar16 = *(undefined4 *)(iVar2 + 0xc);
        goto LAB_0003a9e8;
      }
LAB_0003a9ee:
      pcVar17 = FUN_00038504 + 1;
      iVar15 = iVar22;
LAB_0003a9f0:
      *(code **)(iVar2 + 0x84) = pcVar17;
      iVar22 = iVar15;
    }
switchD_0003a8c8_caseD_10:
    if (*(void **)(iVar2 + 0x68) != (void *)0x0) {
      free(*(void **)(iVar2 + 0x68));
    }
    iVar15 = *(int *)(iVar2 + 0x54);
    if (((iVar15 != 0x3f) && (iVar15 != 0xd)) && (1 < iVar15 - 0x10U)) {
      local_30 = FUN_000361e8(iVar22);
      FUN_00036a10(*(undefined4 *)(iVar2 + 0x34),&local_30,4);
      if (*(int *)(iVar2 + 0x34) != *(int *)(iVar2 + 8)) {
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(1,"%3d: Result code socket %d closed  %08X %08X (%d)",*(int *)(iVar2 + 8),
                       *(int *)(iVar2 + 0x34),*(undefined4 *)(iVar2 + 0x5c),
                       *(undefined4 *)(iVar2 + 0x58),iVar22);
        }
        close(*(int *)(iVar2 + 0x34));
        *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar2 + 8);
        iVar15 = *(int *)(iVar2 + 4);
        if (iVar15 != 0) {
          *(undefined4 *)(iVar15 + 0x34) = *(undefined4 *)(iVar15 + 8);
        }
      }
    }
    param_3 = iVar2;
    if (*(int *)(iVar2 + 4) != 0) {
      param_3 = *(int *)(iVar2 + 4);
    }
    *(undefined4 *)(param_3 + 0x40) = 1;
    *(undefined4 *)(param_3 + 0x44) = 0;
    *(undefined4 *)(param_3 + 100) = 0;
    *(undefined4 *)(param_3 + 0x68) = 0;
    *(undefined4 *)(param_3 + 0x6c) = 0;
    *(undefined4 *)(param_3 + 0x70) = 0;
  } while( true );
}
