// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000337a0、FUN_0005bc26、FUN_0005bb90、FUN_0005bbee、FUN_000337d8，使用字符串 "DPP: TESTING - stop at Config Request"，并访问全局量 DAT_000d02f4，根据条件分支处理。
// 名称：FUN_0005f416
// 地址：0x5f416
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0005f416(int *param_1,undefined4 param_2,undefined4 param_3)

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

  if (DAT_000d02f4 == 0x5a) {
    FUN_000337a0(3,"DPP: TESTING - stop at Config Request");
    return 0;
  }
  iVar1 = FUN_0005bc26(param_2,param_3);
  if (iVar1 < 0) {
    pcVar6 = "Invalid attribute in config request";
LAB_0005f44a:
    FUN_0005bb90(param_1,pcVar6);
    return 0;
  }
  iVar1 = FUN_0005bbee(param_2,param_3,0x1004,&local_fa);
  if ((iVar1 == 0) || (local_fa < 0x10)) {
    pcVar6 = "Missing or invalid required Wrapped Data attribute";
    goto LAB_0005f44a;
  }
  FUN_000337d8(2,"DPP: AES-SIV ciphertext",iVar1);
  __size = local_fa - 0x10;
  __ptr = malloc(__size);
  if (__ptr == (void *)0x0) {
    return 0;
  }
  iVar1 = FUN_00076c2a(param_1 + 0xba,*(undefined4 *)(param_1[3] + 4),iVar1,(uint)local_fa,0,0,0,
                       __ptr);
  if (iVar1 < 0) {
    pcVar6 = "AES-SIV decryption failed";
LAB_0005f4b0:
    iVar1 = 0;
    FUN_0005bb90(param_1,pcVar6);
    iVar8 = 0;
    iVar10 = 0;
    goto LAB_0005f4bc;
  }
  FUN_000337d8(2,"DPP: AES-SIV cleartext",__ptr,__size);
  iVar1 = FUN_0005bc26(__ptr,__size);
  if (iVar1 < 0) {
    pcVar6 = "Invalid attribute in unwrapped data";
LAB_0005f4ec:
    FUN_0005bb90(param_1,pcVar6);
    iVar8 = 0;
  }
  else {
    pvVar2 = (void *)FUN_0005bbee(__ptr,__size,0x1014,&local_f8);
    if ((pvVar2 == (void *)0x0) || ((uint)local_f8 != *(uint *)(param_1[3] + 0xc))) {
      pcVar6 = "Missing or invalid Enrollee Nonce attribute";
      goto LAB_0005f4ec;
    }
    FUN_000337d8(2,"DPP: Enrollee Nonce",pvVar2);
    memcpy((void *)((int)param_1 + 0x9e),pvVar2,(uint)local_f8);
    iVar1 = FUN_0005bbee(__ptr,__size,0x100e,&local_f6);
    if (iVar1 == 0) {
      pcVar6 = "Missing or invalid Config Attributes attribute";
      goto LAB_0005f4b0;
    }
    FUN_00033848(2,"DPP: Config Attributes",iVar1,local_f6);
    iVar8 = FUN_00078802(iVar1,local_f6);
    if (iVar8 == 0) {
      FUN_0005bb90(param_1,"Could not parse Config Attributes");
      iVar1 = 0;
      iVar10 = 0;
      goto LAB_0005f4bc;
    }
    piVar3 = (int *)FUN_00078d70(iVar8,"name");
    if ((piVar3 == (int *)0x0) || (*piVar3 != 3)) {
      pcVar6 = "No Config Attributes - name";
    }
    else {
      FUN_000337a0(2,"DPP: Enrollee name = \'%s\'",piVar3[3]);
      piVar3 = (int *)FUN_00078d70(iVar8,"wi-fi_tech");
      if ((piVar3 == (int *)0x0) || (*piVar3 != 3)) {
        pcVar6 = "No Config Attributes - wi-fi_tech";
      }
      else {
        FUN_000337a0(2,"DPP: wi-fi_tech = \'%s\'",piVar3[3]);
        pcVar6 = (char *)piVar3[3];
        iVar1 = strcmp(pcVar6,"infra");
        if (iVar1 != 0) {
          iVar1 = 0;
          FUN_000337a0(2,"DPP: Unsupported wi-fi_tech \'%s\'",pcVar6);
          iVar10 = 0;
          FUN_0005bb90(param_1,"Unsupported wi-fi_tech");
          goto LAB_0005f4bc;
        }
        piVar3 = (int *)FUN_00078d70(iVar8,"netRole");
        if ((piVar3 != (int *)0x0) && (*piVar3 == 3)) {
          FUN_000337a0(2,"DPP: netRole = \'%s\'",piVar3[3]);
          pcVar6 = (char *)piVar3[3];
          iVar1 = strcmp(pcVar6,"sta");
          if (iVar1 == 0) {
            iVar1 = 0;
          }
          else {
            iVar1 = strcmp(pcVar6,"ap");
            if (iVar1 == 0) {
              iVar1 = 1;
            }
            else {
              iVar1 = strcmp(pcVar6,"configurator");
              if (iVar1 != 0) {
                FUN_000337a0(2,"DPP: Unsupported netRole \'%s\'",pcVar6);
                pcVar6 = "Unsupported netRole";
                goto LAB_0005f588;
              }
              iVar1 = 2;
            }
          }
          param_1[0x38] = iVar1;
          piVar3 = (int *)FUN_00078d70(iVar8,"mudurl");
          if ((piVar3 != (int *)0x0) && (*piVar3 == 3)) {
            FUN_000337a0(2,"DPP: mudurl = \'%s\'",piVar3[3]);
            FUN_000338a0(param_1[1],3,"DPP-MUD-URL %s",piVar3[3]);
          }
          piVar3 = (int *)FUN_00078d70(iVar8,"bandSupport");
          if ((piVar3 != (int *)0x0) && (*piVar3 == 2)) {
            local_f4 = (void *)0x0;
            FUN_000337a0(2,"DPP: bandSupport");
            for (piVar3 = (int *)piVar3[6]; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[7]) {
              if (*piVar3 == 4) {
                FUN_000337a0(2,"DPP: Supported global operating class: %d",piVar3[4]);
                FUN_00033358(&local_f4,piVar3[4]);
              }
              else {
                FUN_000337a0(2,"DPP: Invalid bandSupport array member type");
              }
            }
            local_f0[0] = '\0';
            iVar10 = 0;
            pcVar6 = local_f0;
            while( true ) {
              if ((local_f4 == (void *)0x0) || (*(int *)((int)local_f4 + iVar10) == 0))
              goto LAB_0005f7b4;
              puVar7 = &DAT_0009d9c4;
              if (pcVar6 != local_f0) {
                puVar7 = &DAT_00085574;
              }
              puVar4 = (undefined1 *)
                       snprintf(pcVar6,(size_t)(auStack_28 + -(int)pcVar6),"%s%d",puVar7,
                                *(int *)((int)local_f4 + iVar10));
              if (((int)puVar4 < 0) || (iVar10 = iVar10 + 4, auStack_28 + -(int)pcVar6 <= puVar4))
              break;
              pcVar6 = pcVar6 + (int)puVar4;
            }
            *pcVar6 = '\0';
LAB_0005f7b4:
            free(local_f4);
            FUN_000338a0(param_1[1],3,"DPP-BAND-SUPPORT %s",local_f0);
          }
          iVar10 = FUN_00078de2(iVar8,"pkcs10");
          if (iVar10 != 0) {
            FUN_0005b934(2,"DPP: CertificateRequest",iVar10);
            iVar5 = FUN_00065468(param_1,iVar10);
            if (-1 < iVar5) {
              iVar1 = param_1[4];
              if ((iVar1 == 0) && (iVar1 = param_1[7], iVar1 == 0)) {
                piVar3 = (int *)FUN_000342d6(0x100);
                iVar1 = 0;
                if (piVar3 == (int *)0x0) goto LAB_0005f4bc;
                iVar9 = *param_1;
                iVar5 = FUN_0005f3fc(iVar9);
                iVar1 = *(int *)(iVar9 + 4);
                *piVar3 = iVar1;
                piVar3[1] = iVar9 + 4;
                piVar3[2] = iVar5;
                *(int **)(iVar1 + 4) = piVar3;
                *(int **)(iVar9 + 4) = piVar3;
                param_1[7] = (int)piVar3;
              }
              else {
                iVar5 = *(int *)(iVar1 + 8);
              }
              FUN_000337a0(2,"DPP: CSR is valid - forward to CA/RA");
              pvVar2 = (void *)FUN_000785f4(*(undefined4 *)(iVar10 + 8),*(undefined4 *)(iVar10 + 4),
                                            0);
              iVar1 = 0;
              if (pvVar2 != (void *)0x0) {
                FUN_000338a0(param_1[1],3,"DPP-CSR peer=%d csr=%s",iVar5,pvVar2);
                free(pvVar2);
                iVar1 = 0;
                *(undefined1 *)(param_1 + 0x2a9) = 0;
                *(undefined1 *)(param_1 + 0x2ac) = 1;
              }
              goto LAB_0005f4bc;
            }
            FUN_000337a0(2,"DPP: CSR is not valid");
            param_1[0x15] = 0xd;
          }
          iVar1 = FUN_0005e158(param_1,pvVar2,local_f8,iVar1,iVar10 != 0);
          goto LAB_0005f4bc;
        }
        pcVar6 = "No Config Attributes - netRole";
      }
    }
LAB_0005f588:
    FUN_0005bb90(param_1,pcVar6);
  }
  iVar1 = 0;
  iVar10 = iVar1;
LAB_0005f4bc:
  FUN_00033dac(iVar10);
  FUN_000787d8(iVar8);
  free(__ptr);
  return iVar1;
}
