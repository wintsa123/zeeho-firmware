// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00020a34、FUN_0002dd78、FUN_0001fc60、FUN_0001faa0、strlen，使用字符串 "DPP-CONF-RECEIVED"，并访问全局量 LAB_000394f4，根据条件分支处理。
// 名称：FUN_00039474
// 地址：0x39474
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00039474(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  code *pcVar8;
  int *piVar10;
  int *piVar9;
  uint __size;
  int iVar11;
  int iVar12;
  char acStack_134 [100];
  char acStack_d0 [4];
  uint local_cc;

  FUN_00020a34(param_1,3,"DPP-CONF-RECEIVED ");
  uVar1 = FUN_0002dd78(param_3[0x24]);
  FUN_00020a34(param_1,3,"DPP-CONFOBJ-AKM %s",uVar1);
  if ((char)param_3[9] != '\0') {
    uVar1 = FUN_0001fc60(param_3 + 1);
    FUN_00020a34(param_1,3,"DPP-CONFOBJ-SSID %s",uVar1);
  }
  if (param_3[10] != 0) {
    FUN_00020a34(param_1,3,"DPP-CONFOBJ-SSID-CHARSET %d");
  }
  if (*param_3 != 0) {
    FUN_00020a34(param_1,3,"DPP-CONNECTOR %s");
  }
  if ((char)param_3[0xb] == '\0') {
    if (param_3[0x23] != 0) {
      FUN_0001faa0(acStack_d0,0x41,param_3 + 0x1b,0x20);
      pcVar6 = "DPP-CONFOBJ-PSK %s";
      goto LAB_000394f4;
    }
  }
  else {
    sVar2 = strlen((char *)(param_3 + 0xb));
    FUN_0001faa0(acStack_d0,0x81,param_3 + 0xb,sVar2);
    pcVar6 = "DPP-CONFOBJ-PASS %s";
LAB_000394f4:
    FUN_00020a34(param_1,3,pcVar6,acStack_d0);
  }
  iVar11 = param_3[0x25];
  if (iVar11 != 0) {
    iVar12 = *(int *)(iVar11 + 4);
    sVar2 = iVar12 * 2 + 1;
    pvVar3 = malloc(sVar2);
    if (pvVar3 != (void *)0x0) {
      FUN_0001faa0(pvVar3,sVar2,*(undefined4 *)(iVar11 + 8),iVar12);
      FUN_00020a34(param_1,3,"DPP-C-SIGN-KEY %s",pvVar3);
      free(pvVar3);
    }
  }
  iVar11 = param_3[0x2a];
  if (iVar11 != 0) {
    iVar12 = *(int *)(iVar11 + 4);
    sVar2 = iVar12 * 2 + 1;
    pvVar3 = malloc(sVar2);
    if (pvVar3 != (void *)0x0) {
      FUN_0001faa0(pvVar3,sVar2,*(undefined4 *)(iVar11 + 8),iVar12);
      FUN_00020a34(param_1,3,"DPP-PP-KEY %s",pvVar3);
      free(pvVar3);
    }
  }
  iVar11 = *(int *)(param_2 + 0xa80);
  if (iVar11 != 0) {
    iVar12 = *(int *)(iVar11 + 4);
    sVar2 = iVar12 * 2 + 1;
    pvVar3 = malloc(sVar2);
    if (pvVar3 != (void *)0x0) {
      FUN_0001faa0(pvVar3,sVar2,*(undefined4 *)(iVar11 + 8),iVar12);
      if (*(int *)(param_2 + 0xa84) == 0) {
        FUN_00020a34(param_1,3,"DPP-NET-ACCESS-KEY %s",pvVar3);
      }
      else {
        FUN_00020a34(param_1,3,"DPP-NET-ACCESS-KEY %s %lu",pvVar3,*(int *)(param_2 + 0xa84));
      }
      free(pvVar3);
    }
  }
  iVar11 = param_3[0x26];
  if (iVar11 != 0) {
    pvVar3 = (void *)FUN_000c073c(*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 4),0);
    if (pvVar3 != (void *)0x0) {
      FUN_00020a34(param_1,3,"DPP-CERTBAG %s",pvVar3);
    }
    free(pvVar3);
  }
  iVar11 = param_3[0x28];
  if (iVar11 != 0) {
    pvVar3 = (void *)FUN_000c073c(*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 4),0);
    if (pvVar3 != (void *)0x0) {
      FUN_00020a34(param_1,3,"DPP-CACERT %s",pvVar3);
    }
    free(pvVar3);
  }
  if (param_3[0x29] != 0) {
    FUN_00020a34(param_1,3,"DPP-SERVER-NAME %s");
  }
  if (*(int *)(*(int *)(param_1 + 0xcc) + 0x328) < 1) {
LAB_00039622:
    uVar1 = 0;
  }
  else {
    if ((((param_3[0x24] == 3) &&
         (pcVar8 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x38), pcVar8 != (code *)0x0)) &&
        (iVar11 = (*pcVar8)(*(undefined4 *)(param_1 + 0x128),acStack_d0),
        (local_cc & 0x10000) == 0 && iVar11 == 0)) &&
       ((*(uint *)(param_1 + 0x2e0) & 0x2000000) == 0)) {
      FUN_000204c8(2,"DPP: SAE not supported by the driver");
    }
    else {
      iVar11 = FUN_0001c904(*(undefined4 *)(param_1 + 0xcc));
      if (iVar11 != 0) {
        FUN_0001e032(param_1,iVar11);
        FUN_0001c97e(iVar11);
        *(undefined4 *)(iVar11 + 0x238) = 1;
        __size = (uint)*(byte *)(param_3 + 9);
        pvVar3 = malloc(__size);
        *(void **)(iVar11 + 0x10) = pvVar3;
        if (pvVar3 != (void *)0x0) {
          memcpy(pvVar3,param_3 + 1,__size);
          iVar12 = *param_3;
          *(uint *)(iVar11 + 0x14) = __size;
          if (iVar12 != 0) {
            iVar12 = FUN_0002cbb0(param_3[0x24]);
            if (iVar12 != 0) {
              *(undefined4 *)(iVar11 + 0x90) = 0x800000;
              *(undefined4 *)(iVar11 + 0x244) = 2;
            }
            pcVar6 = strdup((char *)*param_3);
            *(char **)(iVar11 + 0x36c) = pcVar6;
            if (pcVar6 == (char *)0x0) goto LAB_000397fc;
          }
          iVar12 = param_3[0x25];
          if (iVar12 != 0) {
            sVar2 = *(size_t *)(iVar12 + 4);
            pvVar3 = malloc(sVar2);
            *(void **)(iVar11 + 0x37c) = pvVar3;
            if (pvVar3 == (void *)0x0) goto LAB_000397fc;
            memcpy(pvVar3,*(void **)(iVar12 + 8),sVar2);
            *(undefined4 *)(iVar11 + 0x380) = *(undefined4 *)(iVar12 + 4);
          }
          iVar12 = param_3[0x2a];
          if (iVar12 != 0) {
            sVar2 = *(size_t *)(iVar12 + 4);
            pvVar3 = malloc(sVar2);
            *(void **)(iVar11 + 900) = pvVar3;
            if (pvVar3 == (void *)0x0) goto LAB_000397fc;
            memcpy(pvVar3,*(void **)(iVar12 + 8),sVar2);
            *(undefined4 *)(iVar11 + 0x388) = *(undefined4 *)(iVar12 + 4);
          }
          iVar12 = *(int *)(param_2 + 0xa80);
          if (iVar12 != 0) {
            sVar2 = *(size_t *)(iVar12 + 4);
            pvVar3 = malloc(sVar2);
            *(void **)(iVar11 + 0x370) = pvVar3;
            if (pvVar3 == (void *)0x0) goto LAB_000397fc;
            memcpy(pvVar3,*(void **)(iVar12 + 8),sVar2);
            *(undefined4 *)(iVar11 + 0x374) = *(undefined4 *)(iVar12 + 4);
            *(undefined4 *)(iVar11 + 0x378) = *(undefined4 *)(param_2 + 0xa84);
          }
          if (*param_3 == 0) {
LAB_00039778:
            *(undefined4 *)(iVar11 + 0x90) = 0;
LAB_0003977e:
            iVar12 = FUN_0002ca94(param_3[0x24]);
            if (iVar12 != 0) {
              *(uint *)(iVar11 + 0x90) = *(uint *)(iVar11 + 0x90) | 0x142;
            }
            iVar12 = FUN_0002cb98(param_3[0x24]);
            if (iVar12 != 0) {
              *(uint *)(iVar11 + 0x90) = *(uint *)(iVar11 + 0x90) | 0xc00;
            }
            *(undefined4 *)(iVar11 + 0x244) = 1;
            if ((char)param_3[0xb] == '\0') {
              *(int *)(iVar11 + 0x68) = param_3[0x23];
              piVar7 = (int *)(iVar11 + 0x46);
              piVar9 = param_3 + 0x1b;
              do {
                piVar10 = piVar9 + 1;
                *piVar7 = *piVar9;
                piVar7 = piVar7 + 1;
                piVar9 = piVar10;
              } while (piVar10 != param_3 + 0x23);
            }
            else {
              iVar12 = FUN_0001cab8(iVar11,&LAB_00142bc2_1,param_3 + 0xb);
              if (iVar12 < 0) goto LAB_000397fc;
              FUN_0001cc74(iVar11);
              *(undefined4 *)(iVar11 + 0x2c4) = 1;
            }
          }
          else {
            iVar12 = FUN_0002ca94(param_3[0x24]);
            if ((iVar12 != 0) || (iVar12 = FUN_0002cb98(param_3[0x24]), iVar12 != 0)) {
              if ((*param_3 == 0) || (iVar12 = FUN_0002cbb0(param_3[0x24]), iVar12 == 0))
              goto LAB_00039778;
              goto LAB_0003977e;
            }
          }
          if (param_3[0x24] != 7) {
LAB_0003989c:
            memcpy((void *)(param_1 + 0x1004),param_3 + 1,(uint)*(byte *)(param_3 + 9));
            *(uint *)(param_1 + 0x1024) = (uint)*(byte *)(param_3 + 9);
            FUN_00020a34(param_1,3,"DPP-NETWORK-ID %d",*(undefined4 *)(iVar11 + 8));
            iVar12 = *(int *)(param_1 + 0xcc);
            if (*(int *)(iVar12 + 0x328) == 2) {
              *(undefined4 *)(iVar11 + 0x238) = 0;
            }
            if ((*(int *)(iVar12 + 0x58) != 0) &&
               (iVar11 = FUN_000262c0(*(undefined4 *)(param_1 + 0xc4)), iVar11 != 0)) {
              FUN_000204c8(2,"DPP: Failed to update configuration");
            }
            goto LAB_00039622;
          }
          *(undefined4 *)(iVar11 + 0x90) = 0x81;
          *(undefined4 *)(iVar11 + 0x244) = 1;
          if (param_3[0x27] == 0) {
LAB_00039878:
            if (*(int *)(param_2 + 0xaac) == 0) {
LAB_00039882:
              if ((char *)param_3[0x29] != (char *)0x0) {
                pcVar6 = strdup((char *)param_3[0x29]);
                *(char **)(iVar11 + 0xfc) = pcVar6;
                if (pcVar6 == (char *)0x0) goto LAB_000397fc;
              }
              iVar12 = FUN_0001c9da(iVar11,"eap",&LAB_0013e8c6_1,0);
              if (-1 < iVar12) goto LAB_0003989c;
            }
            else {
              iVar12 = 0;
              while( true ) {
                snprintf(acStack_134,100,"dpp-key-%d",iVar12);
                iVar4 = FUN_0001d986(*(undefined4 *)(param_1 + 0xcc),acStack_134);
                if (iVar4 == 0) break;
                iVar12 = iVar12 + 1;
              }
              puVar5 = (undefined4 *)FUN_000252ba(0x10);
              if (puVar5 != (undefined4 *)0x0) {
                iVar12 = *(int *)(param_2 + 0xaac);
                sVar2 = *(size_t *)(iVar12 + 4);
                puVar5[2] = sVar2;
                pcVar6 = strdup(acStack_134);
                *puVar5 = pcVar6;
                pvVar3 = malloc(sVar2);
                puVar5[1] = pvVar3;
                if ((pcVar6 == (char *)0x0) || (pvVar3 == (void *)0x0)) goto LAB_0003996e;
                memcpy(pvVar3,*(void **)(iVar12 + 8),sVar2);
                snprintf(acStack_d0,0x80,"blob://%s",acStack_134);
                FUN_0001db6e(*(undefined4 *)(param_1 + 0xcc),puVar5);
                FUN_000204c8(2,"DPP: Added private key blob %s",acStack_134);
                pcVar6 = strdup(acStack_d0);
                *(char **)(iVar11 + 0xe4) = pcVar6;
                if (pcVar6 != (char *)0x0) goto LAB_00039882;
              }
            }
          }
          else {
            iVar12 = 0;
            while( true ) {
              snprintf(acStack_134,100,"dpp-certs-%d",iVar12);
              iVar4 = FUN_0001d986(*(undefined4 *)(param_1 + 0xcc),acStack_134);
              if (iVar4 == 0) break;
              iVar12 = iVar12 + 1;
            }
            puVar5 = (undefined4 *)FUN_000252ba(0x10);
            if (puVar5 != (undefined4 *)0x0) {
              iVar12 = param_3[0x27];
              sVar2 = *(size_t *)(iVar12 + 4);
              puVar5[2] = sVar2;
              pcVar6 = strdup(acStack_134);
              *puVar5 = pcVar6;
              pvVar3 = malloc(sVar2);
              puVar5[1] = pvVar3;
              if ((pcVar6 == (char *)0x0) || (pvVar3 == (void *)0x0)) {
LAB_0003996e:
                FUN_0001d9a2(puVar5);
              }
              else {
                memcpy(pvVar3,*(void **)(iVar12 + 8),sVar2);
                snprintf(acStack_d0,0x80,"blob://%s",acStack_134);
                FUN_0001db6e(*(undefined4 *)(param_1 + 0xcc),puVar5);
                FUN_000204c8(2,"DPP: Added certificate blob %s",acStack_134);
                pcVar6 = strdup(acStack_d0);
                *(char **)(iVar11 + 0xe0) = pcVar6;
                if ((pcVar6 != (char *)0x0) &&
                   (iVar12 = FUN_0001c9da(iVar11,"identity","\"dpp-ent\"",0), -1 < iVar12))
                goto LAB_00039878;
              }
            }
          }
        }
LAB_000397fc:
        FUN_0001e05c(param_1,iVar11);
        FUN_0001c94a(*(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(iVar11 + 8));
      }
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
