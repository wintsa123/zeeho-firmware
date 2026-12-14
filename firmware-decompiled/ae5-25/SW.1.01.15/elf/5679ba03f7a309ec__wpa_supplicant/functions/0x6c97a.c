// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 malloc、strncmp、FUN_00085674、fopen、FUN_0006c570，使用字符串 "blob://"，并访问全局量 LAB_0006c9e6，根据条件分支处理。
// 名称：FUN_0006c97a
// 地址：0x6c97a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0006c97a(undefined4 param_1,int *param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *__ptr;
  char *pcVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar11;
  undefined4 *puVar10;
  char *local_48;
  int local_44;
  FILE *local_40;
  int iStack_3c;
  int local_38;
  undefined4 local_34;
  char *local_30;
  undefined4 local_2c;

  if (param_3 == (char *)0x0) {
    return 0xffffffff;
  }
  iStack_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2c = 0x800;
  local_40 = (FILE *)0x0;
  local_30 = malloc(0x800);
  if (local_30 == (char *)0x0) {
    return 0;
  }
  iVar2 = strncmp(param_3,"blob://",7);
  if (iVar2 == 0) {
    iVar2 = FUN_00085674(param_1,param_3 + 7);
    if (iVar2 != 0) {
      iStack_3c = *(int *)(iVar2 + 4);
      local_38 = iStack_3c + *(int *)(iVar2 + 8);
      goto LAB_0006c9e6;
    }
    pcVar6 = "EAP-FAST: No PAC blob \'%s\' - assume no PAC entries have been provisioned";
    param_3 = param_3 + 7;
  }
  else {
    local_40 = fopen(param_3,"rb");
    if (local_40 != (FILE *)0x0) {
LAB_0006c9e6:
      iVar2 = FUN_0006c570(&local_40,&local_48);
      if (iVar2 < 0) {
        free(local_30);
        if (local_40 == (FILE *)0x0) {
          return 0;
        }
        fclose(local_40);
        return 0;
      }
      iVar2 = strcmp("wpa_supplicant EAP-FAST PAC file - version 1",local_30);
      if (iVar2 == 0) {
        puVar4 = (undefined4 *)0x0;
        iVar2 = 0;
LAB_0006ca38:
        do {
          while( true ) {
            while( true ) {
              iVar3 = FUN_0006c570(&local_40,&local_48);
              pcVar6 = local_30;
              if (iVar3 != 0) {
                pcVar6 = (char *)0x0;
                if (puVar4 == (undefined4 *)0x0) goto LAB_0006cbc2;
                pcVar6 = "PAC block not terminated with END";
                goto LAB_0006cc0e;
              }
              iVar3 = strcmp(local_30,"START");
              if (iVar3 != 0) break;
              if (puVar4 != (undefined4 *)0x0) {
                pcVar6 = "START line without END";
                goto LAB_0006cc0e;
              }
              puVar4 = (undefined4 *)FUN_000252ba(0x50);
              if (puVar4 == (undefined4 *)0x0) {
                pcVar6 = "No memory for PAC entry";
                goto LAB_0006cbc2;
              }
              *(undefined2 *)(puVar4 + 0x13) = 1;
            }
            iVar3 = strcmp(pcVar6,"END");
            if (iVar3 != 0) break;
            if (puVar4 == (undefined4 *)0x0) {
              pcVar6 = "END line without START";
            }
            else {
              piVar9 = (int *)*param_2;
              if ((int *)*param_2 == (int *)0x0) {
                *param_2 = (int)puVar4;
                pcVar6 = (char *)0x0;
              }
              else {
                do {
                  piVar8 = piVar9;
                  piVar9 = (int *)*piVar8;
                } while (piVar9 != (int *)0x0);
                *piVar8 = (int)puVar4;
                pcVar6 = (char *)0x0;
              }
            }
            iVar2 = iVar2 + 1;
            puVar4 = (undefined4 *)0x0;
LAB_0006ca98:
            if (pcVar6 != (char *)0x0) {
              if (puVar4 == (undefined4 *)0x0) goto LAB_0006cbc2;
              goto LAB_0006cc0e;
            }
          }
          if (puVar4 == (undefined4 *)0x0) {
            pcVar6 = "Unexpected line outside START/END block";
            goto LAB_0006cbc2;
          }
          iVar3 = strcmp(pcVar6,"PAC-Type");
          if (iVar3 != 0) {
            iVar3 = strcmp(pcVar6,"PAC-Key");
            if (iVar3 == 0) {
              __ptr = (undefined4 *)FUN_0006c530(local_48,&local_44);
              if ((__ptr == (undefined4 *)0x0) || (local_44 != 0x20)) {
                free(__ptr);
                pcVar6 = "Invalid PAC-Key";
              }
              else {
                puVar10 = __ptr;
                puVar7 = puVar4;
                do {
                  puVar7 = puVar7 + 1;
                  puVar11 = puVar10 + 1;
                  *puVar7 = *puVar10;
                  puVar10 = puVar11;
                } while (puVar11 != __ptr + 8);
                free(__ptr);
                pcVar6 = (char *)0x0;
              }
              goto LAB_0006ca98;
            }
            iVar3 = strcmp(pcVar6,"PAC-Opaque");
            pcVar1 = local_48;
            if (iVar3 == 0) {
              free((void *)puVar4[9]);
              iVar3 = FUN_0006c530(pcVar1,puVar4 + 10);
              puVar4[9] = iVar3;
              if (iVar3 == 0) {
                pcVar6 = "Invalid PAC-Opaque";
                goto LAB_0006cc0e;
              }
            }
            else {
              iVar3 = strcmp(pcVar6,"A-ID");
              pcVar1 = local_48;
              if (iVar3 == 0) {
                free((void *)puVar4[0xd]);
                iVar3 = FUN_0006c530(pcVar1,puVar4 + 0xe);
                puVar4[0xd] = iVar3;
                if (iVar3 == 0) {
                  pcVar6 = "Invalid A-ID";
                  goto LAB_0006cc0e;
                }
              }
              else {
                iVar3 = strcmp(pcVar6,"I-ID");
                pcVar1 = local_48;
                if (iVar3 == 0) {
                  free((void *)puVar4[0xf]);
                  iVar3 = FUN_0006c530(pcVar1,puVar4 + 0x10);
                  puVar4[0xf] = iVar3;
                  if (iVar3 == 0) {
                    pcVar6 = "Invalid I-ID";
                    goto LAB_0006cc0e;
                  }
                }
                else {
                  iVar3 = strcmp(pcVar6,"A-ID-Info");
                  pcVar6 = local_48;
                  if (iVar3 == 0) {
                    free((void *)puVar4[0x11]);
                    iVar3 = FUN_0006c530(pcVar6,puVar4 + 0x12);
                    puVar4[0x11] = iVar3;
                    if (iVar3 == 0) {
                      pcVar6 = "Invalid A-ID-Info";
                      goto LAB_0006cc0e;
                    }
                  }
                }
              }
            }
            goto LAB_0006ca38;
          }
          if (local_48 == (char *)0x0) {
            pcVar6 = "Cannot parse pac type";
            goto LAB_0006cc0e;
          }
          uVar5 = atoi(local_48);
          *(short *)(puVar4 + 0x13) = (short)uVar5;
        } while ((uVar5 & 0xffff) - 1 < 3);
        pcVar6 = "Unrecognized PAC-Type";
LAB_0006cc0e:
        FUN_0006c808(puVar4);
      }
      else {
        pcVar6 = "Unrecognized header line";
        iVar2 = 0;
      }
LAB_0006cbc2:
      free(local_30);
      if (local_40 != (FILE *)0x0) {
        fclose(local_40);
      }
      if (pcVar6 == (char *)0x0) {
        FUN_000204c8(2,"EAP-FAST: Read %d PAC entries from \'%s\'",iVar2,param_3);
        return 0;
      }
      FUN_000204c8(3,"EAP-FAST: %s in \'%s:%d\'",pcVar6,param_3,local_34);
      return 0xffffffff;
    }
    pcVar6 = "EAP-FAST: No PAC file \'%s\' - assume no PAC entries have been provisioned";
    local_40 = (FILE *)0x0;
  }
  FUN_000204c8(3,pcVar6,param_3);
  free(local_30);
  return 0;
}
