// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00020a34、FUN_00020888、FUN_000204c8、memcmp、FUN_0008d5ae，使用字符串 "RX EAPOL from %02x:%02x:%02x:%02x:%02x:%02x"，并访问全局量 LAB_000c9582，根据条件分支处理。
// 名称：FUN_000c9464
// 地址：0xc9464
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000c9464(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  void *__ptr;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  char *pcVar14;
  code *pcVar15;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_lr;

  FUN_00020a34(param_1,2,"RX EAPOL from %02x:%02x:%02x:%02x:%02x:%02x",*(undefined1 *)param_2,
               *(undefined1 *)((int)param_2 + 1),*(undefined1 *)((int)param_2 + 2),
               *(undefined1 *)((int)param_2 + 3),*(undefined1 *)(param_2 + 1),
               *(undefined1 *)((int)param_2 + 5));
  FUN_00020888(1,"RX EAPOL",param_3,param_4);
  if ((int)((uint)*(byte *)(param_1 + 0xd82) << 0x1a) < 0) {
    uVar8 = FUN_000204c8(2,"Drop received EAPOL frame as we are disconnecting");
    return uVar8;
  }
  uVar8 = *(uint *)(param_1 + 0x1c0);
  if (5 < uVar8) {
    iVar9 = memcmp(param_2,(void *)(param_1 + 0xdc),6);
    if ((((*(byte *)(param_1 + 0x366) & 1) == 0) || (*(int *)(param_1 + 0xa74) != 0)) ||
       (iVar9 == 0)) {
      uVar10 = (uint)(iVar9 == 0);
      *(byte *)(param_1 + 0x366) = *(byte *)(param_1 + 0x366) & 0xfe | iVar9 == 0;
      if (*(int *)(param_1 + 0xa74) != 0) {
        uVar8 = FUN_0008d5ae(**(undefined4 **)(*(int *)(param_1 + 0xa74) + 0x28),param_2,param_3,
                             param_4);
        return uVar8;
      }
      uVar12 = *(uint *)(param_1 + 0x11c);
      if (uVar12 == 4) {
        pcVar14 = "Ignored received EAPOL frame since no key management is configured";
        uVar13 = 2;
LAB_000c9582:
        uVar8 = FUN_00020a34(param_1,uVar13,pcVar14);
        return uVar8;
      }
      if ((*(int *)(param_1 + 0x1d8) == 0) &&
         (((((*(uint *)(param_1 + 0x2e4) & 0x2000000) == 0 || ((uVar12 & 0xd42) == 0)) ||
           (uVar8 != 9)) &&
          ((uVar10 = *(uint *)(param_1 + 0xf4), uVar10 == 0 || (*(int *)(uVar10 + 0x230) != 1))))))
      {
        if (((uVar12 & 0x13fc0a1) == 0) && (uVar12 != 8)) {
          if (uVar12 == 0x200) {
            uVar13 = 0x46;
          }
          else {
            uVar13 = 10;
          }
        }
        else {
          uVar13 = 0x46;
        }
        if ((((uVar10 != 0) && (*(int *)(param_1 + 0xfc) != 0)) &&
            (*(int *)(uVar10 + 0x90) << 0x16 < 0)) &&
           (iVar9 = FUN_000856d8(uVar10 + 0xa8), iVar9 != 0)) {
          iVar9 = FUN_0001ec26(*(undefined4 *)(param_1 + 0xfc),0x50f204);
          if ((iVar9 != 0) && (iVar11 = FUN_00073e28(iVar9,param_1 + 0x44,1), iVar11 == 0)) {
            uVar13 = 10;
          }
          FUN_00020f40(iVar9);
        }
        uVar10 = FUN_000c940c(param_1,uVar13,0);
      }
      *(int *)(param_1 + 0x1d8) = *(int *)(param_1 + 0x1d8) + 1;
      if (*(int *)(param_1 + 0xd0) != 0) {
        pcVar14 = "WPA: Countermeasures - dropped EAPOL packet";
        uVar13 = 3;
        goto LAB_000c9582;
      }
      if ((*(int *)(param_1 + 0xf4) == 0) || (*(int *)(*(int *)(param_1 + 0xf4) + 0x230) != 1)) {
        *(undefined4 *)(param_1 + 0x210) = *param_2;
        *(undefined2 *)(param_1 + 0x214) = *(undefined2 *)(param_2 + 1);
        uVar8 = *(uint *)(param_1 + 0x11c);
        if (((uVar8 & 0xd42) == 0) &&
           (((uVar8 != 0x400000 && (uVar8 != 0x800000)) &&
            (uVar10 = FUN_00083910(*(undefined4 *)(param_1 + 0x1b8),param_2,param_3,param_4),
            0 < (int)uVar10)))) {
          return uVar10;
        }
        pcVar15 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x3c);
        if (pcVar15 != (code *)0x0) {
          uVar10 = (*pcVar15)(*(undefined4 *)(param_1 + 0x128));
        }
        if ((*(uint *)(param_1 + 0x2e4) & 0x2000000) == 0) {
          uVar8 = FUN_00042148(*(undefined4 *)(param_1 + 0x1b0),param_2,param_3,param_4);
          return uVar8;
        }
        if ((*(uint *)(param_1 + 0x11c) & 0x13fc0a1) == 0) {
          return uVar10;
        }
        uVar8 = FUN_00083afc(*(undefined4 *)(param_1 + 0x1b8),1);
        return uVar8;
      }
      iVar9 = *(int *)(param_1 + 0x374);
      if (iVar9 == 0) {
        return 0xffffffff;
      }
      uVar8 = param_3;
      iVar11 = FUN_00047d64(*(undefined4 *)(iVar9 + 8));
      if (iVar11 == 0) {
        iVar11 = FUN_00047e5c(param_3,param_4);
        if (iVar11 < 1) {
          return 0;
        }
        iVar11 = FUN_00048078(iVar9,param_2);
        if (iVar11 == 0) {
          return 0xffffffff;
        }
        uVar8 = (uint)*(byte *)(param_2 + 1);
        FUN_000204c8(2,"RSN: IBSS Not using IBSS Auth for peer %02x:%02x:%02x:%02x:%02x:%02x",
                     *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                     *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),uVar8,
                     *(undefined1 *)((int)param_2 + 5));
        FUN_00047f60(iVar9,iVar11,4);
        iVar11 = *(int *)(iVar9 + 8);
      }
      iVar7 = FUN_00047e5c(param_3,param_4);
      if ((iVar7 < 0) || (__ptr = (void *)FUN_00025314(param_3,param_4), __ptr == (void *)0x0)) {
LAB_00047fda:
        uVar8 = 0xffffffff;
      }
      else {
        uVar1 = *(undefined1 *)(iVar11 + 8);
        uVar2 = *(undefined1 *)(iVar11 + 9);
        uVar3 = *(undefined1 *)(iVar11 + 10);
        uVar4 = *(undefined1 *)(iVar11 + 0xb);
        uVar5 = *(undefined1 *)(iVar11 + 0xc);
        uVar6 = *(undefined1 *)(iVar11 + 0xd);
        if (iVar7 == 0) {
          if ((*(uint *)(iVar11 + 0x70) & 6) == 0) {
            FUN_000204c8(2,
                         "RSN: IBSS EAPOL for Authenticator dropped as %02x:%02x:%02x:%02x:%02x:%02x is not authenticated"
                         ,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar8,unaff_r4,unaff_r5,unaff_r6,
                         unaff_r7,unaff_r8,unaff_r9,unaff_lr);
            free(__ptr);
            goto LAB_00047fda;
          }
          FUN_000204c8(2,"RSN: IBSS RX EAPOL for Authenticator from %02x:%02x:%02x:%02x:%02x:%02x",
                       uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar8,unaff_r4,unaff_r5,unaff_r6,unaff_r7
                       ,unaff_r8,unaff_r9,unaff_lr);
          FUN_000a964c(*(undefined4 *)(iVar9 + 4),*(undefined4 *)(iVar11 + 0x6c),__ptr,param_4);
        }
        else {
          *(uint *)(iVar11 + 0x70) = *(uint *)(iVar11 + 0x70) | 1;
          FUN_000204c8(2,"RSN: IBSS RX EAPOL for Supplicant from %02x:%02x:%02x:%02x:%02x:%02x",
                       uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar8,unaff_r4,unaff_r5,unaff_r6,unaff_r7
                       ,unaff_r8,unaff_r9,unaff_lr);
          FUN_00042148(*(undefined4 *)(iVar11 + 0x10),iVar11 + 8,__ptr,param_4);
        }
        free(__ptr);
        uVar8 = 1;
      }
      return uVar8;
    }
    if (9 < uVar8) {
      pcVar14 = "UNKNOWN";
      goto LAB_000c94ee;
    }
  }
  pcVar14 = *(char **)(&DAT_0014fb54 + uVar8 * 4);
LAB_000c94ee:
  FUN_00020a34(param_1,2,
               "Not associated - Delay processing of received EAPOL frame (state=%s bssid=%02x:%02x:%02x:%02x:%02x:%02x)"
               ,pcVar14,*(undefined1 *)(param_1 + 0xdc),*(undefined1 *)(param_1 + 0xdd),
               *(undefined1 *)(param_1 + 0xde),*(undefined1 *)(param_1 + 0xdf),
               *(undefined1 *)(param_1 + 0xe0),*(undefined1 *)(param_1 + 0xe1));
  FUN_00020f40(*(undefined4 *)(param_1 + 0x354));
  iVar9 = FUN_00020fe8(param_3,param_4);
  *(int *)(param_1 + 0x354) = iVar9;
  uVar8 = 0;
  if (iVar9 != 0) {
    uVar8 = FUN_00024f92(param_1 + 0x358);
    *(undefined4 *)(param_1 + 0x360) = *param_2;
    *(undefined2 *)(param_1 + 0x364) = *(undefined2 *)(param_2 + 1);
  }
  return uVar8;
}
