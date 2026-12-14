// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d8967e、FUN_ram_02d897de、FUN_ram_02e6869e、FUN_ram_02d8b1f2，使用字符串 "[PCI decode] Read PCI_buf out of bounds. "，并访问全局量 LAB_ram_02da1270，根据条件分支处理。
// 名称：FUN_ram_02da10ca
// 地址：0x2da10ca
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02da148e) */
/* WARNING: Removing unreachable block (ram,0x02da1492) */

undefined4 FUN_ram_02da10ca(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  char cVar12;
  uint uVar13;
  int unaff_gp;
  undefined1 uStack_36;
  char local_35;
  int local_34 [2];
  char local_2c [4];
  uint local_28;
  int local_24;

  iVar3 = FUN_ram_02d8967e();
  if (iVar3 == 0) {
    return 1;
  }
  FUN_ram_02d897de(local_34);
  if (local_34[0] == 0) {
    return 1;
  }
  iVar3 = *(int *)(local_34[0] + 0x4c90) * (uint)(-1 < *(int *)(local_34[0] + 0x4c90));
  uVar13 = (uint)*(byte *)(local_34[0] + iVar3 + 0x4a44);
  iVar9 = 0x18;
  do {
    if ((uVar13 & 2) != 0) {
      if (0x17 < iVar3) {
        if (*(int *)(unaff_gp + -0x1defc) == 0x539) {
          FUN_ram_02e6869e("[PCI decode] Read PCI_buf out of bounds.\n");
          return 1;
        }
        return 1;
      }
      break;
    }
    iVar3 = iVar3 + 1;
    if (0x17 < iVar3) {
      iVar3 = 0;
    }
    iVar9 = iVar9 + -1;
    uVar13 = (uint)*(byte *)(local_34[0] + iVar3 + 0x4a44);
  } while (iVar9 != 0);
  if (*(int *)(unaff_gp + -0x1defc) == 0x539) {
    FUN_ram_02e6869e("pci_n[%x] pci_flag=0x%x ESTD_in_T1[%d]\n",iVar3,uVar13,
                     *(undefined4 *)(unaff_gp + -0x1e190));
  }
  if ((uVar13 & 2) == 0) {
    return 1;
  }
  if (((uVar13 >> 2 & 1) != 0) && (*(int *)(unaff_gp + -0x1e190) != 0)) {
    return 1;
  }
  iVar9 = FUN_ram_02d8b1f2(&local_28);
  bVar2 = iVar9 == 0;
  if (!bVar2) {
    local_28 = *(uint *)(unaff_gp + -0x1de30);
    local_24 = *(int *)(unaff_gp + -0x1de2c);
  }
  uVar13 = FUN_ram_02e46b16(local_34[0] + iVar3 * 0x318 + 0xc);
  uVar4 = FUN_ram_02e46b16(local_34[0] + iVar3 * 0x318 + 0x10);
  if ((*(uint *)(unaff_gp + -0x1978) != local_28) || (*(int *)(unaff_gp + -0x1974) != local_24)) {
    if (iVar3 == 0) {
      iVar9 = local_34[0] + 0x4740;
    }
    else {
      iVar9 = local_34[0] + (iVar3 + -1) * 0x318 + 0x18;
    }
    uVar5 = FUN_ram_02e46b16(iVar9);
    if ((uVar5 & 0xc0) == 0x40) {
      uVar10 = 0x19;
    }
    else {
      uVar10 = 0x1e;
    }
    *(uint *)(unaff_gp + -0x1978) = local_28;
    *(int *)(unaff_gp + -0x1974) = local_24;
    iVar9 = *(int *)(unaff_gp + -0x1980) + 1;
    *(int *)(unaff_gp + -0x1980) = iVar9;
    if (((uVar5 & 0xf) + iVar9 * 2 + (uVar5 >> 4 & 3) * 10) / uVar10 == 0) {
      *(undefined4 *)(local_34[0] + 0x4ccc) = 0;
    }
    else {
      *(undefined4 *)(local_34[0] + 0x4ccc) = 1;
    }
  }
  cVar12 = '\x01';
  if ((uVar13 < uVar4) && (cVar12 = '\0', bVar2)) {
    if ((local_24 < 0) || ((local_24 == 0 && (local_28 < uVar13)))) {
      iVar9 = -(uint)(uVar13 < uVar13 - local_28);
      cVar12 = '\x01';
      if ((0 < iVar9 - local_24) || ((iVar9 == local_24 && (0xfcaf8 < uVar13 - local_28))))
      goto LAB_ram_02da1270;
    }
    cVar12 = '\0';
  }
LAB_ram_02da1270:
  if (*(int *)(unaff_gp + -0x1defc) == 0x539) {
    FUN_ram_02e6869e("is_stc_valid_flg[%d] _stc=0x%llx vobu_s_ptm=0x%x pci_error[%d]\n",bVar2,
                     local_28,local_24,uVar13,cVar12);
  }
  if ((((bVar2) && (-1 < local_24)) && ((local_24 != 0 || (uVar13 <= local_28)))) ||
     (cVar12 != '\0')) {
    *(undefined4 *)(unaff_gp + -0x1980) = 0;
    *(undefined4 *)(local_34[0] + 0x4ccc) = 0;
    if (*(uint *)(local_34[0] + 0x4c90) < 0x18) {
      *(undefined1 *)(*(uint *)(local_34[0] + 0x4c90) + local_34[0] + 0x4a44) = 0;
    }
    if (*(int *)(unaff_gp + -0x1defc) == 0x539) {
      FUN_ram_02e6869e("[PCI passed] pci%x at %x-%llx %02x\n",iVar3,uVar13,0,local_28,local_24,
                       *(undefined1 *)(local_34[0] + iVar3 + 0x4a44));
    }
    iVar9 = local_34[0];
    *(byte *)(local_34[0] + iVar3 + 0x4a44) = *(byte *)(local_34[0] + iVar3 + 0x4a44) & 0xfd;
    *(int *)(local_34[0] + 0x4c90) = iVar3;
    if (local_34[0] != 0) {
      *(int *)(local_34[0] + 0x4ca8) = local_34[0] + iVar3 * 0x318 + 0x60;
      uVar13 = FUN_ram_02e46b34();
      pcVar6 = (char *)(iVar9 + 0x4cad);
      if ((uVar13 & 3) == 0) {
        if (*pcVar6 != '\0') {
          *pcVar6 = '\0';
        }
        if (*(char *)(iVar9 + 0x4cc8) != '\0') {
          *(undefined1 *)(iVar9 + 0x4cc8) = 0;
        }
      }
      else {
        piVar11 = (int *)(iVar9 + 0x4ca8);
        *pcVar6 = '\x01';
        *(byte *)(*piVar11 + 0x11) = *(byte *)(*piVar11 + 0x11) & 0x3f;
        *(byte *)(*piVar11 + 0x12) = *(byte *)(*piVar11 + 0x12) & 0x3f;
        *(byte *)(*piVar11 + 0x14) = *(byte *)(*piVar11 + 0x14) & 0x3f;
        *(byte *)(*piVar11 + 0x15) = *(byte *)(*piVar11 + 0x15) & 0x3f;
        if (0x24 < *(byte *)(*piVar11 + 0x11)) {
          *pcVar6 = '\0';
          *(undefined1 *)(*piVar11 + 0x11) = 0;
        }
        if (0x24 < *(byte *)(*(int *)(iVar9 + 0x4ca8) + 0x14)) {
          *(undefined1 *)(*(int *)(iVar9 + 0x4ca8) + 0x14) = 0;
        }
        bVar1 = *(byte *)(*(int *)(iVar9 + 0x4ca8) + 0x15);
        if ((0x24 < bVar1) && (bVar1 != 0x3f)) {
          *(undefined1 *)(*(int *)(iVar9 + 0x4ca8) + 0x15) = 0;
        }
        if (*(char *)(*(int *)(iVar9 + 0x4ca8) + 0x15) == '\0') {
          uVar7 = 0xffffffff;
        }
        else {
          uVar7 = FUN_ram_02e46b16(*(int *)(iVar9 + 0x4ca8) + 10);
        }
        *(undefined4 *)(iVar9 + 0x4cbc) = uVar7;
        uVar7 = FUN_ram_02e46b16(*(int *)(iVar9 + 0x4ca8) + 2);
        *(undefined4 *)(iVar9 + 0x4cc0) = uVar7;
        iVar8 = FUN_ram_02e46b16(*(int *)(iVar9 + 0x4ca8) + 6);
        *(int *)(iVar9 + 0x4cc4) = iVar8;
        if (iVar8 == -1) {
          *(undefined4 *)(iVar9 + 0x4cbc) = 0xffffffff;
        }
        else if ((uint)(iVar8 - *(int *)(iVar9 + 0x4cbc)) < 0x708) {
          *(int *)(iVar9 + 0x4cc4) = iVar8 + 0x708;
        }
        if ((*(byte *)(*(int *)(iVar9 + 0x4ca8) + 0xe) >> 5 & 1) != 0) {
          local_34[1] = 0;
          local_35 = '\x02';
          iVar8 = FUN_ram_02e42f1e(&uStack_36,&local_35,local_2c);
          if (iVar8 != 0) {
            FUN_ram_02e6869e("[Warning] MID_DISP_GetDispAspect fail, ret = %d\n",iVar8);
          }
          iVar8 = FUN_ram_02e42c64(0,local_34 + 1);
          if (iVar8 != 0) {
            FUN_ram_02e6869e("[Warning] MID_DISP_GetDispSpanModeEx fail, ret = %d\n",iVar8);
          }
        }
        *(undefined1 *)(iVar9 + 0x4cae) = 0;
        if (((uVar13 & 3) == 1) || (*(char *)(iVar9 + 0x4cc8) != '\0')) {
          *(undefined1 *)(iVar9 + 0x4cc8) = 0;
          FUN_ram_02da39a8(FUN_ram_02da0e0a,8,*(undefined4 *)(iVar9 + 0x4cc0),0);
          *(undefined1 *)(iVar9 + 0x4cac) = 1;
          if (*(int *)(iVar9 + 0x4cc4) == -1) {
            FUN_ram_02da39b6(FUN_ram_02da0e78);
          }
          else {
            FUN_ram_02da39a8(FUN_ram_02da0e78,8,*(int *)(iVar9 + 0x4cc4),0);
          }
          uVar13 = *(uint *)(iVar9 + 0x4cbc);
          if ((uVar13 == 0xffffffff) || (*(uint *)(iVar9 + 0x4cc4) < uVar13)) {
            FUN_ram_02da39b6(FUN_ram_02da0ee6);
          }
          else {
            FUN_ram_02da39a8(FUN_ram_02da0ee6,8,uVar13,0);
          }
        }
      }
      *(int *)(unaff_gp + -0x1e0f4) = iVar9;
    }
    local_2c[0] = '\0';
    uVar13 = FUN_ram_02e46b34(local_34[0] + iVar3 * 0x318 + 4);
    FUN_ram_02e44e4e(2,local_2c);
    uVar4 = 0;
    if (local_2c[0] == '\x03') {
      uVar4 = uVar13 >> 0xe & 3;
    }
    FUN_ram_02e44e6c(1,uVar4);
  }
  return 1;
}
