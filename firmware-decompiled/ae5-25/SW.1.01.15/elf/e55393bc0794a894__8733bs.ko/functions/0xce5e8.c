// 功能：实现 phydm_process_rssi_for_dm：解析输入并执行相应处理流程；调用 printk、__aeabi_idiv、__aeabi_uidiv，使用字符串 "%s%sRTW: [PHYDM] rssi_ofdm=%d "，并访问全局量 LAB_000ce7c6，根据条件分支处理。
// 名称：phydm_process_rssi_for_dm
// 地址：0xce5e8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_process_rssi_for_dm(int param_1,int param_2,undefined1 *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ushort *puVar9;
  uint uVar10;
  uint uVar11;
  ushort uVar12;

  if (0x1f < (byte)param_3[1]) {
    return;
  }
  puVar9 = *(ushort **)(param_1 + ((byte)param_3[1] + 0x4b0) * 4);
  if (puVar9 == (ushort *)0x0) {
    return;
  }
  if ((*puVar9 & 1) == 0) {
    return;
  }
  if ((param_3[2] & 0x10) == 0) {
    return;
  }
  if ((param_3[2] & 0x40) != 0) {
    *(char *)(param_1 + 0x25ee) = *(char *)(param_1 + 0x25ee) + '\x01';
    *(undefined1 *)(param_1 + 0x25f0) = *param_3;
  }
  if ((param_3[2] & 0x60) == 0) {
    return;
  }
  uVar11 = (uint)*(char *)((int)puVar9 + 0x19);
  uVar10 = (uint)(char)puVar9[0xd];
  if ((param_3[2] & 1) == 0) {
    uVar5 = (uint)*(byte *)(param_2 + 4);
    if (uVar5 == 0) {
      uVar6 = (uint)*(byte *)(param_2 + 3);
    }
    else {
      uVar6 = (uint)*(byte *)(param_2 + 3);
      uVar7 = uVar5;
      if (uVar6 <= uVar5) {
        uVar7 = uVar6;
      }
      if (uVar6 < uVar5) {
        uVar6 = uVar5;
      }
      iVar8 = uVar6 - uVar7;
      if (2 < iVar8) {
        if (iVar8 < 6) {
          uVar6 = uVar6 - 1;
        }
        else if (iVar8 < 10) {
          uVar6 = uVar6 - 2;
        }
        else {
          uVar6 = uVar6 - 3;
        }
      }
    }
    if ((int)uVar10 < 1) {
      uVar10 = (uint)*(char *)(param_2 + 1);
    }
    else {
      uVar6 = uVar10 * 0xf + uVar6;
      uVar5 = uVar6 & ~((int)uVar6 >> 0x20);
      if ((int)uVar6 < 0) {
        uVar5 = uVar6 + 0xf;
      }
      uVar10 = (int)(uVar5 << 0x14) >> 0x18;
      if (uVar10 < *(byte *)(param_2 + 1)) {
        uVar10 = (uint)(char)((char)((uVar5 << 0x14) >> 0x18) + '\x01');
      }
    }
    if (((*(uint *)(param_1 + 0x28) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] rssi_ofdm=%d\n",&_LC1,&_LC1,uVar10);
      goto LAB_000ce7c6;
    }
LAB_000ce698:
    if (((byte)puVar9[0xe] < 8) && (-1 < *(char *)((int)puVar9 + 0x1b))) {
      *(byte *)(puVar9 + 0xe) = (byte)puVar9[0xe] + 1;
    }
    *(byte *)((int)puVar9 + 0x1b) = *(char *)((int)puVar9 + 0x1b) << 1 | 1;
  }
  else {
    if (*(byte *)((int)puVar9 + 0x1d) < 0x40) {
      *(byte *)((int)puVar9 + 0x1d) = *(byte *)((int)puVar9 + 0x1d) + 1;
    }
    if ((int)uVar11 < 1) {
      uVar11 = (uint)(char)*(byte *)(param_2 + 1);
      puVar9[0xf] = (ushort)*(byte *)(param_2 + 1);
      *(undefined1 *)((int)puVar9 + 0x1d) = 1;
      if (((*(uint *)(param_1 + 0x28) & 0x10) == 0) || (rtw_drv_log_level < 4)) goto LAB_000ce7c6;
      printk("%s%sRTW: [PHYDM] [1]CCK_INIT\n",&_LC1,&_LC1);
    }
    else {
      bVar1 = *(byte *)((int)puVar9 + 0x1d);
      if (bVar1 < 6) {
        uVar12 = (ushort)*(byte *)(param_2 + 1) + puVar9[0xf];
        puVar9[0xf] = uVar12;
        cVar4 = __aeabi_idiv(uVar12,bVar1);
        uVar11 = (uint)cVar4;
        if (((*(uint *)(param_1 + 0x28) & 0x10) == 0) || (rtw_drv_log_level < 4)) goto LAB_000ce7c6;
        printk("%s%sRTW: [PHYDM] [2]SumPow=%d, cck_pkt=%d\n",&_LC1,&_LC1,uVar12,bVar1);
      }
      else {
        uVar11 = uVar11 * 0xf + (uint)*(byte *)(param_2 + 1);
        uVar5 = uVar11 & ~((int)uVar11 >> 0x20);
        if ((int)uVar11 < 0) {
          uVar5 = uVar11 + 0xf;
        }
        uVar11 = (int)(uVar5 << 0x14) >> 0x18;
        if (uVar11 < *(byte *)(param_2 + 1)) {
          uVar11 = (uint)(char)((char)((uVar5 << 0x14) >> 0x18) + '\x01');
        }
      }
    }
    if (((*(uint *)(param_1 + 0x28) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] rssi_cck=%d\n",&_LC1,&_LC1,uVar11);
    }
LAB_000ce7c6:
    if ((param_3[2] & 1) == 0) goto LAB_000ce698;
    if (((char)puVar9[0xe] != '\0') && (*(char *)((int)puVar9 + 0x1b) < '\0')) {
      *(char *)(puVar9 + 0xe) = (char)puVar9[0xe] + -1;
    }
    *(char *)((int)puVar9 + 0x1b) = *(char *)((int)puVar9 + 0x1b) << 1;
  }
  uVar5 = (uint)(byte)puVar9[0xe];
  if (uVar5 == 8) {
    iVar8 = 0;
    uVar5 = 0;
    uVar7 = uVar10;
  }
  else {
    uVar7 = (uint)*(byte *)((int)puVar9 + 0x21);
    if (uVar7 < 8) {
      uVar6 = uVar7 + 1;
      uVar7 = uVar6 & 0xff;
      *(char *)((int)puVar9 + 0x21) = (char)uVar6;
    }
    if (uVar7 == 8) {
      if (uVar5 < 5) {
        uVar5 = uVar5 << 4;
      }
      else {
        uVar5 = 0x40;
      }
      iVar8 = 0x40 - uVar5;
      uVar7 = (int)((uVar5 * uVar10 + iVar8 * uVar11) * 0x40000) >> 0x18;
    }
    else {
      iVar8 = uVar7 - uVar5;
      cVar4 = __aeabi_uidiv(uVar5 * uVar10 + iVar8 * uVar11,uVar5 + iVar8);
      uVar7 = (int)cVar4;
    }
  }
  if (((*(uint *)(param_1 + 0x28) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] rssi=%d,w1=%d,w2=%d\n",&_LC1,&_LC1,uVar7,uVar5,iVar8);
  }
  uVar3 = (undefined1)uVar11;
  uVar2 = (undefined1)uVar10;
  if ((char)puVar9[0xe] == '\0') {
    if ((*(byte *)((int)puVar9 + 0x1d) < 5) || ((char)puVar9[0x10] != '\0')) {
LAB_000ce936:
      *(undefined1 *)((int)puVar9 + 0x19) = uVar3;
      *(undefined1 *)(puVar9 + 0xd) = uVar2;
      *(char *)(puVar9 + 0xc) = (char)uVar7;
      return;
    }
    *(undefined1 *)(puVar9 + 0x10) = 1;
    *(undefined1 *)((int)puVar9 + 0x19) = uVar3;
    *(undefined1 *)(puVar9 + 0xd) = uVar2;
    *(char *)(puVar9 + 0xc) = (char)uVar7;
  }
  else {
    if ((char)puVar9[0x10] != '\0') goto LAB_000ce936;
    *(undefined1 *)(puVar9 + 0x10) = 1;
    *(undefined1 *)((int)puVar9 + 0x19) = uVar3;
    *(undefined1 *)(puVar9 + 0xd) = uVar2;
    *(undefined1 *)(puVar9 + 0xc) = uVar2;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [Send to FW] PWDB=%d, ofdm_pkt=%d, cck_pkt=%d\n",&_LC1,&_LC1,uVar7,
           (char)puVar9[0xe],*(undefined1 *)((int)puVar9 + 0x1d));
  }
  return;
}
