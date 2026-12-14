// 功能：处理 RTL 共存接收方向 HCI ACL 包：解析 ACL 头和 L2CAP 负载，匹配流节点并登记/完成对应事务，随后释放临时缓冲。
// 名称：rtl_coex_hci_process_acl
// 地址：0x7beac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0007bcb8) */
/* WARNING: Removing unreachable block (ram,0x0007bcc8) */
/* WARNING: Removing unreachable block (ram,0x0007bcd2) */
/* WARNING: Removing unreachable block (ram,0x0007bcda) */
/* WARNING: Removing unreachable block (ram,0x0007be58) */
/* WARNING: Removing unreachable block (ram,0x0007be72) */
/* WARNING: Removing unreachable block (ram,0x0007bc3e) */
/* WARNING: Removing unreachable block (ram,0x0007bc58) */
/* WARNING: Removing unreachable block (ram,0x0007bc5e) */
/* WARNING: Removing unreachable block (ram,0x0007bc66) */
/* WARNING: Removing unreachable block (ram,0x0007bc4c) */
/* WARNING: Removing unreachable block (ram,0x0007bc56) */
/* WARNING: Removing unreachable block (ram,0x0007bc4a) */
/* WARNING: Removing unreachable block (ram,0x0007bb62) */
/* WARNING: Removing unreachable block (ram,0x0007bb70) */
/* WARNING: Removing unreachable block (ram,0x0007bc9c) */
/* WARNING: Removing unreachable block (ram,0x0007bca6) */
/* WARNING: Removing unreachable block (ram,0x0007bb78) */
/* WARNING: Removing unreachable block (ram,0x0007bb88) */
/* WARNING: Removing unreachable block (ram,0x0007bc68) */
/* WARNING: Removing unreachable block (ram,0x0007bc7e) */
/* WARNING: Removing unreachable block (ram,0x0007bc86) */
/* WARNING: Removing unreachable block (ram,0x0007bc90) */
/* WARNING: Removing unreachable block (ram,0x0007bc9a) */

void rtl_coex_hci_process_acl(ushort *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  char cVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  undefined1 uVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined4 uStack_28;
  ushort uStack_24;

  uVar6 = DAT_00179d1a;
  puVar5 = rtl_coex_bt;
  if (DAT_00179d14 == 0) {
    return;
  }
  uVar17 = *param_1 & 0xfff;
  if ((int)(uint)*param_1 >> 0xc == 1) {
    return;
  }
  uStack_24 = param_1[3];
  if (uStack_24 != 1) {
    if ((*(byte *)(rtl_coex_bt + 2) & 0xc) == 0) {
      return;
    }
    puVar18 = (undefined4 *)*rtl_coex_bt;
    puVar9 = (undefined4 *)*puVar18;
    if (rtl_coex_bt == puVar18) {
      return;
    }
    while (puVar10 = puVar9, *(ushort *)((int)puVar18 + 10) != uVar17) {
      if (rtl_coex_bt == puVar10) {
        return;
      }
      puVar9 = (undefined4 *)*puVar10;
      puVar18 = puVar10;
    }
    if (*(char *)(puVar18 + 2) != '\0') {
      return;
    }
    uVar4 = param_1[2];
    piVar14 = (int *)puVar18[5];
    uStack_28 = 1;
    if (piVar14 == puVar18 + 5) {
      return;
    }
    uVar3 = *(ushort *)(piVar14 + 3);
    piVar15 = (int *)*piVar14;
    while (uVar3 != uStack_24) {
      if (puVar18 + 5 == piVar15) {
        return;
      }
      uVar3 = *(ushort *)(piVar15 + 3);
      piVar14 = piVar15;
      piVar15 = (int *)*piVar15;
    }
    if (*(short *)((int)piVar14 + 0xe) == 0x202) {
      bVar1 = *(byte *)((int)rtl_coex_bt + 9);
      if (-1 < (int)((uint)bVar1 << 0x1d)) {
        if (((*(byte *)(rtl_coex_bt + 2) & 4) != 0) && (-1 < (int)((uint)bVar1 << 0x1d))) {
          *(byte *)((int)rtl_coex_bt + 9) = bVar1 | 4;
          FUN_0007b0e8(puVar5);
        }
        if (-1 < *(char *)((int)puVar18 + 9)) {
          *(byte *)(puVar5 + 2) = *(byte *)(puVar5 + 2) | 0x80;
          *(byte *)((int)puVar18 + 9) = *(byte *)((int)puVar18 + 9) | 0x80;
          FUN_0007b304(puVar5,puVar18,7);
        }
        if ((*(char *)(puVar5 + 2) < '\0') && (-1 < (char)*(byte *)((int)puVar5 + 9))) {
          *(byte *)((int)puVar5 + 9) = *(byte *)((int)puVar5 + 9) | 0x80;
          FUN_0007b0e8(puVar5);
        }
        if (100 < uVar4) {
          uVar17 = (byte)param_1[4] & 0xf;
          uVar16 = *(undefined1 *)((int)param_1 + uVar17 * 4 + 0x17);
          print_sbc_header((sbc_frame_hdr *)((int)param_1 + uVar17 * 4 + 0x15));
          uStack_2c = 0xfc51;
          uStack_2a = 1;
          uStack_29 = uVar16;
          (*DAT_00179d10)(5,1,&uStack_2c,4);
        }
      }
      puVar5[0xb] = puVar5[0xb] + 1;
    }
    if (*(char *)((int)piVar14 + 0xe) == '\x03') {
      puVar5[0xc] = puVar5[0xc] + 1;
      return;
    }
    return;
  }
  if (param_2 - 8U < 3) {
    return;
  }
  cVar12 = (char)param_1[4];
  if (cVar12 == '\x03') {
    puVar9 = (undefined4 *)*rtl_coex_bt;
    uVar4 = param_1[6];
    uVar3 = param_1[7];
    puVar18 = (undefined4 *)*puVar9;
    if (rtl_coex_bt == puVar9) {
      return;
    }
    while (*(ushort *)((int)puVar9 + 10) != uVar17) {
      if (rtl_coex_bt == puVar18) {
        return;
      }
      puVar9 = puVar18;
      puVar18 = (undefined4 *)*puVar18;
    }
    puVar10 = (undefined4 *)puVar9[5];
    puVar18 = (undefined4 *)*puVar10;
    if (puVar9 + 5 != puVar10) {
      while( true ) {
        puVar11 = puVar18;
        if (*(ushort *)(puVar10 + 3) == uVar3) {
          if ((char)param_1[8] == '\0') {
            DAT_00179d18 = uVar3;
            DAT_00179d1a = uVar4;
            *(ushort *)((int)puVar10 + 10) = uVar4;
            FUN_0007b304(puVar5,puVar9,*(undefined1 *)((int)puVar10 + 0xe));
            return;
          }
          DAT_00179d18 = uVar3;
          DAT_00179d1a = uVar4;
          return;
        }
        if (puVar9 + 5 == puVar11) break;
        puVar18 = (undefined4 *)*puVar11;
        puVar10 = puVar11;
      }
    }
    DAT_00179d18 = uVar3;
    DAT_00179d1a = uVar4;
    return;
  }
  if (cVar12 == '\x06') {
    puVar18 = (undefined4 *)*rtl_coex_bt;
    puVar9 = (undefined4 *)*puVar18;
    if (rtl_coex_bt == puVar18) {
      return;
    }
    while (puVar10 = puVar9, *(ushort *)((int)puVar18 + 10) != uVar17) {
      if (rtl_coex_bt == puVar10) {
        return;
      }
      puVar9 = (undefined4 *)*puVar10;
      puVar18 = puVar10;
    }
    piVar15 = (int *)puVar18[5];
    piVar14 = (int *)*piVar15;
    if (puVar18 + 5 == piVar15) {
      return;
    }
    while ((piVar13 = piVar14, *(ushort *)(piVar15 + 3) != param_1[6] ||
           (*(ushort *)((int)piVar15 + 10) != param_1[7]))) {
      if (piVar13 == puVar18 + 5) {
        return;
      }
      piVar14 = (int *)*piVar13;
      piVar15 = piVar13;
    }
    FUN_0007b22c(rtl_coex_bt,puVar18,*(undefined1 *)((int)piVar15 + 0xe));
    if (((*(char *)((int)piVar15 + 0xe) != '\x02') || (-1 < *(char *)((int)puVar18 + 9))) ||
       (puVar5[10] == 0)) goto LAB_0007bb1c;
    iVar8 = puVar5[10] + -1;
    puVar5[10] = iVar8;
    if (iVar8 == 0) {
      *(byte *)(puVar5 + 2) = *(byte *)(puVar5 + 2) & 0x7f;
      *(byte *)((int)puVar5 + 9) = *(byte *)((int)puVar5 + 9) & 0x7f;
      cVar12 = *(char *)((int)puVar18 + 0x13) + -1;
      *(char *)((int)puVar18 + 0x13) = cVar12;
      if (cVar12 == '\0') goto LAB_0007bd16;
    }
    else {
      cVar12 = *(char *)((int)puVar18 + 0x13) + -1;
      *(char *)((int)puVar18 + 0x13) = cVar12;
      if (cVar12 != '\0') goto LAB_0007bb1c;
LAB_0007bd16:
      *(byte *)((int)puVar18 + 9) = *(byte *)((int)puVar18 + 9) & 0x7f;
    }
    FUN_0007b0e8(puVar5);
LAB_0007bb1c:
    piVar14 = (int *)piVar15[1];
    iVar8 = *piVar15;
    *(int **)(iVar8 + 4) = piVar14;
    *piVar14 = iVar8;
    free(piVar15);
    return;
  }
  if (cVar12 != '\x02') {
    return;
  }
  uVar4 = param_1[6];
  iVar8 = (int)(short)uVar4;
  if (iVar8 < 0x1a) {
    if (iVar8 < 3) {
      return;
    }
    uVar16 = 2;
    switch(iVar8) {
    case 3:
    case 0xf:
      goto switchD_0007ba52_caseD_3;
    default:
      goto switchD_0007ba52_caseD_4;
    case 0x11:
    case 0x13:
      uVar16 = 1;
      break;
    case 0x19:
      break;
    }
  }
  else {
    if (0x14 < (iVar8 + 0xefffU & 0xffff)) {
      return;
    }
    if ((1 << (iVar8 + 0xefffU & 0xff) & 0x100005U) == 0) {
      return;
    }
switchD_0007ba52_caseD_3:
    uVar16 = 3;
  }
  puVar18 = (undefined4 *)*rtl_coex_bt;
  puVar9 = (undefined4 *)*puVar18;
  if (rtl_coex_bt != puVar18) {
    while (puVar10 = puVar9, *(ushort *)((int)puVar18 + 10) != uVar17) {
      if (rtl_coex_bt == puVar10) {
        return;
      }
      puVar9 = (undefined4 *)*puVar10;
      puVar18 = puVar10;
    }
    uVar3 = param_1[7];
    piVar14 = (int *)puVar18[5];
    if (piVar14 == puVar18 + 5) {
LAB_0007bdbe:
      puVar7 = malloc(0x14);
      if (puVar7 != (undefined8 *)0x0) {
        *(ushort *)(puVar7 + 1) = uVar4;
        *(undefined2 *)((int)puVar7 + 0xc) = uVar6;
        *(ushort *)((int)puVar7 + 10) = uVar3;
        *(undefined1 *)((int)puVar7 + 0xe) = uVar16;
        *puVar7 = CONCAT44(puVar7,puVar7);
        puVar9 = puVar18 + 5;
        if (uVar4 == 0x19) {
          puVar10 = (undefined4 *)puVar18[5];
          puVar11 = (undefined4 *)*puVar10;
          if (puVar9 == puVar10) {
LAB_0007be32:
            *(undefined1 *)((int)puVar7 + 0xf) = 1;
          }
          else {
            while (*(short *)(puVar10 + 2) != 0x19) {
              if (puVar9 == puVar11) goto LAB_0007be32;
              puVar10 = puVar11;
              puVar11 = (undefined4 *)*puVar11;
            }
            *(undefined1 *)((int)puVar7 + 0xf) = 2;
          }
        }
        puVar10 = (undefined4 *)puVar18[6];
        *(undefined4 **)(puVar7 + 2) = puVar18;
        puVar18[6] = puVar7;
        *(undefined4 **)puVar7 = puVar9;
        *(undefined4 **)((int)puVar7 + 4) = puVar10;
        *puVar10 = puVar7;
        FUN_0007b304(puVar5,puVar18,*(undefined1 *)((int)puVar7 + 0xe));
      }
    }
    else {
      uVar2 = *(ushort *)((int)piVar14 + 10);
      piVar14 = (int *)*piVar14;
      while (uVar2 != uVar3) {
        if (puVar18 + 5 == piVar14) goto LAB_0007bdbe;
        uVar2 = *(ushort *)((int)piVar14 + 10);
        piVar14 = (int *)*piVar14;
      }
    }
  }
switchD_0007ba52_caseD_4:
  return;
}
