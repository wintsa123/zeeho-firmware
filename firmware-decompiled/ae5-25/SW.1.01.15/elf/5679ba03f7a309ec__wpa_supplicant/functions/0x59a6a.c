// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、attribute、c、Timing、FUN_00020888，使用字符串 "P2P: * Status: %d"，并访问全局量 LAB_00059b1e，按多分支选择处理路径。
// 名称：FUN_00059a6a
// 地址：0x59a6a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

ushort * FUN_00059a6a(ushort *param_1,ushort *param_2,ushort *param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  char *pcVar12;
  byte bVar13;
  undefined1 *puVar14;
  byte bVar15;
  uint uVar16;
  byte *pbVar17;
  undefined8 uVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  ushort auStack_128 [130];

  switch(param_1) {
  case (ushort *)0x0:
    if (param_3 != (ushort *)0x0) {
      *(ushort **)(param_4 + 0x18) = param_2;
      param_2 = (ushort *)(uint)(byte)*param_2;
      pcVar12 = "P2P: * Status: %d";
LAB_00059b1e:
      FUN_000204c8(2,pcVar12,param_2);
      return (ushort *)0x0;
    }
    pcVar12 = "P2P: Too short Status attribute (length %d)";
    break;
  case (ushort *)0x1:
    if (param_3 != (ushort *)0x0) {
      *(ushort **)(param_4 + 0x60) = param_2;
      param_2 = (ushort *)(uint)(byte)*param_2;
      pcVar12 = "P2P: * Minor Reason Code: %u";
      goto LAB_00059b1e;
    }
    pcVar12 = "P2P: Too short Minor Reason Code attribute (length %d)";
    break;
  case (ushort *)0x2:
    if ((ushort *)0x1 < param_3) {
      *(ushort **)(param_4 + 0x10) = param_2;
      param_3 = (ushort *)(uint)*(byte *)((int)param_2 + 1);
      param_1 = (ushort *)(uint)(byte)*param_2;
      pcVar12 = "P2P: * Device Capability %02x Group Capability %02x";
      goto LAB_00059ace;
    }
    pcVar12 = "P2P: Too short Capability attribute (length %d)";
    break;
  case (ushort *)0x3:
    if ((ushort *)0x5 < param_3) {
      *(ushort **)(param_4 + 0x4c) = param_2;
      bVar22 = *(byte *)((int)param_2 + 5);
      bVar21 = (byte)param_2[2];
      bVar20 = *(byte *)((int)param_2 + 3);
      bVar19 = (byte)param_2[1];
      bVar15 = *(byte *)((int)param_2 + 1);
      bVar13 = (byte)*param_2;
      pcVar12 = "P2P: * Device ID %02x:%02x:%02x:%02x:%02x:%02x";
LAB_00059af6:
      FUN_000204c8(2,pcVar12,bVar13,bVar15,bVar19,bVar20,bVar21,bVar22);
      return (ushort *)0x0;
    }
    pcVar12 = "P2P: Too short Device ID attribute (length %d)";
    break;
  case (ushort *)0x4:
    if (param_3 != (ushort *)0x0) {
      *(ushort **)(param_4 + 0x14) = param_2;
      pcVar12 = "P2P: * GO Intent: Intent %u Tie breaker %u";
      param_3 = (ushort *)((byte)*param_2 & 1);
      param_1 = (ushort *)(uint)(byte)((byte)*param_2 >> 1);
      goto LAB_00059ace;
    }
    pcVar12 = "P2P: Too short GO Intent attribute (length %d)";
    break;
  case (ushort *)0x5:
    if ((ushort *)0x1 < param_3) {
      *(ushort **)(param_4 + 0x2c) = param_2;
      pcVar12 = "P2P: * Configuration Timeout";
      goto LAB_00059bbc;
    }
    pcVar12 = "P2P: Too short Configuration Timeout attribute (length %d)";
    break;
  case (ushort *)0x6:
    if (param_3 == (ushort *)0x0) {
      pcVar12 = "P2P: * Listen Channel: Ignore null channel";
LAB_00059b2c:
      FUN_000204c8(2,pcVar12);
      return param_3;
    }
    if ((ushort *)0x4 < param_3) {
      *(ushort **)(param_4 + 0x1c) = param_2;
      bVar15 = (byte)param_2[2];
      bVar22 = *(byte *)((int)param_2 + 3);
      bVar21 = (byte)param_2[1];
      bVar20 = *(byte *)((int)param_2 + 1);
      bVar19 = (byte)*param_2;
      pcVar12 = "P2P: * Listen Channel: Country %c%c(0x%02x) Regulatory Class %d Channel Number %d";
LAB_00059b58:
      FUN_000204c8(2,pcVar12,bVar19,bVar20,bVar21,bVar22,bVar15);
      return (ushort *)0x0;
    }
    pcVar12 = "P2P: Too short Listen Channel attribute (length %d)";
    break;
  case (ushort *)0x7:
    if ((ushort *)0x5 < param_3) {
      *(ushort **)(param_4 + 0x34) = param_2;
      bVar22 = *(byte *)((int)param_2 + 5);
      bVar21 = (byte)param_2[2];
      bVar20 = *(byte *)((int)param_2 + 3);
      bVar19 = (byte)param_2[1];
      bVar15 = *(byte *)((int)param_2 + 1);
      bVar13 = (byte)*param_2;
      pcVar12 = "P2P: * P2P Group BSSID: %02x:%02x:%02x:%02x:%02x:%02x";
      goto LAB_00059af6;
    }
    pcVar12 = "P2P: Too short P2P Group BSSID attribute (length %d)";
    break;
  case (ushort *)0x8:
    if ((ushort *)0x3 < param_3) {
      *(ushort **)(param_4 + 0x5c) = param_2;
      param_3 = (ushort *)(uint)param_2[1];
      param_1 = (ushort *)(uint)*param_2;
      pcVar12 = "P2P: * Extended Listen Timing (period %u msec  interval %u msec)";
      goto LAB_00059ace;
    }
    pcVar12 = "P2P: Too short Extended Listen Timing attribute (length %d)";
    break;
  case (ushort *)0x9:
    if ((ushort *)0x5 < param_3) {
      *(ushort **)(param_4 + 0x30) = param_2;
      bVar22 = *(byte *)((int)param_2 + 5);
      bVar21 = (byte)param_2[2];
      bVar20 = *(byte *)((int)param_2 + 3);
      bVar19 = (byte)param_2[1];
      bVar15 = *(byte *)((int)param_2 + 1);
      bVar13 = (byte)*param_2;
      pcVar12 = "P2P: * Intended P2P Interface Address: %02x:%02x:%02x:%02x:%02x:%02x";
      goto LAB_00059af6;
    }
    pcVar12 = "P2P: Too short Intended P2P Interface Address attribute (length %d)";
    break;
  case (ushort *)0xa:
    if (param_3 != (ushort *)0x0) {
      *(ushort **)(param_4 + 0x50) = param_2;
      param_2 = (ushort *)(uint)(byte)*param_2;
      pcVar12 = "P2P: * Manageability: bitmap 0x%x";
      goto LAB_00059b1e;
    }
    pcVar12 = "P2P: Too short Manageability attribute (length %d)";
    break;
  case (ushort *)0xb:
    if ((ushort *)0x2 < param_3) {
      *(ushort **)(param_4 + 0x24) = param_2;
      *(char *)(param_4 + 0x28) = (char)param_3;
      FUN_000204c8(2,"P2P: * Channel List: Country String \'%c%c(0x%02x)\'",(byte)*param_2,
                   *(byte *)((int)param_2 + 1),(byte)param_2[1]);
      param_3 = (ushort *)(uint)*(byte *)(param_4 + 0x28);
      param_2 = *(ushort **)(param_4 + 0x24);
      uVar8 = 1;
      pcVar12 = "P2P: Channel List";
LAB_00059bb0:
      FUN_00020888(uVar8,pcVar12,param_2,param_3);
      return (ushort *)0x0;
    }
    pcVar12 = "P2P: Too short Channel List attribute (length %d)";
    break;
  case (ushort *)0xc:
    if ((ushort *)0x1 < param_3) {
      *(ushort **)(param_4 + 0x54) = param_2;
      *(ushort **)(param_4 + 0x58) = param_3;
      pcVar12 = "P2P: * Notice of Absence";
      goto LAB_00059bbc;
    }
    pcVar12 = "P2P: Too short Notice of Absence attribute (length %d)";
    break;
  case (ushort *)0xd:
    if (param_3 < (ushort *)0x11) {
      pcVar12 = "P2P: Too short Device Info attribute (length %d)";
    }
    else {
      *(ushort **)(param_4 + 0x68) = param_2;
      *(ushort **)(param_4 + 0x6c) = param_3;
      pbVar7 = (byte *)((int)param_2 + 0x11);
      *(ushort **)(param_4 + 0x70) = param_2;
      *(ushort *)(param_4 + 0x9a) = CONCAT11((byte)param_2[3],*(byte *)((int)param_2 + 7));
      *(ushort **)(param_4 + 0x74) = param_2 + 4;
      bVar22 = (byte)param_2[8];
      pbVar10 = (byte *)((int)param_2 + (int)param_3);
      *(byte *)(param_4 + 0x78) = bVar22;
      if ((int)pbVar10 - (int)pbVar7 < (int)((uint)bVar22 * 8)) {
        FUN_000204c8(2,"P2P: Device Info underflow");
        return (ushort *)0xffffffff;
      }
      pbVar17 = pbVar7 + (uint)bVar22 * 8;
      if (3 < (int)pbVar10 - (int)pbVar17) {
        if (CONCAT11(pbVar7[(short)(ushort)bVar22 * 8],pbVar17[1]) != 0x1011) {
          FUN_00020888(2,"P2P: Unexpected Device Name header",pbVar17,4);
          return (ushort *)0xffffffff;
        }
        uVar16 = (uint)CONCAT11(pbVar17[2],pbVar17[3]);
        if (((int)pbVar10 - (int)(pbVar17 + 4) < (int)uVar16) || (0x20 < uVar16)) {
          FUN_000204c8(2,"P2P: Invalid Device Name length %u (buf len %d)");
          return (ushort *)0xffffffff;
        }
        FUN_00059a30(param_4 + 0x79,0x21,pbVar17 + 4,uVar16);
        puVar14 = *(undefined1 **)(param_4 + 0x70);
        uVar1 = *puVar14;
        uVar2 = puVar14[1];
        uVar3 = puVar14[2];
        uVar4 = puVar14[3];
        uVar5 = puVar14[4];
        uVar6 = puVar14[5];
        uVar8 = FUN_0007494c(*(undefined4 *)(param_4 + 0x74),auStack_128,0x15);
        FUN_000204c8(2,
                     "P2P: * Device Info: addr %02x:%02x:%02x:%02x:%02x:%02x primary device type %s device name \'%s\' config methods 0x%x"
                     ,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar8,param_4 + 0x79,
                     *(undefined2 *)(param_4 + 0x9a));
        return (ushort *)0x0;
      }
      pcVar12 = "P2P: Invalid Device Name length %d";
    }
    break;
  case (ushort *)0xe:
    *(ushort **)(param_4 + 0x3c) = param_2;
    *(ushort **)(param_4 + 0x40) = param_3;
    pcVar12 = "P2P: * Group Info";
LAB_00059bbc:
    FUN_000204c8(2,pcVar12);
    return (ushort *)0x0;
  case (ushort *)0xf:
    if (param_3 + -3 < (ushort *)0x21) {
      *(ushort **)(param_4 + 0x44) = param_2;
      *(ushort **)(param_4 + 0x48) = param_3;
      FUN_000204c8(2,"P2P: * P2P Group ID: Device Address %02x:%02x:%02x:%02x:%02x:%02x",
                   (byte)*param_2,*(byte *)((int)param_2 + 1),(byte)param_2[1],
                   *(byte *)((int)param_2 + 3),(byte)param_2[2],*(byte *)((int)param_2 + 5));
      FUN_000208cc(2,"P2P: * P2P Group ID: SSID",*(int *)(param_4 + 0x44) + 6,
                   *(int *)(param_4 + 0x48) + -6);
      return (ushort *)0x0;
    }
    pcVar12 = "P2P: Invalid P2P Group ID attribute length %d";
    break;
  default:
    pcVar12 = "P2P: Skipped unknown attribute %d (length %d)";
    goto LAB_00059ace;
  case (ushort *)0x11:
    if (param_3 == (ushort *)0x0) {
      pcVar12 = "P2P: * Operating Channel: Ignore null channel";
      goto LAB_00059b2c;
    }
    if ((ushort *)0x4 < param_3) {
      *(ushort **)(param_4 + 0x20) = param_2;
      bVar15 = (byte)param_2[2];
      bVar22 = *(byte *)((int)param_2 + 3);
      bVar21 = (byte)param_2[1];
      bVar20 = *(byte *)((int)param_2 + 1);
      bVar19 = (byte)*param_2;
      pcVar12 =
      "P2P: * Operating Channel: Country %c%c(0x%02x) Regulatory Class %d Channel Number %d";
      goto LAB_00059b58;
    }
    pcVar12 = "P2P: Too short Operating Channel attribute (length %d)";
    break;
  case (ushort *)0x12:
    if (param_3 != (ushort *)0x0) {
      *(ushort **)(param_4 + 0x38) = param_2;
      param_2 = (ushort *)(uint)(byte)*param_2;
      pcVar12 = "P2P: * Invitation Flags: bitmap 0x%x";
      goto LAB_00059b1e;
    }
    pcVar12 = "P2P: Too short Invitation Flag attribute (length %d)";
    break;
  case (ushort *)0x13:
    if ((ushort *)0x5 < param_3) {
      *(ushort **)(param_4 + 100) = param_2;
      bVar22 = *(byte *)((int)param_2 + 5);
      bVar21 = (byte)param_2[2];
      bVar20 = *(byte *)((int)param_2 + 3);
      bVar19 = (byte)param_2[1];
      bVar15 = *(byte *)((int)param_2 + 1);
      bVar13 = (byte)*param_2;
      pcVar12 =
      "P2P: * OOB GO Neg Channel: Country %c%c(0x%02x) Operating Class %d Channel Number %d Role %d"
      ;
      goto LAB_00059af6;
    }
    pcVar12 = "P2P: Too short OOB GO Neg Channel attribute (length %d)";
    break;
  case (ushort *)0x15:
    if ((ushort *)0x5 < param_3) {
      *(ushort **)(param_4 + 0x138) = param_2;
      uVar8 = 2;
      pcVar12 = "P2P: * Service Hash(s)";
      *(char *)(param_4 + 0x134) = (char)((uint)param_3 / 6);
      goto LAB_00059bb0;
    }
    pcVar12 = "P2P: Too short Service Hash (length %u)";
    break;
  case (ushort *)0x16:
    *(ushort **)(param_4 + 0x13c) = param_2;
    *(ushort **)(param_4 + 0x140) = param_3;
    pcVar12 = "P2P: * Service Instance: %u bytes - %p";
    param_1 = param_3;
    param_3 = param_2;
LAB_00059ace:
    FUN_000204c8(2,pcVar12,param_1,param_3);
    return (ushort *)0x0;
  case (ushort *)0x17:
    if (param_3 != (ushort *)0x0) {
      *(ushort **)(param_4 + 0x144) = param_2;
      param_2 = (ushort *)(uint)(byte)*param_2;
      pcVar12 = "P2P: * Connection Capability: 0x%x";
      goto LAB_00059b1e;
    }
    pcVar12 = "P2P: Too short Connection Capability (length %u)";
    break;
  case (ushort *)0x18:
    if ((ushort *)0x9 < param_3) {
      *(ushort **)(param_4 + 0x148) = param_2;
      *(ushort **)(param_4 + 0x14c) = param_2 + 2;
      param_2 = (ushort *)FUN_00059914(param_2);
      pcVar12 = "P2P: * Advertisement ID %x";
      goto LAB_00059b1e;
    }
    pcVar12 = "P2P: Too short Advertisement ID (length %u)";
    break;
  case (ushort *)0x19:
    if ((ushort *)0x7 < param_3) {
      *(ushort **)(param_4 + 0x150) = param_2;
      *(ushort **)(param_4 + 0x154) = param_3;
      if ((ushort *)0x107 < param_3) {
        pcVar12 = "P2P: * Service Instance: %p";
        goto LAB_00059b1e;
      }
      uVar16 = (uint)(byte)param_2[3];
      if ((int)(param_3 + -3) <= (int)uVar16) {
        return (ushort *)0x0;
      }
      memcpy(auStack_128,(byte *)((int)param_2 + 7),uVar16);
      *(byte *)((int)auStack_128 + uVar16) = 0;
      param_1 = (ushort *)FUN_00059914(param_2);
      pcVar12 = "P2P: * Service Instance: %x-%s";
      param_3 = auStack_128;
      goto LAB_00059ace;
    }
    pcVar12 = "P2P: Too short Service Instance (length %u)";
    break;
  case (ushort *)0x1a:
    if ((ushort *)0x9 < param_3) {
      *(ushort **)(param_4 + 0x158) = param_2;
      *(ushort **)(param_4 + 0x15c) = param_2 + 2;
      uVar18 = FUN_00059914(param_2);
      iVar11 = (int)((ulonglong)uVar18 >> 0x20);
      uVar16 = (uint)uVar18;
      uVar9 = (uint)*(byte *)(iVar11 + 9);
      bVar15 = *(byte *)(iVar11 + 8);
      bVar22 = *(byte *)(iVar11 + 7);
      bVar21 = *(byte *)(iVar11 + 6);
      bVar19 = *(byte *)(iVar11 + 5);
      bVar20 = *(byte *)(iVar11 + 4);
      pcVar12 = "P2P: * Session ID: %x %02x:%02x:%02x:%02x:%02x:%02x";
LAB_00059f08:
      FUN_000204c8(2,pcVar12,uVar16,bVar20,bVar19,bVar21,bVar22,bVar15,uVar9);
      return (ushort *)0x0;
    }
    pcVar12 = "P2P: Too short Session ID Info (length %u)";
    break;
  case (ushort *)0x1b:
    if (param_3 != (ushort *)0x0) {
      *(ushort **)(param_4 + 0x160) = param_2;
      *(ushort **)(param_4 + 0x164) = param_3;
      pcVar12 = "P2P: * Feature Cap (length=%u)";
      param_2 = param_3;
      goto LAB_00059b1e;
    }
    pcVar12 = "P2P: Too short Feature Capability (length %u)";
    break;
  case (ushort *)0x1c:
    if (((uint)(param_3 + -3) & 0xffff) < 0x21) {
      *(ushort **)(param_4 + 0x170) = param_3 + -3;
      *(ushort **)(param_4 + 0x168) = param_2;
      *(ushort **)(param_4 + 0x16c) = param_2 + 3;
      uVar16 = (uint)(byte)*param_2;
      bVar20 = *(byte *)((int)param_2 + 1);
      bVar19 = (byte)param_2[1];
      bVar21 = *(byte *)((int)param_2 + 3);
      bVar22 = (byte)param_2[2];
      bVar15 = *(byte *)((int)param_2 + 5);
      uVar9 = FUN_0001fc60();
      pcVar12 = "P2P: * Persistent Group: %02x:%02x:%02x:%02x:%02x:%02x %s";
      goto LAB_00059f08;
    }
    pcVar12 = "P2P: Invalid Persistent Group Info (length %u)";
  }
  FUN_000204c8(2,pcVar12);
  return (ushort *)0xffffffff;
}
