// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008b126、FUN_000204c8、FUN_000252ba、FUN_000208cc、strlen，使用字符串 "Deriving WPA PSK based on passphrase"，并访问全局量 LAB_0008b43c，根据条件分支处理。
// 名称：FUN_0008b1c0
// 地址：0x8b1c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008b1c0(int param_1)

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
  iVar1 = FUN_0008b126();
  if (-1 < iVar1) {
    if (*(int *)(param_1 + 0x124) != 0) {
      if (*(int *)(param_1 + 0x120) == 0) {
        FUN_000204c8(2,"Deriving WPA PSK based on passphrase");
        iVar1 = FUN_000252ba(0x5c);
        *(int *)(param_1 + 0x120) = iVar1;
        if (iVar1 == 0) {
          FUN_000204c8(5,"Unable to alloc space for PSK");
          return 0xffffffff;
        }
        FUN_000208cc(2,"SSID",iVar11,*(undefined4 *)(param_1 + 0x100));
        pcVar9 = *(char **)(param_1 + 0x124);
        sVar6 = strlen(pcVar9);
        FUN_000208e8(2,"PSK (ASCII passphrase)",pcVar9,sVar6);
        FUN_000b122e(*(undefined4 *)(param_1 + 0x124),iVar11,*(undefined4 *)(param_1 + 0x100),0x1000
                     ,*(int *)(param_1 + 0x120) + 0x2c,0x20);
        FUN_000208a8(2,"PSK (from passphrase)",*(int *)(param_1 + 0x120) + 0x2c,0x20);
      }
      else {
        FUN_000204c8(2,"Using pre-configured WPA PSK instead of passphrase");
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
LAB_0008b43c:
      do {
        do {
          pcVar8 = fgets(local_a8,0x80,__stream);
          if (pcVar8 == (char *)0x0) {
            uVar10 = 0;
LAB_0008b366:
            fclose(__stream);
            return uVar10;
          }
          iVar1 = iVar1 + 1;
        } while (local_a8[0] == '#');
        pcVar8 = local_a8;
        do {
          pcVar2 = pcVar8;
          if (*pcVar2 == '\0') goto LAB_0008b2ac;
          pcVar8 = pcVar2 + 1;
        } while (*pcVar2 != '\n');
        *pcVar2 = '\0';
LAB_0008b2ac:
      } while (local_a8[0] == '\0');
      local_b8 = 0;
      local_c0 = 0;
      local_bc = 0;
      pcVar8 = (char *)0x0;
      while (pcVar2 = (char *)FUN_000200fc(local_a8,&DAT_000f0ce6,&local_b8), pcVar2 != (char *)0x0)
      {
        pcVar4 = strchr(pcVar2,0x3d);
        if (pcVar4 == (char *)0x0) goto LAB_0008b2d0;
        local_b4 = 0;
        pcVar4 = (char *)FUN_000200fc(pcVar2,"=",&local_b4);
        if (pcVar4 == (char *)0x0) goto LAB_0008b2d0;
        pcVar5 = (char *)FUN_000200fc(pcVar2,&DAT_00157976,&local_b4);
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
              FUN_000204c8(5,"Unrecognized \'%s=%s\' on line %d in \'%s\'",pcVar4,pcVar2,iVar1,
                           pcVar9);
              goto LAB_0008b362;
            }
            local_bc = atoi(pcVar2);
          }
          pcVar2 = pcVar8;
        }
        pcVar8 = pcVar2;
      }
      pcVar2 = "";
LAB_0008b2d0:
      iVar3 = FUN_0001f814(pcVar2,&local_b0);
      if (iVar3 == 0) {
        __ptr = (undefined4 *)FUN_000252ba(0x5c);
        if (__ptr == (undefined4 *)0x0) {
          FUN_000204c8(5,"WPA PSK allocation failed");
        }
        else {
          __ptr[0x16] = local_bc;
          iVar3 = FUN_0008a370(&local_b0);
          if (iVar3 == 0) {
            __ptr[0x13] = local_b0;
            *(undefined2 *)(__ptr + 0x14) = local_ac;
          }
          else {
            __ptr[1] = 1;
          }
          pcVar2 = (char *)FUN_000200fc(local_a8,&DAT_00157976,&local_b8);
          if (pcVar2 == (char *)0x0) {
            pcVar8 = "No PSK on line %d in \'%s\'";
LAB_0008b3ac:
            FUN_000204c8(5,pcVar8,iVar1,pcVar9);
          }
          else {
            sVar6 = strlen(pcVar2);
            if (sVar6 == 0x40) {
              iVar3 = FUN_0001f8f2(pcVar2,__ptr + 0xb,0x20);
LAB_0008b3d6:
              if (iVar3 == 0) {
                if ((pcVar8 != (char *)0x0) &&
                   (uVar7 = FUN_000252c2(__ptr + 2,pcVar8,0x20), 0x1f < uVar7)) {
                  pcVar8 = "PSK keyid too long on line %d in \'%s\'";
                  goto LAB_0008b3ac;
                }
                __ptr[10] = local_c0;
                *__ptr = *(undefined4 *)(param_1 + 0x120);
                *(undefined4 **)(param_1 + 0x120) = __ptr;
                goto LAB_0008b43c;
              }
            }
            else if (sVar6 - 8 < 0x38) {
              iVar3 = FUN_000b122e(pcVar2,iVar11,*(undefined4 *)(param_1 + 0x100),0x1000,__ptr + 0xb
                                   ,0x20);
              goto LAB_0008b3d6;
            }
            FUN_000204c8(5,"Invalid PSK \'%s\' on line %d in \'%s\'",pcVar2,iVar1,pcVar9);
          }
          free(__ptr);
        }
      }
      else {
        FUN_000204c8(5,"Invalid MAC address \'%s\' on line %d in \'%s\'",pcVar2,iVar1,pcVar9);
      }
LAB_0008b362:
      uVar10 = 0xffffffff;
      goto LAB_0008b366;
    }
    FUN_000204c8(5,"WPA PSK file \'%s\' not found.",pcVar9);
  }
  return 0xffffffff;
}
