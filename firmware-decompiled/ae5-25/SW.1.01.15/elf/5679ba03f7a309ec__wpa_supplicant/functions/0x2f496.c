// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0002bf12、FUN_0002be7c、FUN_0002beda、FUN_00020888、malloc，使用字符串 "Invalid attribute in config request"，并访问全局量 LAB_0002f4b0，根据条件分支处理。
// 名称：FUN_0002f496
// 地址：0x2f496
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002f496(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  void *__ptr;
  void *pvVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  char *pcVar6;
  undefined *puVar7;
  size_t __size;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort local_fa;
  ushort local_f8;
  undefined2 local_f6;
  void *local_f4;
  char local_f0 [200];
  undefined1 auStack_28 [4];

  iVar1 = FUN_0002bf12(param_2,param_3);
  if (iVar1 < 0) {
    pcVar6 = "Invalid attribute in config request";
LAB_0002f4b0:
    FUN_0002be7c(param_1,pcVar6);
    return 0;
  }
  iVar1 = FUN_0002beda(param_2,param_3,0x1004,&local_fa);
  if ((iVar1 == 0) || (local_fa < 0x10)) {
    pcVar6 = "Missing or invalid required Wrapped Data attribute";
    goto LAB_0002f4b0;
  }
  FUN_00020888(2,"DPP: AES-SIV ciphertext",iVar1);
  __size = local_fa - 0x10;
  __ptr = malloc(__size);
  if (__ptr == (void *)0x0) {
    return 0;
  }
  iVar8 = 0;
  iVar1 = FUN_000b2b8e(param_1 + 0xba,*(undefined4 *)(param_1[3] + 4),iVar1,(uint)local_fa,0,0,0,
                       __ptr);
  if (iVar1 < 0) {
    FUN_0002be7c(param_1,"AES-SIV decryption failed");
    iVar1 = 0;
    iVar9 = 0;
    goto LAB_0002f528;
  }
  FUN_00020888(2,"DPP: AES-SIV cleartext",__ptr,__size);
  iVar1 = FUN_0002bf12(__ptr,__size);
  if (iVar1 < 0) {
    pcVar6 = "Invalid attribute in unwrapped data";
LAB_0002f558:
    FUN_0002be7c(param_1,pcVar6);
    iVar1 = 0;
  }
  else {
    pvVar2 = (void *)FUN_0002beda(__ptr,__size,0x1014,&local_f8);
    if ((pvVar2 == (void *)0x0) || ((uint)local_f8 != *(uint *)(param_1[3] + 0xc))) {
      pcVar6 = "Missing or invalid Enrollee Nonce attribute";
      goto LAB_0002f558;
    }
    FUN_00020888(2,"DPP: Enrollee Nonce",pvVar2);
    memcpy((void *)((int)param_1 + 0x9e),pvVar2,(uint)local_f8);
    iVar1 = FUN_0002beda(__ptr,__size,0x100e,&local_f6);
    if (iVar1 == 0) {
      FUN_0002be7c(param_1,"Missing or invalid Config Attributes attribute");
      iVar1 = 0;
      iVar8 = 0;
      iVar9 = 0;
      goto LAB_0002f528;
    }
    FUN_000208cc(2,"DPP: Config Attributes",iVar1,local_f6);
    iVar1 = FUN_000c7ee6(iVar1,local_f6);
    if (iVar1 == 0) {
      pcVar6 = "Could not parse Config Attributes";
    }
    else {
      piVar3 = (int *)FUN_000c8454(iVar1,"name");
      if ((piVar3 == (int *)0x0) || (*piVar3 != 3)) {
        pcVar6 = "No Config Attributes - name";
      }
      else {
        FUN_000204c8(2,"DPP: Enrollee name = \'%s\'",piVar3[3]);
        piVar3 = (int *)FUN_000c8454(iVar1,"wi-fi_tech");
        if ((piVar3 == (int *)0x0) || (*piVar3 != 3)) {
          pcVar6 = "No Config Attributes - wi-fi_tech";
        }
        else {
          FUN_000204c8(2,"DPP: wi-fi_tech = \'%s\'",piVar3[3]);
          pcVar6 = (char *)piVar3[3];
          iVar8 = strcmp(pcVar6,"infra");
          if (iVar8 == 0) {
            piVar3 = (int *)FUN_000c8454(iVar1,"netRole");
            if ((piVar3 != (int *)0x0) && (*piVar3 == 3)) {
              FUN_000204c8(2,"DPP: netRole = \'%s\'",piVar3[3]);
              pcVar6 = (char *)piVar3[3];
              iVar8 = strcmp(pcVar6,"sta");
              if (iVar8 == 0) {
                iVar8 = 0;
              }
              else {
                iVar8 = strcmp(pcVar6,"ap");
                if (iVar8 == 0) {
                  iVar8 = 1;
                }
                else {
                  iVar8 = strcmp(pcVar6,"configurator");
                  if (iVar8 != 0) {
                    FUN_000204c8(2,"DPP: Unsupported netRole \'%s\'",pcVar6);
                    pcVar6 = "Unsupported netRole";
                    goto LAB_0002f5e2;
                  }
                  iVar8 = 2;
                }
              }
              param_1[0x38] = iVar8;
              piVar3 = (int *)FUN_000c8454(iVar1,"mudurl");
              if ((piVar3 != (int *)0x0) && (*piVar3 == 3)) {
                FUN_000204c8(2,"DPP: mudurl = \'%s\'",piVar3[3]);
                FUN_00020a34(param_1[1],3,"DPP-MUD-URL %s",piVar3[3]);
              }
              piVar3 = (int *)FUN_000c8454(iVar1,"bandSupport");
              if ((piVar3 != (int *)0x0) && (*piVar3 == 2)) {
                local_f4 = (void *)0x0;
                FUN_000204c8(2,"DPP: bandSupport");
                for (piVar3 = (int *)piVar3[6]; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[7]) {
                  if (*piVar3 == 4) {
                    FUN_000204c8(2,"DPP: Supported global operating class: %d",piVar3[4]);
                    FUN_00020020(&local_f4,piVar3[4]);
                  }
                  else {
                    FUN_000204c8(2,"DPP: Invalid bandSupport array member type");
                  }
                }
                local_f0[0] = '\0';
                iVar9 = 0;
                pcVar6 = local_f0;
                while( true ) {
                  if ((local_f4 == (void *)0x0) || (*(int *)((int)local_f4 + iVar9) == 0))
                  goto LAB_0002f80a;
                  puVar7 = &DAT_00157976;
                  if (pcVar6 != local_f0) {
                    puVar7 = &DAT_000ed385;
                  }
                  puVar4 = (undefined1 *)
                           snprintf(pcVar6,(size_t)(auStack_28 + -(int)pcVar6),"%s%d",puVar7,
                                    *(int *)((int)local_f4 + iVar9));
                  if (((int)puVar4 < 0) || (iVar9 = iVar9 + 4, auStack_28 + -(int)pcVar6 <= puVar4))
                  break;
                  pcVar6 = pcVar6 + (int)puVar4;
                }
                *pcVar6 = '\0';
LAB_0002f80a:
                free(local_f4);
                FUN_00020a34(param_1[1],3,"DPP-BAND-SUPPORT %s",local_f0);
              }
              iVar9 = FUN_000c84c6(iVar1,"pkcs10");
              if (iVar9 != 0) {
                FUN_0002bc58(2,"DPP: CertificateRequest",iVar9);
                iVar5 = FUN_00034cd8(param_1,iVar9);
                if (-1 < iVar5) {
                  iVar8 = param_1[4];
                  if ((iVar8 == 0) && (iVar8 = param_1[7], iVar8 == 0)) {
                    piVar3 = (int *)FUN_000252ba(0x100);
                    iVar8 = 0;
                    if (piVar3 == (int *)0x0) goto LAB_0002f528;
                    iVar10 = *param_1;
                    iVar5 = FUN_0002f47c(iVar10);
                    iVar8 = *(int *)(iVar10 + 4);
                    *piVar3 = iVar8;
                    piVar3[1] = iVar10 + 4;
                    piVar3[2] = iVar5;
                    *(int **)(iVar8 + 4) = piVar3;
                    *(int **)(iVar10 + 4) = piVar3;
                    param_1[7] = (int)piVar3;
                  }
                  else {
                    iVar5 = *(int *)(iVar8 + 8);
                  }
                  FUN_000204c8(2,"DPP: CSR is valid - forward to CA/RA");
                  pvVar2 = (void *)FUN_000c073c(*(undefined4 *)(iVar9 + 8),
                                                *(undefined4 *)(iVar9 + 4),0);
                  iVar8 = 0;
                  if (pvVar2 != (void *)0x0) {
                    FUN_00020a34(param_1[1],3,"DPP-CSR peer=%d csr=%s",iVar5,pvVar2);
                    free(pvVar2);
                    iVar8 = 0;
                    *(undefined1 *)(param_1 + 0x2a9) = 0;
                    *(undefined1 *)(param_1 + 0x2ac) = 1;
                  }
                  goto LAB_0002f528;
                }
                FUN_000204c8(2,"DPP: CSR is not valid");
                param_1[0x15] = 0xd;
              }
              iVar8 = FUN_0002e2b0(param_1,pvVar2,local_f8,iVar8,iVar9 != 0);
              goto LAB_0002f528;
            }
            pcVar6 = "No Config Attributes - netRole";
          }
          else {
            FUN_000204c8(2,"DPP: Unsupported wi-fi_tech \'%s\'",pcVar6);
            pcVar6 = "Unsupported wi-fi_tech";
          }
        }
      }
    }
LAB_0002f5e2:
    FUN_0002be7c(param_1,pcVar6);
  }
  iVar8 = 0;
  iVar9 = iVar8;
LAB_0002f528:
  FUN_00020f40(iVar9);
  FUN_000c7ebc(iVar1);
  free(__ptr);
  return iVar8;
}
