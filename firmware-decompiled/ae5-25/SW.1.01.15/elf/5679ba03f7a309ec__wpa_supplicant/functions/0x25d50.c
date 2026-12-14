// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001db82、FUN_000204c8、fopen、__errno_location、strerror，使用字符串 "Failed to allocate config file structure"，并访问全局量 LAB_00025ee2，根据条件分支处理。
// 名称：FUN_00025d50
// 地址：0x25d50
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_00025d50(char *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *__ptr;
  FILE *__stream;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  size_t __n;
  void *pvVar8;
  size_t sVar9;
  uint uVar10;
  void *__ptr_00;
  int iVar11;
  int local_a30;
  int *local_a2c;
  int *local_a28;
  int *local_a24;
  int local_a20;
  int *local_a18;
  char *local_a04;
  undefined4 local_a00;
  char *local_9fc;
  undefined1 auStack_9f8 [512];
  undefined1 auStack_7f8 [2004];

  local_a00 = 0;
  if (param_1 != (char *)0x0) {
    if (param_2 == (undefined4 *)0x0) {
      __ptr = (undefined4 *)FUN_0001db82(0);
      if (__ptr == (undefined4 *)0x0) {
        FUN_000204c8(5,"Failed to allocate config file structure");
        return (undefined4 *)0x0;
      }
    }
    else {
      __ptr = param_2;
    }
    local_a18 = (int *)*__ptr;
    piVar2 = local_a18;
    do {
      local_a2c = piVar2;
      if (local_a2c == (int *)0x0) break;
      piVar2 = (int *)*local_a2c;
    } while ((int *)*local_a2c != (int *)0x0);
    local_a24 = (int *)__ptr[3];
    piVar2 = local_a24;
    do {
      local_a28 = piVar2;
      if (local_a28 == (int *)0x0) break;
      piVar2 = (int *)*local_a28;
    } while ((int *)*local_a28 != (int *)0x0);
    FUN_000204c8(2,"Reading configuration file \'%s\'",param_1);
    __stream = fopen(param_1,"r");
    if (__stream == (FILE *)0x0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_000204c8(5,"Failed to open config file \'%s\', error: %s",param_1,pcVar3);
      if (param_2 != __ptr) {
        free(__ptr);
      }
    }
    else {
      local_a30 = 0;
      iVar11 = 0;
      local_a20 = 0;
LAB_00025ee2:
      iVar5 = FUN_0002033c(auStack_9f8,0x200,__stream,&local_a00,&local_a04);
      pcVar3 = local_a04;
      if (iVar5 != 0) {
        iVar5 = strcmp(local_a04,"network={");
        if (iVar5 != 0) {
          iVar5 = strcmp(pcVar3,"cred={");
          if (iVar5 == 0) {
            iVar5 = local_a30 + 1;
            FUN_000204c8(1,"Line: %d - start of a new cred block",local_a00);
            piVar2 = (int *)FUN_000252ba(900);
            if (piVar2 != (int *)0x0) {
              piVar2[1] = local_a30;
              piVar2[0xe0] = 1;
              iVar4 = 0;
              while (iVar7 = FUN_0002033c(auStack_7f8,0x100,__stream,&local_a00,&local_9fc),
                    pcVar3 = local_9fc, iVar7 != 0) {
                iVar7 = strcmp(local_9fc,"}");
                if (iVar7 == 0) {
                  if (iVar4 != 0) goto LAB_00026228;
                  if (local_a24 == (int *)0x0) {
                    local_a30 = iVar5;
                    local_a28 = piVar2;
                    local_a24 = piVar2;
                  }
                  else {
                    *local_a28 = (int)piVar2;
                    local_a30 = iVar5;
                    local_a28 = piVar2;
                  }
                  goto LAB_00025ee2;
                }
                pcVar6 = strchr(pcVar3,0x3d);
                if (pcVar6 == (char *)0x0) {
                  pcVar6 = "Line %d: Invalid cred line \'%s\'.";
LAB_000260d4:
                  FUN_000204c8(5,pcVar6,local_a00,pcVar3);
                  goto LAB_000260da;
                }
                pcVar3 = pcVar6 + 1;
                *pcVar6 = '\0';
                if ((pcVar6[1] == '\"') && (pcVar6 = strchr(pcVar6 + 2,0x22), pcVar6 == (char *)0x0)
                   ) {
                  pcVar6 = "Line %d: invalid quotation \'%s\'.";
                  goto LAB_000260d4;
                }
                iVar7 = FUN_0001cca8(piVar2,local_9fc,pcVar3,local_a00);
                if (iVar7 < 0) {
LAB_000260da:
                  iVar4 = iVar4 + 1;
                }
              }
              FUN_000204c8(5,"Line %d: cred block was not terminated properly.",local_a00);
LAB_00026228:
              FUN_0001c810(piVar2);
            }
            iVar11 = iVar11 + 1;
            FUN_000204c8(5,"Line %d: failed to parse cred block.",local_a00);
            local_a30 = iVar5;
            goto LAB_00025ee2;
          }
          iVar5 = strncmp(pcVar3,"blob-base64-",0xc);
          if (iVar5 == 0) {
            pcVar3 = pcVar3 + 0xc;
            pcVar6 = strchr(pcVar3,0x3d);
            if (pcVar6 == (char *)0x0) {
              FUN_000204c8(5,"Line %d: no blob name terminator",local_a00);
            }
            else {
              *pcVar6 = '\0';
              FUN_000204c8(1,"Line: %d - start of a new named blob \'%s\'",local_a00,pcVar3);
              sVar9 = 0;
              __ptr_00 = (void *)0x0;
              while (iVar5 = FUN_0002033c(auStack_7f8,0x100,__stream,&local_a00,&local_9fc),
                    pcVar6 = local_9fc, iVar5 != 0) {
                iVar5 = strcmp(local_9fc,"}");
                if (iVar5 == 0) {
                  if (__ptr_00 != (void *)0x0) {
                    piVar2 = (int *)FUN_000252ba(0x10);
                    if (piVar2 == (int *)0x0) goto LAB_000261bc;
                    pcVar6 = strdup(pcVar3);
                    *piVar2 = (int)pcVar6;
                    iVar5 = FUN_000c076c(__ptr_00,sVar9,piVar2 + 2);
                    piVar2[1] = iVar5;
                    free(__ptr_00);
                    if ((*piVar2 != 0) && (piVar2[1] != 0)) {
                      FUN_0001db6e(__ptr,piVar2);
                      goto LAB_00025ee2;
                    }
                    FUN_0001d9a2(piVar2);
                    goto LAB_000261c2;
                  }
                  break;
                }
                __n = strlen(pcVar6);
                pvVar8 = realloc(__ptr_00,__n + sVar9);
                if (pvVar8 == (void *)0x0) {
                  pcVar6 = "Line %d: not enough memory for blob";
                  goto LAB_000261b6;
                }
                memcpy((void *)((int)pvVar8 + sVar9),pcVar6,__n);
                sVar9 = __n + sVar9;
                __ptr_00 = pvVar8;
              }
              pcVar6 = "Line %d: blob was not terminated properly";
LAB_000261b6:
              FUN_000204c8(5,pcVar6,local_a00);
LAB_000261bc:
              free(__ptr_00);
LAB_000261c2:
              FUN_000204c8(5,"Line %d: failed to read blob %s",local_a00,pcVar3);
            }
            FUN_000204c8(5,"Line %d: failed to process blob.",local_a00);
          }
          else {
            iVar5 = FUN_0001de04(__ptr,pcVar3,local_a00);
            if (-1 < iVar5) goto LAB_00025ee2;
            FUN_000204c8(5,"Line %d: Invalid configuration line \'%s\'.",local_a00,local_a04);
          }
          iVar11 = iVar11 + 1;
          goto LAB_00025ee2;
        }
        FUN_000204c8(1,"Line: %d - start of a new network block",local_a00);
        piVar2 = (int *)FUN_000252ba(0x3c0);
        if (piVar2 == (int *)0x0) {
LAB_00025ed0:
          iVar11 = iVar11 + 1;
          FUN_000204c8(5,"Line %d: failed to parse network block.",local_a00);
          local_a20 = local_a20 + 1;
        }
        else {
          piVar2[0xac] = (int)(piVar2 + 0xac);
          piVar2[0xad] = (int)(piVar2 + 0xac);
          piVar2[2] = local_a20;
          FUN_0001c97e();
          iVar5 = 0;
          while (iVar4 = FUN_0002033c(auStack_7f8,2000,__stream,&local_a00,&local_9fc),
                pcVar3 = local_9fc, iVar4 != 0) {
            iVar4 = strcmp(local_9fc,"}");
            if (iVar4 == 0) goto LAB_00025e50;
            pcVar6 = strchr(pcVar3,0x3d);
            if (pcVar6 == (char *)0x0) {
              pcVar6 = "Line %d: Invalid SSID line \'%s\'.";
LAB_00025f4c:
              FUN_000204c8(5,pcVar6,local_a00,pcVar3);
              goto LAB_00025f52;
            }
            pcVar3 = pcVar6 + 1;
            *pcVar6 = '\0';
            if ((pcVar6[1] == '\"') && (pcVar6 = strchr(pcVar6 + 2,0x22), pcVar6 == (char *)0x0)) {
              pcVar6 = "Line %d: invalid quotation \'%s\'.";
              goto LAB_00025f4c;
            }
            iVar4 = FUN_0001c9da(piVar2,local_9fc,pcVar3,local_a00);
            pcVar3 = local_9fc;
            if (iVar4 < 0) {
              iVar4 = strcmp(local_9fc,"wep_key0");
              if ((((iVar4 == 0) || (iVar4 = strcmp(pcVar3,"wep_key1"), iVar4 == 0)) ||
                  (iVar4 = strcmp(pcVar3,"wep_key2"), iVar4 == 0)) ||
                 ((iVar4 = strcmp(pcVar3,"wep_key3"), iVar4 == 0 ||
                  (iVar4 = strcmp(pcVar3,"wep_tx_keyidx"), iVar4 == 0)))) {
                FUN_000204c8(5,"Line %d: unsupported WEP parameter",local_a00);
                piVar2[0x8e] = 1;
              }
              else {
LAB_00025f52:
                iVar5 = iVar5 + 1;
              }
            }
          }
          iVar5 = iVar5 + 1;
          FUN_000204c8(5,"Line %d: network block was not terminated properly.",local_a00);
LAB_00025e50:
          uVar1 = local_a00;
          uVar10 = 0;
          if (piVar2[0x1b] != 0) {
            iVar4 = piVar2[0x1a];
            if (iVar4 != 0) {
              FUN_000204c8(5,"Line %d: both PSK and passphrase configured.",local_a00);
            }
            uVar10 = (uint)(iVar4 != 0);
            FUN_0001cc74(piVar2);
          }
          if (piVar2[0x8e] == 2) {
            piVar2[0xaf] = 1;
          }
          if ((piVar2[0x22] << 0x1b < 0) && ((piVar2[0x21] & 0x351U) == 0)) {
            FUN_000204c8(2,
                         "Line %d: removed CCMP from group cipher list since it was not allowed for pairwise cipher"
                         ,uVar1);
            piVar2[0x22] = piVar2[0x22] & 0xffffffef;
          }
          if (((piVar2[0x8c] == 5) && (piVar2[0x24] != 4)) && (piVar2[0x24] != 0x400)) {
            FUN_000204c8(5,"Line %d: key_mgmt for mesh network should be open or SAE",uVar1);
LAB_00025eca:
            FUN_0001c6ba(piVar2);
            goto LAB_00025ed0;
          }
          if (iVar5 + uVar10 != 0) goto LAB_00025eca;
          if (local_a18 == (int *)0x0) {
            local_a18 = piVar2;
          }
          else {
            *local_a2c = (int)piVar2;
          }
          iVar5 = FUN_0001c608(__ptr,piVar2);
          if (iVar5 != 0) {
            iVar11 = iVar11 + 1;
            FUN_000204c8(5,"Line %d: failed to add network block to priority list.",local_a00);
          }
          local_a2c = piVar2;
          local_a20 = local_a20 + 1;
        }
        goto LAB_00025ee2;
      }
      fclose(__stream);
      *__ptr = local_a18;
      FUN_0001dcd0(__ptr);
      __ptr[3] = local_a24;
      if (iVar11 == 0) {
        return __ptr;
      }
      if (param_2 != __ptr) {
        FUN_0001d9da(__ptr);
      }
    }
  }
  return (undefined4 *)0x0;
}
