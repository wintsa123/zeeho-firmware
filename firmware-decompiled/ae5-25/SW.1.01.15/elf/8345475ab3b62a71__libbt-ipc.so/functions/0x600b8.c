// 功能：功能未能确认；可见对 little_endian_read_16、linked_list_remove 的调用。
// 名称：FUN_000600b8
// 地址：0x600b8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000600b8(int param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  char cVar15;

  cVar15 = *param_2;
  cVar1 = param_2[1];
  uVar4 = little_endian_read_16(param_2,2);
  iVar5 = DAT_0015a32c;
  if (cVar15 == '\x06') {
    uVar4 = *(uint *)(param_1 + 0x14);
    if (uVar4 < 0xe) {
      if (uVar4 < 0xb) {
        return;
      }
    }
    else if (uVar4 != 0x12) {
      return;
    }
    *(char *)(param_1 + 0x2a) = cVar1;
    *(undefined4 *)(param_1 + 0x14) = 0x13;
LAB_000600fc:
    FUN_0005ead4();
    return;
  }
  iVar12 = *(int *)(param_1 + 0x14);
  if (iVar12 != 0xb) {
    if (iVar12 == 0xd) {
      if (cVar15 != '\a') {
        return;
      }
      *(undefined4 *)(param_1 + 0x14) = 1;
      FUN_0005dee0(param_1,0x13);
      linked_list_remove(&DAT_0015a2e4,param_1);
      libMessageCancel(0x5e19d,param_1);
      libMessageCancel(0x5f659,param_1);
    }
    else {
      if (iVar12 != 10) {
        return;
      }
      if (cVar15 != '\x03') {
        return;
      }
      if (uVar4 < 8) {
        if (2 < DAT_0015a32c) {
          return;
        }
        iVar13 = DAT_0015a32c * 10;
        iVar12 = DAT_0015a32c * 5;
        DAT_0015a32c = DAT_0015a32c + 1;
        (&DAT_0015a2c4)[iVar12] = *(undefined2 *)(param_1 + 0x28);
        (&DAT_0015a2c6)[iVar13] = cVar1;
        (&DAT_0015a2ca)[iVar13] = 1;
        *(undefined2 *)(&DAT_0015a2c8 + iVar13) = 0;
        (&DAT_0015a2cc)[iVar5 * 5] = 0;
        goto LAB_000600fc;
      }
      libMessageCancel(0x5e19d,param_1);
      iVar5 = little_endian_read_16(param_2,8);
      if (iVar5 == 0) {
        uVar3 = little_endian_read_16(param_2,4);
        *(undefined4 *)(param_1 + 0x14) = 0xb;
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 4;
        *(undefined2 *)(param_1 + 0x2c) = uVar3;
        return;
      }
      if (iVar5 == 1) {
        libMessageCancel(0x5e19d,param_1);
        libMessageSendLater(0x5e19d,param_1,"tMgr_addPrimaryService");
        return;
      }
      *(undefined4 *)(param_1 + 0x14) = 1;
      FUN_0005de54(param_1,iVar5 + 99U & 0xff);
      if (iVar5 == 3) {
        hci_drop_link_key_for_bd_addr(param_1 + 0x1c);
      }
      linked_list_remove(&DAT_0015a2e4,param_1);
      libMessageCancel(0x5e19d,param_1);
      libMessageCancel(0x5f659,param_1);
    }
    libMessageCancel(0x5f6e9,param_1);
    btFree(param_1);
    return;
  }
  little_endian_read_16(param_2,8);
  iVar5 = DAT_0015a32c;
  if (cVar15 == '\x04') {
    if (uVar4 < 4) {
      if (2 < DAT_0015a32c) goto LAB_000601f4;
LAB_00060132:
      uVar3 = *(undefined2 *)(param_1 + 0x28);
      iVar12 = DAT_0015a32c * 10;
      DAT_0015a32c = DAT_0015a32c + 1;
      (&DAT_0015a2c6)[iVar12] = cVar1;
      (&DAT_0015a2ca)[iVar12] = 1;
      *(undefined2 *)(&DAT_0015a2c8 + iVar12) = 0;
      (&DAT_0015a2cc)[iVar5 * 5] = 0;
      (&DAT_0015a2c4)[iVar5 * 5] = uVar3;
      FUN_0005ead4();
LAB_00060154:
      uVar4 = *(uint *)(param_1 + 0x18);
      bVar2 = *(int *)(param_1 + 0x14) == 0xc;
    }
    else {
      cVar15 = '\x01';
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 8;
      *(char *)(param_1 + 0x2a) = param_2[1];
      iVar5 = little_endian_read_16(param_2,6);
      if (iVar5 << 0x1f < 0) {
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x100;
      }
      iVar5 = little_endian_read_16(param_2,2);
      uVar4 = iVar5 + 4U & 0xffff;
      if (8 < uVar4) {
        uVar6 = 8;
        do {
          bVar10 = param_2[uVar6];
          uVar9 = bVar10 & 0x7f;
          uVar14 = uVar6 + 2 & 0xffff;
          uVar6 = (uint)(byte)param_2[uVar6 + 1 & 0xffff];
          if (uVar9 == 1 && uVar6 == 2) {
            uVar7 = little_endian_read_16(param_2,uVar14);
            *(short *)(param_1 + 0x30) = (short)uVar7;
            uVar8 = l2cap_max_mtu();
            if (uVar8 < uVar7) {
              uVar3 = l2cap_max_mtu();
              *(undefined2 *)(param_1 + 0x30) = uVar3;
            }
            *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x40;
LAB_00060378:
            if ((-1 < (char)bVar10) && (6 < uVar9 - 1)) {
              *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x200;
            }
          }
          else if (uVar9 == 2 && uVar6 == 2) {
            uVar3 = little_endian_read_16(param_2,uVar14);
            *(undefined2 *)(param_1 + 0x32) = uVar3;
          }
          else if (uVar9 == 4 && uVar6 == 9) {
            cVar1 = param_2[uVar14];
            if (*(int *)(param_1 + 0x5c) == 0) {
              uVar9 = *(uint *)(param_1 + 0x18);
              if (cVar1 == '\x03') {
                *(uint *)(param_1 + 0x18) = uVar9 | 0xc00;
                if ((int)(uVar9 << 0x14) < 0) {
                  *(undefined4 *)(param_1 + 0x14) = 0x12;
                }
              }
              else {
                *(uint *)(param_1 + 0x18) = uVar9 | 0x80;
              }
            }
            else {
              if (*(int *)(param_1 + 0x5c) != 3) goto LAB_00060378;
              *(char *)(param_1 + 0x6a) = param_2[uVar14 + 1];
              *(char *)(param_1 + 0x6c) = param_2[uVar14 + 2];
              uVar3 = little_endian_read_16(param_2,uVar14 + 3);
              *(undefined2 *)(param_1 + 0x66) = uVar3;
              uVar3 = little_endian_read_16(param_2,uVar14 + 5);
              *(undefined2 *)(param_1 + 0x68) = uVar3;
              uVar3 = little_endian_read_16(param_2,uVar14 + 7);
              if (*(char *)(param_1 + 0x6d) == '\0' || cVar1 == '\x03') {
                *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x80;
              }
              else {
                *(undefined4 *)(param_1 + 0x14) = 0x12;
              }
              *(undefined2 *)(param_1 + 0x50) = uVar3;
            }
          }
          else {
            if (uVar9 != 5 || uVar6 != 1) goto LAB_00060378;
            cVar15 = param_2[uVar14];
          }
          uVar6 = uVar14 + uVar6 & 0xffff;
        } while (uVar6 < uVar4);
      }
      uVar4 = *(uint *)(param_1 + 0x18);
      bVar10 = *(byte *)(param_1 + 0x6d) & 1;
      *(bool *)(param_1 + 0x6e) = cVar15 != '\0' || *(char *)(param_1 + 0x6e) != '\0';
      if ((uVar4 & 0x80) != 0) {
        bVar10 = 0;
      }
      if (bVar10 == 0) {
        bVar2 = *(int *)(param_1 + 0x14) == 0xc;
      }
      else {
        bVar2 = false;
        *(undefined4 *)(param_1 + 0x14) = 0x12;
      }
      if (-1 < (int)(uVar4 << 0x17)) {
        uVar4 = uVar4 | 1;
        *(uint *)(param_1 + 0x18) = uVar4;
      }
    }
LAB_00060202:
    if ((uVar4 & 0x22) != 0x22) {
      bVar2 = true;
    }
    if (bVar2) {
      return;
    }
    if (*(int *)(param_1 + 0x5c) != 3) goto LAB_0006021a;
  }
  else {
    if (cVar15 != '\x05') {
LAB_000601f4:
      uVar4 = *(uint *)(param_1 + 0x18);
      bVar2 = *(int *)(param_1 + 0x14) == 0xc;
      goto LAB_00060202;
    }
    if (uVar4 < 6) {
      if (DAT_0015a32c < 3) goto LAB_00060132;
      goto LAB_000601f4;
    }
    uVar4 = little_endian_read_16(param_2,8);
    libMessageCancel(0x5e19d,param_1);
    iVar5 = little_endian_read_16(param_2,2);
    uVar6 = iVar5 + 4U & 0xffff;
    if (uVar6 < 0xb) {
LAB_000603f2:
      if (uVar4 == 0) {
        uVar4 = *(uint *)(param_1 + 0x18) | 2;
        *(uint *)(param_1 + 0x18) = uVar4;
        bVar2 = *(int *)(param_1 + 0x14) == 0xc;
        goto LAB_00060202;
      }
    }
    else {
      if ((uVar4 & 0xff) != 1) {
        uVar14 = 10;
        do {
          uVar9 = (byte)param_2[uVar14] & 0x7f;
          bVar10 = param_2[uVar14 + 1 & 0xffff];
          if (((bVar10 != 9 || uVar9 != 4) && (-1 < param_2[uVar14])) && (6 < uVar9 - 1)) {
            *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x200;
          }
          uVar14 = uVar14 + bVar10 + 2 & 0xffff;
        } while (uVar14 < uVar6);
        goto LAB_000603f2;
      }
      uVar14 = 10;
      do {
        uVar9 = (byte)param_2[uVar14] & 0x7f;
        bVar10 = param_2[uVar14 + 1 & 0xffff];
        if (uVar9 == 4 && bVar10 == 9) {
          if (*(int *)(param_1 + 0x5c) == 0) {
            *(undefined4 *)(param_1 + 0x14) = 0x12;
          }
          else if ((*(int *)(param_1 + 0x5c) == 3) && (*(char *)(param_1 + 0x6d) == '\0')) {
            *(undefined4 *)(param_1 + 0x5c) = 0;
          }
        }
        else if ((-1 < param_2[uVar14]) && (6 < uVar9 - 1)) {
          *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x200;
        }
        uVar14 = bVar10 + 2 + uVar14 & 0xffff;
      } while (uVar14 < uVar6);
    }
    if (uVar4 == 4) {
      libMessageCancel(0x5e19d,param_1);
      libMessageSendLater(0x5e19d,param_1,"tMgr_addPrimaryService");
      goto LAB_00060154;
    }
    if ((*(int *)(param_1 + 0x5c) != 3) || (*(char *)(param_1 + 0x6d) == '\0')) {
      uVar4 = *(uint *)(param_1 + 0x18) | 4;
      *(uint *)(param_1 + 0x18) = uVar4;
      bVar2 = *(int *)(param_1 + 0x14) == 0xc;
      goto LAB_00060202;
    }
    *(undefined4 *)(param_1 + 0x14) = 0x12;
    if ((*(uint *)(param_1 + 0x18) & 0x22) != 0x22) {
      return;
    }
  }
  uVar11 = *(ushort *)(param_1 + 0x50);
  if (*(ushort *)(param_1 + 0x60) <= *(ushort *)(param_1 + 0x50)) {
    uVar11 = *(ushort *)(param_1 + 0x60);
  }
  if (*(byte *)(param_1 + 0x6f) != 1) {
    uVar11 = *(byte *)(param_1 + 0x6f) * uVar11 - 2;
  }
  if (uVar11 < *(ushort *)(param_1 + 0x30)) {
    *(ushort *)(param_1 + 0x30) = uVar11;
  }
LAB_0006021a:
  *(undefined4 *)(param_1 + 0x14) = 0xc;
  FUN_0005de54(param_1,0);
  return;
}
