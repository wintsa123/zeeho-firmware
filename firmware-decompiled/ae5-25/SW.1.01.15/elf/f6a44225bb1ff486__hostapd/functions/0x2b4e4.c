// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、FUN_0002a120、FUN_00029b92、FUN_0002a50e、FUN_000372d4，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK en…"，并访问全局量 LAB_0002b5c0，根据条件分支处理。
// 名称：FUN_0002b4e4
// 地址：0x2b4e4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002b4e4(int *param_1)

{
  char cVar1;
  char *__dest;
  undefined4 uVar2;
  undefined4 uVar3;
  size_t __size;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined8 *puVar11;
  char *__ptr;
  int iVar12;
  undefined8 *puVar13;
  undefined8 *local_78;
  undefined8 *local_74;
  char *local_70;
  byte local_68;
  byte local_5c [4];
  undefined1 local_58;
  undefined1 local_57;
  uint local_54;
  undefined8 local_50;
  undefined8 auStack_48 [4];

  *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 1;
  iVar10 = *param_1;
  iVar8 = param_1[1];
  FUN_000337a0(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state PTKINITNEGOTIATING",
               (char)param_1[2],*(undefined1 *)((int)param_1 + 9),*(undefined1 *)((int)param_1 + 10)
               ,*(undefined1 *)((int)param_1 + 0xb),(char)param_1[3],
               *(undefined1 *)((int)param_1 + 0xd));
  iVar4 = *(int *)(iVar10 + 0x6c);
  param_1[6] = 10;
  *(undefined1 *)(param_1 + 0xc) = 0;
  uVar5 = param_1[10] + 1;
  param_1[10] = uVar5;
  if ((iVar4 != 0) && (1 < uVar5)) {
    return;
  }
  if (*(uint *)(iVar10 + 0x68) < uVar5) {
    return;
  }
  local_50 = 0;
  FUN_0002a120(*param_1,*(undefined4 *)(iVar8 + 0x18),&local_50);
  local_54 = *(uint *)(*param_1 + 0x614);
  pcVar6 = *(char **)(*param_1 + 0x610);
  if ((((param_1[0xa5] == 1) && (*(int *)(iVar10 + 0x3c) << 0x1e < 0)) &&
      ((byte)pcVar6[1] + 2 < local_54)) && (*pcVar6 == '0')) {
    pcVar6 = pcVar6 + (byte)pcVar6[1] + 2;
    if (*pcVar6 == -0xc) {
      pcVar6 = pcVar6 + (byte)pcVar6[1] + 2;
    }
    if (*pcVar6 == '6') {
      pcVar6 = pcVar6 + (byte)pcVar6[1] + 2;
    }
    local_54 = (byte)pcVar6[1] + 2;
  }
  local_70 = (char *)(*(byte *)(iVar10 + 0x5d4) & 1);
  if ((*(byte *)(iVar10 + 0x5d4) & 1) == 0) {
LAB_0002b5c0:
    __ptr = (char *)(*(byte *)(iVar10 + 0x5d4) & 2);
    if ((*(byte *)(iVar10 + 0x5d4) & 2) != 0) {
      __dest = (char *)FUN_00029b92("RSNXE",pcVar6,&local_54,0xf4,iVar10 + 0x2b8,
                                    *(undefined4 *)(iVar10 + 0x3b8));
      if (__dest == (char *)0x0) goto LAB_0002b846;
      __ptr = __dest;
      pcVar6 = __dest;
    }
    piVar7 = param_1 + 2;
    FUN_0002a50e(*param_1,piVar7,0,"sending 3/4 msg of 4-Way Handshake");
    if (param_1[0xa5] == 2) {
      if ((*(char *)((int)param_1 + 0x211) != '\0') && (param_1[10] == 1)) {
        iVar12 = *param_1;
        uVar2 = FUN_000372d4(param_1[0xa6]);
        iVar4 = param_1[0x84];
        uVar3 = FUN_00036c98(param_1[0xa6]);
        iVar4 = FUN_00029710(iVar12,0,uVar2,piVar7,(char)iVar4,param_1 + 0x55,uVar3,0x24);
        if (iVar4 != 0) {
          FUN_00029c84(*param_1,piVar7,2);
          return;
        }
      }
      puVar13 = *(undefined8 **)(iVar8 + 0x14);
      if ((*(int *)(iVar10 + 0xa0) == 0) && (param_1[0xa7] != 0x8000)) {
        puVar11 = (undefined8 *)(iVar8 + *(int *)(iVar8 + 0x18) * 0x20 + 0x48);
      }
      else {
        iVar4 = FUN_00077f5c(auStack_48,puVar13);
        if (iVar4 < 0) {
          __dest = (char *)0x0;
          goto LAB_0002b7c8;
        }
        puVar11 = auStack_48;
      }
      local_68 = (byte)*(undefined4 *)(iVar8 + 0x18);
      puVar9 = (undefined8 *)0x1;
      local_78 = (undefined8 *)0x1;
      local_74 = &local_50;
    }
    else {
      puVar9 = (undefined8 *)(*(byte *)(param_1 + 0x9d) & 0x20);
      if ((*(byte *)(param_1 + 0x9d) & 0x20) == 0) {
        local_78 = puVar9;
      }
      else {
        puVar9 = (undefined8 *)0x0;
        FUN_0002a50e(*param_1,piVar7,0,
                     "STA used Secure bit in WPA msg 2/4 - set Secure for 3/4 as workaround");
        local_78 = (undefined8 *)0x1;
      }
      puVar11 = puVar9;
      puVar13 = puVar9;
      local_74 = puVar9;
    }
    iVar4 = FUN_000297cc(param_1);
    uVar5 = local_54;
    cVar1 = *(char *)((int)param_1 + 0x211);
    __size = iVar4 + local_54;
    if (cVar1 != '\0') {
      __size = __size + 8;
    }
    if (puVar11 != (undefined8 *)0x0) {
      __size = (int)puVar13 + __size + 8;
    }
    if (*(char *)(iVar10 + 0x5f8) != '\0') {
      __size = __size + 7;
    }
    if (param_1[0xa7] == 0x800000) {
      __size = __size + 8;
    }
    __dest = malloc(__size);
    if (__dest != (char *)0x0) {
      memcpy(__dest,pcVar6,uVar5);
      local_5c[1] = 0;
      pcVar6 = __dest + uVar5;
      if (cVar1 != '\0') {
        local_5c[0] = *(byte *)(param_1 + 0x84) & 1;
        pcVar6 = (char *)FUN_0002e05c(pcVar6,0xfac0a,local_5c,2,0,0);
      }
      if (puVar11 != (undefined8 *)0x0) {
        local_5c[0] = local_68 & 3;
        pcVar6 = (char *)FUN_0002e05c(pcVar6,0xfac01,local_5c,2,puVar11,puVar13);
      }
      iVar4 = FUN_0002a1ac(param_1,pcVar6);
      if (*(char *)(iVar10 + 0x5f8) != '\0') {
        iVar4 = FUN_0002e05c(iVar4,0x506f9a20,iVar10 + 0x5f8,1,0,0);
      }
      if ((1 < DAT_000d01c4) && (param_1[0xa7] == 0x800000)) {
        local_58 = (undefined1)DAT_000d01c4;
        local_57 = 0;
        if (*(int *)(iVar10 + 0x5fc) == 0) {
          local_57 = 1;
        }
        else if (*(int *)(iVar10 + 0x5fc) == 1) {
          local_57 = 3;
        }
        iVar4 = FUN_0002e05c(iVar4,0x506f9a21,&local_58,2,0,0);
      }
      iVar10 = *param_1;
      iVar8 = FUN_00036092(param_1[0xa7],param_1[0x38]);
      uVar5 = 0;
      if (iVar8 != 0) {
        uVar5 = 0x100;
      }
      FUN_0002b114(iVar10,param_1,(int)local_78 << 9 | uVar5 | 200,local_74,(int)param_1 + 0x36,
                   __dest,iVar4 - (int)__dest,0,puVar9);
    }
  }
  else {
    pcVar6 = (char *)FUN_00029b92("RSNE",pcVar6,&local_54,0x30,iVar10 + 0x1b4,
                                  *(undefined4 *)(iVar10 + 0x2b4));
    __dest = (char *)0x0;
    local_70 = pcVar6;
    if (pcVar6 != (char *)0x0) goto LAB_0002b5c0;
LAB_0002b846:
    __ptr = __dest;
  }
LAB_0002b7c8:
  free(__dest);
  free(__ptr);
  free(local_70);
  return;
}
