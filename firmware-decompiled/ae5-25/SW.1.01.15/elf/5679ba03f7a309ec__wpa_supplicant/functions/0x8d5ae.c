// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_0008b624、malloc、FUN_00020f40、FUN_00020fe8，使用字符串 "IEEE 802.1X: %lu bytes from %02x:%02x:%02x:%0…"，并访问全局量 LAB_0008d696，按多分支选择处理路径。
// 名称：FUN_0008d5ae
// 地址：0x8d5ae
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008d5ae(int *param_1,undefined1 *param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  int *__ptr;
  void *pvVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint extraout_r3;
  uint extraout_r3_00;
  undefined4 *puVar15;
  int iVar16;
  uint uVar17;

  iVar9 = param_1[2];
  if ((((*(int *)(iVar9 + 100) == 0) && (*(int *)(iVar9 + 0x178) == 0)) &&
      (*(int *)(iVar9 + 0x4c0) == 0)) && (*(int *)(iVar9 + 0x2b0) == 0)) {
    return;
  }
  uVar10 = (uint)(byte)param_2[5];
  uVar11 = (uint)(byte)param_2[4];
  uVar12 = (uint)(byte)param_2[3];
  uVar13 = (uint)(byte)param_2[2];
  FUN_000204c8(2,"IEEE 802.1X: %lu bytes from %02x:%02x:%02x:%02x:%02x:%02x",param_4,*param_2,
               param_2[1],uVar13,uVar12,uVar11,uVar10);
  iVar9 = FUN_0008b624(param_1,param_2);
  if ((iVar9 == 0) ||
     (((*(uint *)(iVar9 + 0x20) & 0x102) == 0 && ((*(uint *)(*param_1 + 0x438) & 0x10) == 0)))) {
    FUN_000204c8(2,"IEEE 802.1X data frame from not associated/Pre-authenticating STA");
    if (iVar9 == 0) {
      return;
    }
    if (-1 < *(int *)(iVar9 + 0x20) << 0x1f) {
      return;
    }
    FUN_000204c8(2,"Saving EAPOL frame from %02x:%02x:%02x:%02x:%02x:%02x for later use",
                 *(undefined1 *)(iVar9 + 8),*(undefined1 *)(iVar9 + 9),*(undefined1 *)(iVar9 + 10),
                 *(undefined1 *)(iVar9 + 0xb),*(undefined1 *)(iVar9 + 0xc),
                 *(undefined1 *)(iVar9 + 0xd),uVar10);
    if (*(undefined4 **)(iVar9 + 0x60) == (undefined4 *)0x0) {
      pvVar5 = malloc(0xc);
      *(void **)(iVar9 + 0x60) = pvVar5;
      if (pvVar5 == (void *)0x0) {
        return;
      }
    }
    else {
      FUN_00020f40(**(undefined4 **)(iVar9 + 0x60));
    }
    puVar15 = *(undefined4 **)(iVar9 + 0x60);
    uVar4 = FUN_00020fe8(param_3,param_4);
    *puVar15 = uVar4;
    __ptr = *(int **)(iVar9 + 0x60);
    if (*__ptr == 0) {
      free(__ptr);
      *(undefined4 *)(iVar9 + 0x60) = 0;
      return;
    }
    FUN_00024f92(__ptr + 1);
    return;
  }
  if (param_4 < 4) {
    pcVar6 = "   too short IEEE 802.1X packet";
    uVar4 = 3;
    goto LAB_0008d696;
  }
  uVar17 = (*(ushort *)(param_3 + 2) & 0xff) << 8 | (uint)(*(ushort *)(param_3 + 2) >> 8);
  uVar7 = uVar17;
  FUN_000204c8(2,"   IEEE 802.1X: version=%d type=%d length=%d",*param_3,param_3[1],uVar17,uVar13,
               uVar12,uVar11,uVar10);
  param_4 = param_4 - 4;
  if (param_4 < uVar17) {
    FUN_000204c8(3,"   frame too short for this IEEE 802.1X packet");
    iVar9 = *(int *)(iVar9 + 0x5c);
    if (iVar9 == 0) {
      return;
    }
    *(int *)(iVar9 + 0xd0) = *(int *)(iVar9 + 0xd0) + 1;
    return;
  }
  if (param_4 != uVar17) {
    FUN_000204c8(2,"   ignoring %lu extra octets after IEEE 802.1X packet",param_4 - uVar17);
  }
  iVar14 = *(int *)(iVar9 + 0x5c);
  if (iVar14 != 0) {
    *(uint *)(iVar14 + 0xd4) = (uint)*param_3;
    *(int *)(iVar14 + 0xac) = *(int *)(iVar14 + 0xac) + 1;
  }
  if (((0x2b < uVar17) && (param_3[1] == 3)) && ((param_3[4] == 0xfe || (param_3[4] == 2)))) {
    FUN_000a964c(param_1[0x153],*(undefined4 *)(iVar9 + 0x9c),param_3,uVar17 + 4);
    return;
  }
  if (((*(int *)(param_1[2] + 100) == 0) && (*(int *)(param_1[2] + 0x4c0) == 0)) &&
     ((*(uint *)(iVar9 + 0x20) & 0x3000) == 0)) {
    pcVar6 = "IEEE 802.1X: Ignore EAPOL message - 802.1X not enabled and WPS not used";
LAB_0008d736:
    uVar4 = 2;
LAB_0008d696:
    FUN_000204c8(uVar4,pcVar6);
    return;
  }
  uVar10 = FUN_000a8904(*(undefined4 *)(iVar9 + 0x9c));
  iVar14 = uVar10 + 1;
  if ((iVar14 != 0) && ((((uVar10 & 0xd42) != 0 || (uVar10 == 0x400000)) || (uVar10 == 0x800000))))
  {
    pcVar6 = "IEEE 802.1X: Ignore EAPOL message - STA is using PSK";
    goto LAB_0008d736;
  }
  if (*(int *)(iVar9 + 0x5c) == 0) {
    iVar14 = FUN_0008d560(param_1,iVar9);
    *(int *)(iVar9 + 0x5c) = iVar14;
    if (iVar14 == 0) {
      return;
    }
    if (((*(int *)(param_1[2] + 100) == 0) && (*(int *)(param_1[2] + 0x2b0) != 0)) &&
       ((*(uint *)(iVar9 + 0x20) & 0x12000) == 0x2000)) {
      FUN_000204c8(2,"WPS: Do not start EAPOL until EAPOL-Start is received",0,0x2000,uVar7);
      *(uint *)(*(int *)(iVar9 + 0x5c) + 0xe0) = *(uint *)(*(int *)(iVar9 + 0x5c) + 0xe0) | 2;
    }
    iVar14 = 1;
    *(undefined1 *)(*(int *)(*(int *)(iVar9 + 0x5c) + 0xe4) + 8) = 1;
  }
  uVar10 = (uint)param_3[1];
  switch(uVar10) {
  case 0:
    if (3 < uVar17) {
      uVar11 = (*(ushort *)(param_3 + 6) & 0xff) << 8 | (uint)(*(ushort *)(param_3 + 6) >> 8);
      uVar13 = (uint)(byte)(param_3[4] - 1);
      if (uVar13 < 6) {
        pcVar6 = "ieee802_1x_get_eap_user" + uVar13 * 4;
      }
      else {
        pcVar6 = "unknown";
      }
      uVar7 = (uint)param_3[5];
      if (uVar13 < 6) {
        pcVar6 = *(char **)(pcVar6 + 0x34);
      }
      uVar13 = uVar11;
      FUN_000204c8(2,"EAP: code=%d (%s) identifier=%d length=%d",param_3[4],pcVar6,uVar7,uVar11);
      if (uVar11 < 4) {
        pcVar6 = "   Invalid EAP length";
      }
      else {
        if (uVar11 <= uVar17) {
          uVar10 = extraout_r3;
          if (uVar17 != uVar11) {
            FUN_000204c8(2,"   Ignoring %lu extra bytes after EAP packet",uVar17 - uVar11);
            uVar10 = extraout_r3_00;
          }
          if ((param_3[4] != 2) || (iVar14 = *(int *)(iVar9 + 0x5c), iVar14 == 0)) break;
          if (uVar11 != 4) {
            bVar1 = param_3[8];
            *(byte *)(iVar14 + 0xfd) = bVar1;
            uVar3 = *(ushort *)(param_3 + 6);
            bVar2 = param_3[5];
            uVar4 = FUN_000977d8(0);
            FUN_00020d64(param_1,iVar14 + 0xd8,2,1,
                         "received EAP packet (code=%d id=%d len=%d) from STA: EAP Response-%s (%d)"
                         ,2,bVar2,uVar3 << 8 | uVar3 >> 8,uVar4,bVar1);
            *(int *)(iVar14 + 0xc0) = *(int *)(iVar14 + 0xc0) + 1;
            FUN_00020f40(*(undefined4 *)(*(int *)(iVar14 + 0xe4) + 4));
            iVar16 = *(int *)(iVar14 + 0xe4);
            uVar4 = FUN_00020fe8(param_3 + 4,uVar11);
            *(undefined4 *)(iVar16 + 4) = uVar4;
            *(undefined1 *)(iVar14 + 0x17) = 1;
            break;
          }
          pcVar8 = "handle_eap_response";
          uVar4 = 3;
          pcVar6 = "%s: too short response data";
          goto LAB_0008d83e;
        }
        pcVar6 = "   Too short frame to contain this EAP packet";
      }
      goto LAB_0008d808;
    }
    pcVar6 = "   too short EAP packet";
    uVar4 = 3;
    goto LAB_0008d7c8;
  case 1:
    FUN_00020d64(param_1,iVar9 + 8,2,1,"received EAPOL-Start from STA");
    uVar4 = *(undefined4 *)(iVar9 + 0x9c);
    *(uint *)(*(int *)(iVar9 + 0x5c) + 0xe0) = *(uint *)(*(int *)(iVar9 + 0x5c) + 0xe0) & 0xfffffffd
    ;
    iVar14 = FUN_000a8964(uVar4);
    if (iVar14 != 0) {
      FUN_00020d64(param_1,iVar9 + 8,8,1,
                   "cached PMKSA available - ignore it since STA sent EAPOL-Start");
      FUN_000a894a(*(undefined4 *)(iVar9 + 0x9c),iVar14);
    }
    iVar14 = *(int *)(iVar9 + 0x5c);
    *(undefined1 *)(iVar14 + 0x29) = 1;
    *(int *)(iVar14 + 0xb4) = *(int *)(iVar14 + 0xb4) + 1;
    FUN_00096aae(*(undefined4 *)(iVar14 + 0x10c));
    FUN_000a9e44(*(undefined4 *)(iVar9 + 0x9c),5);
    break;
  case 2:
    FUN_00020d64(param_1,iVar9 + 8,2,1,"received EAPOL-Logoff from STA");
    iVar14 = *(int *)(iVar9 + 0x5c);
    *(undefined4 *)(iVar9 + 0x7c) = 1;
    *(undefined1 *)(iVar14 + 0x28) = 1;
    *(int *)(iVar14 + 0xb8) = *(int *)(iVar14 + 0xb8) + 1;
    FUN_00096aae(*(undefined4 *)(iVar14 + 0x10c));
    break;
  case 3:
    FUN_000204c8(2,"   EAPOL-Key",iVar14,uVar10,uVar7);
    if (*(int *)(iVar9 + 0x20) << 0x1a < 0) break;
    pcVar6 = "   Dropped key data from unauthorized Supplicant";
    goto LAB_0008d808;
  case 4:
    pcVar6 = "   EAPOL-Encapsulated-ASF-Alert";
LAB_0008d808:
    uVar4 = 2;
LAB_0008d7c8:
    FUN_000204c8(uVar4,pcVar6);
    break;
  case 5:
    pcVar6 = "EAPOL type %d will be handled by MKA";
    pcVar8 = (char *)0x5;
    uVar4 = 0;
LAB_0008d83e:
    FUN_000204c8(uVar4,pcVar6,pcVar8,uVar10,uVar7,uVar13);
    break;
  default:
    FUN_000204c8(2,"   unknown IEEE 802.1X packet type",iVar14,uVar10,uVar7);
    *(int *)(*(int *)(iVar9 + 0x5c) + 0xcc) = *(int *)(*(int *)(iVar9 + 0x5c) + 0xcc) + 1;
  }
  FUN_0008e960(*(undefined4 *)(iVar9 + 0x5c));
  return;
}
