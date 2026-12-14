// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002711a、FUN_000337a0、FUN_000342d6、FUN_00033848、strlen，使用字符串 "Deriving WPA PSK based on passphrase"，并访问全局量 LAB_00027430，根据条件分支处理。
// 名称：FUN_000271b4
// 地址：0x271b4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000271b4(int param_1)

{
  int iVar1;
  FILE *__stream;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *__ptr;
  size_t sVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  int iVar11;
  int local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined2 local_ac;
  char local_a8 [132];

  iVar11 = param_1 + 0xe0;
  iVar1 = FUN_0002711a();
  if (-1 < iVar1) {
    if (*(int *)(param_1 + 0x124) != 0) {
      if (*(int *)(param_1 + 0x120) == 0) {
        FUN_000337a0(2,"Deriving WPA PSK based on passphrase");
        iVar1 = FUN_000342d6(0x5c);
        *(int *)(param_1 + 0x120) = iVar1;
        if (iVar1 == 0) {
          FUN_000337a0(5,"Unable to alloc space for PSK");
          return 0xffffffff;
        }
        FUN_00033848(2,"SSID",iVar11,*(undefined4 *)(param_1 + 0x100));
        pcVar9 = *(char **)(param_1 + 0x124);
        sVar6 = strlen(pcVar9);
        FUN_00033856(2,"PSK (ASCII passphrase)",pcVar9,sVar6);
        FUN_000752ca(*(undefined4 *)(param_1 + 0x124),iVar11,*(undefined4 *)(param_1 + 0x100),0x1000
                     ,*(int *)(param_1 + 0x120) + 0x2c,0x20);
        FUN_0003380c(2,"PSK (from passphrase)",*(int *)(param_1 + 0x120) + 0x2c,0x20);
      }
      else {
        FUN_000337a0(2,"Using pre-configured WPA PSK instead of passphrase");
      }
      *(undefined4 *)(*(int *)(param_1 + 0x120) + 4) = 1;
    }
    pcVar9 = *(char **)(param_1 + 0x128);
    if (pcVar9 == (char *)0x0) {
      return 0;
    }
    __stream = fopen(pcVar9,"r");
    if (__stream != (FILE *)0x0) {
      iVar1 = 0;
LAB_00027430:
      do {
        do {
          pcVar8 = fgets(local_a8,0x80,__stream);
          if (pcVar8 == (char *)0x0) {
            uVar10 = 0;
LAB_0002735a:
            fclose(__stream);
            return uVar10;
          }
          iVar1 = iVar1 + 1;
        } while (local_a8[0] == '#');
        pcVar8 = local_a8;
        do {
          pcVar2 = pcVar8;
          if (*pcVar2 == '\0') goto LAB_000272a0;
          pcVar8 = pcVar2 + 1;
        } while (*pcVar2 != '\n');
        *pcVar2 = '\0';
LAB_000272a0:
      } while (local_a8[0] == '\0');
      local_b8 = 0;
      local_c0 = 0;
      local_bc = 0;
      pcVar8 = (char *)0x0;
      while (pcVar2 = (char *)FUN_00033434(local_a8,&DAT_00091e1e,&local_b8), pcVar2 != (char *)0x0)
      {
        pcVar4 = strchr(pcVar2,0x3d);
        if (pcVar4 == (char *)0x0) goto LAB_000272c4;
        local_b4 = 0;
        pcVar4 = (char *)FUN_00033434(pcVar2,&DAT_00098ccf,&local_b4);
        if (pcVar4 == (char *)0x0) goto LAB_000272c4;
        pcVar5 = (char *)FUN_00033434(pcVar2,&DAT_0009d9c4,&local_b4);
        pcVar2 = "";
        if (pcVar5 != (char *)0x0) {
          pcVar2 = pcVar5;
        }
        iVar3 = strcmp(pcVar4,"keyid");
        if (iVar3 != 0) {
          iVar3 = strcmp(pcVar4,"wps");
          if (iVar3 == 0) {
            local_c0 = atoi(pcVar2);
          }
          else {
            iVar3 = strcmp(pcVar4,"vlanid");
            if (iVar3 != 0) {
              FUN_000337a0(5,"Unrecognized \'%s=%s\' on line %d in \'%s\'",pcVar4,pcVar2,iVar1,
                           pcVar9);
              goto LAB_00027356;
            }
            local_bc = atoi(pcVar2);
          }
          pcVar2 = pcVar8;
        }
        pcVar8 = pcVar2;
      }
      pcVar2 = "";
LAB_000272c4:
      iVar3 = FUN_00032b4c(pcVar2,&local_b0);
      if (iVar3 == 0) {
        __ptr = (undefined4 *)FUN_000342d6(0x5c);
        if (__ptr == (undefined4 *)0x0) {
          FUN_000337a0(5,"WPA PSK allocation failed");
        }
        else {
          __ptr[0x16] = local_bc;
          iVar3 = FUN_00026424(&local_b0);
          if (iVar3 == 0) {
            __ptr[0x13] = local_b0;
            *(undefined2 *)(__ptr + 0x14) = local_ac;
          }
          else {
            __ptr[1] = 1;
          }
          pcVar2 = (char *)FUN_00033434(local_a8,&DAT_0009d9c4,&local_b8);
          if (pcVar2 == (char *)0x0) {
            pcVar8 = "No PSK on line %d in \'%s\'";
LAB_000273a0:
            FUN_000337a0(5,pcVar8,iVar1,pcVar9);
          }
          else {
            sVar6 = strlen(pcVar2);
            if (sVar6 == 0x40) {
              iVar3 = FUN_00032c2a(pcVar2,__ptr + 0xb,0x20);
LAB_000273ca:
              if (iVar3 == 0) {
                if ((pcVar8 != (char *)0x0) &&
                   (uVar7 = FUN_000342de(__ptr + 2,pcVar8,0x20), 0x1f < uVar7)) {
                  pcVar8 = "PSK keyid too long on line %d in \'%s\'";
                  goto LAB_000273a0;
                }
                __ptr[10] = local_c0;
                *__ptr = *(undefined4 *)(param_1 + 0x120);
                *(undefined4 **)(param_1 + 0x120) = __ptr;
                goto LAB_00027430;
              }
            }
            else if (sVar6 - 8 < 0x38) {
              iVar3 = FUN_000752ca(pcVar2,iVar11,*(undefined4 *)(param_1 + 0x100),0x1000,__ptr + 0xb
                                   ,0x20);
              goto LAB_000273ca;
            }
            FUN_000337a0(5,"Invalid PSK \'%s\' on line %d in \'%s\'",pcVar2,iVar1,pcVar9);
          }
          free(__ptr);
        }
      }
      else {
        FUN_000337a0(5,"Invalid MAC address \'%s\' on line %d in \'%s\'",pcVar2,iVar1,pcVar9);
      }
LAB_00027356:
      uVar10 = 0xffffffff;
      goto LAB_0002735a;
    }
    FUN_000337a0(5,"WPA PSK file \'%s\' not found.",pcVar9);
  }
  return 0xffffffff;
}
