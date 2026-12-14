// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000cb1bc、free、memcpy、FUN_000204c8、FUN_000d58fc，使用字符串 "scan"，并访问全局量 LAB_000b6fbe，根据条件分支处理。
// 名称：FUN_000b6fa4
// 地址：0xb6fa4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b6fa4(int param_1,byte *param_2,char *param_3,int *param_4)

{
  bool bVar1;
  char *pcVar2;
  void *pvVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  uint param3;
  void *pvVar11;
  undefined *puVar12;
  int *piVar13;
  byte *pbVar14;
  void *__ptr;
  bool bVar15;
  void *local_90;
  uint local_8c;
  uint local_80;
  uint local_7c;
  undefined4 local_70;
  undefined2 local_6c;
  int aiStack_68 [17];

  if (*(int *)(param_1 + 0x1c0) == 1) {
    iVar9 = -1;
    goto LAB_000b6fbe;
  }
  iVar9 = FUN_000cb1bc(param_1,"scan");
  if (iVar9 == 0) {
    if ((*(byte *)(param_1 + 0xd18) & 3) == 0) {
      local_90 = (void *)0x0;
      if (param_2 == (byte *)0x0) {
        pvVar5 = (void *)0x0;
        pvVar3 = (void *)0x0;
        iVar9 = 0;
        local_8c = 0;
        bVar1 = false;
        bVar15 = false;
        local_80 = 0;
        local_7c = 0;
LAB_000b71d2:
        *(uint *)(param_1 + 0x2c8) = local_8c;
        free(*(void **)(param_1 + 0x2c4));
        if (local_8c == 0) {
          pvVar11 = (void *)0x0;
          __ptr = pvVar5;
        }
        else {
          __ptr = (void *)0x0;
          pvVar11 = pvVar5;
        }
        *(void **)(param_1 + 0x2c4) = pvVar11;
        if (bVar1) {
          puVar12 = &UNK_000d673b;
        }
        else {
          puVar12 = *(undefined **)(param_1 + 0x170);
          if (puVar12 == &UNK_000d673b) {
            puVar12 = (undefined *)0x0;
          }
        }
        if (*(int *)(param_1 + 0x1cc) != 0) {
          *(int *)(param_1 + 0x2b8) = iVar9;
          *(byte *)(param_1 + 0x25c) =
               bVar15 | (byte)((local_80 & 1) << 1) | (byte)(local_7c << 2) |
               *(byte *)(param_1 + 0x25c) & 0xf8;
          memcpy((void *)(param_1 + 0x278),aiStack_68,iVar9 << 2);
          *(undefined **)(param_1 + 0x170) = puVar12;
          free(*(void **)(param_1 + 0x254));
          *(void **)(param_1 + 0x254) = pvVar3;
          FUN_000204c8(2,&LAB_00143658_1);
          FUN_000d58fc(param_1);
          *(undefined4 *)(param_1 + 0x224) = 2;
          FUN_000d5814(param_1,0);
          if ((int)((uint)*(byte *)(param_1 + 0x25c) << 0x1e) < 0) {
            param3 = *(int *)(param_1 + 0x260) + 1;
            *(uint *)(param_1 + 0x260) = param3;
            iVar9 = snprintf(param_3,0x1000,"%u\n",param3);
            *param_4 = iVar9;
            FUN_00020a34(param_1,2,&LAB_00143644_1,*(undefined4 *)(param_1 + 0x260));
          }
          goto LAB_000b702a;
        }
        if ((*(int *)(param_1 + 0x1c8) == 0) &&
           ((*(uint *)(param_1 + 0x1c0) < 4 || (*(uint *)(param_1 + 0x1c0) == 9)))) {
          *(int *)(param_1 + 0x2b8) = iVar9;
          *(byte *)(param_1 + 0x25c) =
               bVar15 | (byte)((local_80 & 1) << 1) | (byte)(local_7c << 2) |
               *(byte *)(param_1 + 0x25c) & 0xf8;
          memcpy((void *)(param_1 + 0x278),aiStack_68,iVar9 << 2);
          *(undefined **)(param_1 + 0x170) = puVar12;
          free(*(void **)(param_1 + 0x254));
          *(undefined4 *)(param_1 + 0x268) = 0;
          *(undefined4 *)(param_1 + 0xcf0) = 0;
          *(undefined4 *)(param_1 + 0xcf4) = 0;
          *(void **)(param_1 + 0x254) = pvVar3;
          *(undefined4 *)(param_1 + 0x224) = 2;
          FUN_000d5814(param_1,0);
          if ((int)((uint)*(byte *)(param_1 + 0x25c) << 0x1e) < 0) {
            *(int *)(param_1 + 0x260) = *(int *)(param_1 + 0x260) + 1;
            FUN_00020a34(param_1,2,&LAB_00143644_1);
            iVar9 = snprintf(param_3,0x1000,"%u\n",*(uint *)(param_1 + 0x260));
            *param_4 = iVar9;
          }
          goto LAB_000b702a;
        }
        FUN_000204c8(2,&LAB_00143698_1);
        strcpy(param_3,"FAIL-BUSY\n");
        iVar9 = 10;
LAB_000b7186:
        *param_4 = iVar9;
      }
      else {
        iVar9 = strncasecmp((char *)param_2,"TYPE=ONLY",9);
        bVar1 = iVar9 == 0;
        pcVar2 = strstr((char *)param_2,"freq=");
        pvVar3 = (void *)0x0;
        if ((pcVar2 != (char *)0x0) &&
           (pvVar3 = (void *)FUN_000b4618(param_1,pcVar2 + 5), pvVar3 == (void *)0x0)) {
          *param_4 = -1;
          __ptr = (void *)0x0;
          goto LAB_000b702a;
        }
        pcVar2 = strstr((char *)param_2,"passive=");
        if (pcVar2 == (char *)0x0) {
          bVar15 = false;
        }
        else {
          iVar9 = atoi(pcVar2 + 8);
          bVar15 = iVar9 != 0;
        }
        pcVar2 = strstr((char *)param_2,"use_id=");
        local_80 = 0;
        if (pcVar2 != (char *)0x0) {
          local_80 = atoi(pcVar2 + 7);
        }
        pcVar2 = strstr((char *)param_2,"only_new=1");
        local_7c = (uint)(pcVar2 != (char *)0x0);
        pcVar2 = strstr((char *)param_2,"scan_id=");
        if (pcVar2 == (char *)0x0) {
          iVar9 = 0;
        }
        else {
          iVar9 = 0;
          pbVar14 = (byte *)(pcVar2 + 8);
          piVar13 = aiStack_68;
          while ((*pbVar14 & 0xdf) != 0) {
            if (iVar9 == 0x10) goto LAB_000b70e4;
            iVar9 = iVar9 + 1;
            iVar4 = atoi((char *)pbVar14);
            *piVar13 = iVar4;
            pcVar2 = strchr((char *)pbVar14,0x2c);
            if (pcVar2 == (char *)0x0) break;
            piVar13 = piVar13 + 1;
            pbVar14 = (byte *)(pcVar2 + 1);
          }
        }
        pcVar2 = strstr((char *)param_2,"bssid=");
        if (pcVar2 == (char *)0x0) {
LAB_000b7118:
          local_8c = 0;
          __ptr = (void *)0x0;
          while (pvVar5 = __ptr, *param_2 != 0) {
            iVar4 = strncmp((char *)param_2,"ssid ",5);
            if (iVar4 == 0) {
              pbVar10 = param_2 + 5;
              pbVar14 = pbVar10;
              do {
                param_2 = pbVar14;
                pbVar14 = param_2 + 1;
              } while ((*param_2 & 0xdf) != 0);
              local_8c = local_8c + 1;
              if ((int)((ulonglong)local_8c * 0x24 >> 0x20) == 0) {
                pvVar5 = realloc(__ptr,local_8c * 0x24);
                if (pvVar5 != (void *)0x0) {
                  iVar4 = (int)param_2 - (int)pbVar10;
                  if ((-1 < iVar4 * -0x80000000) && (iVar4 < 0x41)) {
                    iVar8 = (local_8c * 0x24 - 0x24) + (int)pvVar5;
                    iVar4 = iVar4 / 2;
                    iVar6 = FUN_0001f8f2(pbVar10,iVar8,iVar4);
                    if (-1 < iVar6) {
                      *(int *)(iVar8 + 0x20) = iVar4;
                      FUN_000208cc(2,&LAB_0014363a_1,iVar8,iVar4);
                      goto LAB_000b71bc;
                    }
                  }
                  FUN_000204c8(2,&LAB_00143622_1,pbVar10);
                  iVar9 = -1;
                  __ptr = pvVar5;
                  goto LAB_000b7186;
                }
              }
              *param_4 = -1;
              goto LAB_000b716c;
            }
LAB_000b71bc:
            pcVar2 = strchr((char *)param_2,0x20);
            if (pcVar2 == (char *)0x0) break;
            __ptr = pvVar5;
            param_2 = (byte *)(pcVar2 + 1);
          }
          goto LAB_000b71d2;
        }
        iVar4 = FUN_0001f814(pcVar2 + 6,&local_70);
        if (iVar4 == 0) {
          *(undefined2 *)(param_1 + 0x2c0) = local_6c;
          *(undefined4 *)(param_1 + 700) = local_70;
          pcVar2 = strstr((char *)param_2,"wildcard_ssid=1");
          *(byte *)(param_1 + 0x2c2) = *(byte *)(param_1 + 0x2c2) & 0xfe | pcVar2 != (char *)0x0;
          goto LAB_000b7118;
        }
        FUN_000204c8(5,&LAB_00143602,pcVar2 + 6);
LAB_000b70e4:
        __ptr = (void *)0x0;
        *param_4 = -1;
      }
LAB_000b716c:
      local_90 = pvVar3;
LAB_000b702a:
      free(local_90);
      free(__ptr);
      return;
    }
    puVar7 = &LAB_0014359a;
  }
  else {
    puVar7 = &LAB_00143562_1;
  }
  FUN_000204c8(2,puVar7);
  strcpy(param_3,"FAIL-BUSY\n");
  iVar9 = 10;
LAB_000b6fbe:
  *param_4 = iVar9;
  return;
}
