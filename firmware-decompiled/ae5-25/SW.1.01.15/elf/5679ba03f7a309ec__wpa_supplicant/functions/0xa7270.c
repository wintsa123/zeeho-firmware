// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、memset、FUN_000450c4、FUN_000a63ba、FUN_000a713a，使用字符串 "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK en…"，并访问全局量 LAB_000a73e0，根据条件分支处理。
// 名称：FUN_000a7270
// 地址：0xa7270
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a7270(int *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  bool bVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  code *pcVar14;
  undefined4 *__src;
  undefined4 *puVar16;
  undefined4 *puVar15;
  int iVar17;
  undefined4 *__dest;
  undefined4 uVar18;
  size_t local_21c;
  int local_218;
  void *local_214;
  uint uStack_210;
  void *local_20c;
  uint local_208;
  char *local_1cc;
  undefined1 *local_1bc;
  void *local_1ac;
  uint local_1a8;
  void *local_1a4;
  uint local_1a0;
  undefined1 auStack_144 [288];

  *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 1;
  uVar11 = (uint)*(byte *)((int)param_1 + 0xd);
  iVar17 = *param_1;
  __src = (undefined4 *)0x0;
  uVar12 = (uint)*(byte *)(param_1 + 3);
  local_218 = 0;
  piVar13 = (int *)(uint)*(byte *)((int)param_1 + 0xb);
  FUN_000204c8(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state PTKCALCNEGOTIATING",
               (char)param_1[2],*(undefined1 *)((int)param_1 + 9),*(undefined1 *)((int)param_1 + 10)
               ,piVar13,uVar12,uVar11);
  param_1[6] = 8;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) & 0xbf;
  memset(auStack_144,0,0x11c);
  iVar5 = FUN_000450c4(param_1[0xa7],param_1[0x38]);
  bVar3 = false;
  do {
    if (((param_1[0xa7] & 0xd42U) == 0) || ((param_1[0xa7] & 0xc00U) != 0)) {
      local_21c = param_1[0x38];
      __src = (undefined4 *)((int)param_1 + 0x9e);
    }
    else {
      piVar13 = &local_218;
      __src = (undefined4 *)
              FUN_000a63ba(*param_1,param_1 + 2,(int)param_1 + 0xe,__src,&local_21c,piVar13);
      if (__src == (undefined4 *)0x0) {
LAB_000a73e0:
        FUN_000a713a(*param_1,param_1 + 2,0,"invalid MIC in msg 2/4 of 4-Way Handshake");
        if (bVar3) {
          pcVar14 = *(code **)(*(int *)(*param_1 + 0xe0) + 0xc);
          if (pcVar14 != (code *)0x0) {
            (*pcVar14)(*(undefined4 *)(*param_1 + 0xe4),param_1 + 2);
          }
        }
        return;
      }
      bVar3 = true;
    }
    if ((local_21c == 0) && (param_1[0xa8] != 0)) {
      FUN_000204c8(2,"WPA: Use PMK from PMKSA cache");
      __src = (undefined4 *)(param_1[0xa8] + 0x18);
      local_21c = *(size_t *)(param_1[0xa8] + 0x58);
    }
    iVar6 = FUN_000a6cd4(param_1,(int)param_1 + 0x56,__src,local_21c,auStack_144);
    if (iVar6 < 0) goto LAB_000a73e0;
    if ((iVar5 != 0) &&
       (iVar6 = FUN_000a67d4(param_1[0xa7],local_21c,auStack_144,param_1[0x9b],param_1[0x9c]),
       sVar4 = local_21c, iVar6 == 0)) {
      __dest = (undefined4 *)((int)param_1 + 0x9e);
      if (__src != __dest) {
        memcpy(__dest,__src,local_21c);
        param_1[0x38] = sVar4;
      }
      iVar6 = param_1[0x9b] + 0x51;
      uVar8 = (uint)CONCAT11(*(undefined1 *)(iVar6 + iVar5),*(undefined1 *)(iVar6 + iVar5 + 1));
      if ((uint)((param_1[0x9c] + -0x53) - iVar5) < uVar8) {
        return;
      }
      iVar5 = FUN_00047462(iVar5 + 2 + iVar6,uVar8,&local_214);
      if (iVar5 < 0) {
        FUN_000a721c(iVar17,param_1 + 2,1,
                     "received EAPOL-Key msg 2/4 with invalid Key Data contents");
        return;
      }
      if (local_20c == (void *)0x0) {
        if (local_1ac == (void *)0x0) {
          pvVar7 = local_214;
          uVar8 = uStack_210;
        }
        else {
          pvVar7 = local_1ac;
          uVar8 = local_1a8;
        }
      }
      else {
        pvVar7 = local_20c;
        uVar8 = local_208;
      }
      uVar18 = 0;
      if (param_1[0xa5] == 2) {
        if ((param_1[0xa7] & 0x1300860U) == 0) {
          uVar18 = 0;
        }
        else {
          uVar18 = 1;
        }
      }
      if ((param_1[0xa1] == 0) ||
         (uVar10 = uVar8, iVar5 = FUN_00046e7c(uVar18,param_1[0xa1],param_1[0xa2],pvVar7,uVar8),
         iVar5 != 0)) {
        FUN_000a713a(iVar17,param_1 + 2,1,"WPA IE from (Re)AssocReq did not match with msg 2/4");
        if (param_1[0xa1] != 0) {
          FUN_00020888(2,"WPA IE in AssocReq",param_1[0xa1],param_1[0xa2]);
        }
        pcVar9 = "WPA IE in msg 2/4";
        local_1a4 = pvVar7;
        local_1a0 = uVar8;
      }
      else {
        pvVar7 = local_1a4;
        if ((void *)param_1[0xa3] == (void *)0x0) {
joined_r0x000a749a:
          if (pvVar7 == (void *)0x0) {
            if ((((local_1cc != (char *)0x0) && (*local_1cc != '\0')) &&
                (*(int *)(iVar17 + 0x100) != 0)) &&
               (iVar5 = FUN_000a6398(param_1 + 0xac), iVar5 == 0)) {
              FUN_000204c8(2,"P2P: IP address requested in EAPOL-Key exchange");
              iVar5 = FUN_00021184(*(undefined4 *)(iVar17 + 0x100));
              if (-1 < iVar5) {
                iVar6 = FUN_000a6398(iVar17 + 0xc0);
                FUN_0002112e(*(undefined4 *)(iVar17 + 0x100),iVar5);
                uVar8 = iVar6 + iVar5;
                uVar1 = (undefined1)(uVar8 >> 0x10);
                *(undefined1 *)((int)param_1 + 0x2b1) = uVar1;
                bVar2 = (byte)(uVar8 >> 8);
                *(byte *)((int)param_1 + 0x2b2) = bVar2;
                uVar10 = (uint)bVar2;
                *(char *)((int)param_1 + 0x2b3) = (char)uVar8;
                piVar13 = (int *)(uVar8 & 0xff);
                *(char *)(param_1 + 0xac) = (char)(uVar8 >> 0x18);
                uVar11 = (uint)*(byte *)((int)param_1 + 9);
                uVar12 = (uint)*(byte *)(param_1 + 2);
                FUN_000204c8(2,
                             "P2P: Assigned IP address %u.%u.%u.%u to %02x:%02x:%02x:%02x:%02x:%02x"
                             ,uVar8 >> 0x18,uVar1,uVar10,piVar13,uVar12,uVar11,
                             *(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 0xb),
                             (char)param_1[3],*(undefined1 *)((int)param_1 + 0xd));
              }
            }
            if (((local_1bc == (undefined1 *)0x0) ||
                (FUN_000204c8(2,"DPP: peer Protocol Version %u Flags 0x%x",*local_1bc,local_1bc[1],
                              uVar10,piVar13,uVar12,uVar11), param_1[0xa7] != 0x800000)) ||
               ((*(int *)(iVar17 + 0xd8) == 2 ||
                ((-1 < (int)((uint)(byte)local_1bc[1] << 0x1f) || (param_1[0xad] != 0)))))) {
              if ((local_218 != 0) && ((param_1[0xa7] & 0xd42U) != 0)) {
                pcVar14 = *(code **)(*(int *)(iVar17 + 0xe0) + 0x40);
                if ((pcVar14 == (code *)0x0) ||
                   (iVar5 = (*pcVar14)(*(undefined4 *)(iVar17 + 0xe4),param_1 + 2), iVar5 < 0))
                goto LAB_000a7460;
              }
              param_1[0xab] = 0;
              FUN_000257a0(&LAB_000a9544_1,*param_1,param_1);
              if (((param_1[0xa7] & 0xd42U) != 0) && (__src != __dest)) {
                puVar15 = __src;
                do {
                  puVar16 = puVar15 + 1;
                  *__dest = *puVar15;
                  puVar15 = puVar16;
                  __dest = __dest + 1;
                } while (puVar16 != __src + 8);
                param_1[0x38] = 0x20;
              }
              *(undefined1 *)(param_1 + 0xd) = 1;
              memcpy(param_1 + 0x3d,auStack_144,0x11c);
              FUN_000202ce(auStack_144,0x11c);
              *(undefined1 *)((int)param_1 + 0x212) = 1;
              return;
            }
            FUN_000204c8(3,
                         "DPP: Peer indicated it supports PFS and local configuration allows this, but PFS was not negotiated for the association"
                        );
            goto LAB_000a7460;
          }
        }
        else if ((local_1a4 != (void *)0x0) && (param_1[0xa4] == local_1a0)) {
          pvVar7 = (void *)memcmp((void *)param_1[0xa3],local_1a4,param_1[0xa4]);
          goto joined_r0x000a749a;
        }
        FUN_000a713a(iVar17,param_1 + 2,1,
                     "RSNXE from (Re)AssocReq did not match the one in EAPOL-Key msg 2/4");
        FUN_00020888(2,"RSNXE in AssocReq",param_1[0xa3],param_1[0xa4]);
        pcVar9 = "RSNXE in EAPOL-Key msg 2/4";
      }
      FUN_00020888(2,pcVar9,local_1a4,local_1a0);
LAB_000a7460:
      FUN_000a68b4(iVar17,param_1 + 2,2);
      return;
    }
    if (((param_1[0xa7] & 0xd42U) == 0) || ((param_1[0xa7] & 0xc00U) != 0)) goto LAB_000a73e0;
  } while( true );
}
