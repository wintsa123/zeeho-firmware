// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、FUN_0019a93c、SBORROW4、memcmp、memcpy，操作全局量 LAB_0019aa36、LAB_0019aa84，根据条件分支处理，包含循环遍历。
// 名称：FUN_0019a9a8
// 地址：0x19a9a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0019a9a8(int param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  char *pcVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  size_t sVar20;
  int iVar21;
  bool bVar22;
  bool bVar23;
  int local_84;
  uint local_80;
  uint local_7c;
  char *local_78;
  byte local_57;
  byte local_56;
  byte local_55;
  undefined4 local_54 [5];
  undefined2 local_40 [6];
  undefined4 local_34 [2];
  int local_2c;

  puVar17 = *(undefined4 **)(param_1 + 0x108);
  local_56 = 0xf0;
  local_57 = 0;
  local_2c = __stack_chk_guard;
  local_55 = 0;
  iVar3 = CsrPmemAlloc(0xf0);
  local_55 = local_55 | *(byte *)(*(int *)(param_1 + 0x108) + 0x14) & 3;
  if (local_55 != 0) {
    FUN_0019a93c(iVar3,&local_57,&local_56,1,1,&local_55);
  }
  if (((*(ushort *)((int)puVar17 + 10) & 3) == 2) && (puVar17[4] != 0)) {
    FUN_0019a93c(iVar3,&local_57,&local_56,0xff,*(undefined1 *)(puVar17 + 3),puVar17[4]);
  }
  iVar10 = *(int *)(param_1 + 0x108);
  sVar20 = 2;
  uVar13 = (uint)local_56;
  iVar7 = *(int *)(iVar10 + 4);
  local_78 = (char *)(iVar3 + (uint)local_57);
LAB_0019aa36:
  do {
    iVar11 = sVar20 + 1;
    bVar23 = SBORROW4(sVar20,0x10);
    iVar19 = sVar20 - 0x10;
    if ((int)sVar20 < 0x11) {
      bVar23 = SBORROW4(iVar11,uVar13);
      iVar19 = iVar11 - uVar13;
    }
    if (iVar19 < 0 == bVar23) break;
    iVar19 = 0;
    local_84 = 0;
    cVar5 = (char)sVar20;
    if (*(short *)(iVar10 + 8) != 0) {
      do {
        local_80 = (uint)*(byte *)(iVar7 + local_84);
        local_7c = (uint)*(byte *)(iVar7 + local_84 + 1) << 8;
        for (iVar18 = 6; iVar18 < (int)(local_80 | local_7c); iVar18 = iVar18 + uVar13 + 1) {
          iVar21 = iVar18 + local_84;
          uVar13 = (uint)*(byte *)(iVar7 + iVar21);
          if (uVar13 == sVar20) {
            if (iVar19 != 0) {
              pcVar14 = local_78 + 2;
              do {
                iVar4 = memcmp(pcVar14,(void *)(iVar21 + 1 + iVar7),sVar20);
                if (iVar4 == 0) goto LAB_0019aa84;
                pcVar14 = pcVar14 + sVar20;
              } while ((int)(pcVar14 + (-2 - (int)local_78)) < iVar19);
            }
            uVar13 = (uint)local_56;
            if ((int)uVar13 <= iVar11) {
              if (iVar19 == 0) goto LAB_0019ab2a;
              bVar23 = false;
              goto LAB_0019aae2;
            }
            iVar4 = iVar19 + 2;
            iVar19 = iVar19 + sVar20;
            memcpy(local_78 + iVar4,(void *)(iVar21 + 1 + iVar7),sVar20);
            local_56 = local_56 - cVar5;
            uVar13 = (uint)*(byte *)(iVar7 + iVar21);
            local_80 = (uint)*(byte *)(iVar7 + local_84);
            local_7c = (uint)*(byte *)(iVar7 + local_84 + 1) << 8;
          }
LAB_0019aa84:
        }
        local_84 = local_84 + (local_80 | local_7c);
      } while (local_84 < (int)(uint)*(ushort *)(iVar10 + 8));
    }
    bVar23 = true;
    if (iVar19 == 0) {
      sVar20 = sVar20 * sVar20;
      uVar13 = (uint)local_56;
      goto LAB_0019aa36;
    }
LAB_0019aae2:
    *local_78 = (char)iVar19 + '\x01';
    if (sVar20 == 0x10) {
      cVar5 = '\x06';
    }
    local_78[1] = cVar5 + bVar23;
    local_78 = local_78 + iVar19 + 2;
    local_56 = local_56 - 2;
    sVar20 = sVar20 * sVar20;
    uVar13 = (uint)local_56;
    local_57 = local_57 + 2 + (char)iVar19;
  } while (bVar23);
LAB_0019ab2a:
  if (uVar13 < 3) {
    if ((*(ushort *)((int)puVar17 + 10) & 3) != 1) goto LAB_0019aba8;
LAB_0019ac54:
    if (puVar17[4] != 0) {
      if (uVar13 < 3) goto LAB_0019aba8;
      uVar9 = (uint)*(byte *)(puVar17 + 3);
      if (uVar13 <= uVar9 + 1) {
        uVar9 = uVar13 - 2 & 0xff;
      }
      FUN_0019a93c(iVar3,&local_57,&local_56,0xff,uVar9,puVar17[4]);
      uVar13 = (uint)local_56;
    }
  }
  else {
    pcVar14 = (char *)*puVar17;
    sVar20 = strlen(pcVar14);
    if ((sVar20 & 0xffff) + 1 < uVar13) {
      FUN_0019a93c(iVar3,&local_57,&local_56,9,sVar20 & 0xff,pcVar14);
    }
    else {
      FUN_0019a93c(iVar3,&local_57,&local_56,8,uVar13 - 2 & 0xff,pcVar14);
    }
    uVar13 = (uint)local_56;
    if ((*(ushort *)((int)puVar17 + 10) & 3) == 1) goto LAB_0019ac54;
  }
  puVar17 = (undefined4 *)0x315ffc;
  puVar2 = local_54;
  do {
    puVar16 = puVar2;
    puVar15 = puVar17;
    uVar6 = puVar15[1];
    uVar8 = puVar15[2];
    uVar12 = puVar15[3];
    *puVar16 = *puVar15;
    puVar16[1] = uVar6;
    puVar16[2] = uVar8;
    puVar16[3] = uVar12;
    puVar17 = puVar15 + 4;
    puVar2 = puVar16 + 4;
  } while (puVar15 + 4 != &DAT_0031601c);
  uVar1 = *(undefined2 *)(puVar15 + 5);
  puVar16[4] = 0xa02ec88;
  *(undefined2 *)(puVar16 + 5) = uVar1;
  if (0x25 < uVar13) {
    puVar17 = (undefined4 *)((uint)local_57 + iVar3);
    puVar2 = local_54;
    do {
      puVar16 = puVar2;
      puVar15 = puVar17;
      uVar6 = puVar16[1];
      uVar8 = puVar16[2];
      uVar12 = puVar16[3];
      *puVar15 = *puVar16;
      puVar15[1] = uVar6;
      puVar15[2] = uVar8;
      puVar15[3] = uVar12;
      puVar17 = puVar15 + 4;
      puVar2 = puVar16 + 4;
    } while (puVar16 + 4 != local_34);
    puVar15[4] = puVar16[4];
    *(undefined1 *)(puVar15 + 5) = *(undefined1 *)(puVar16 + 5);
    local_57 = local_57 + 0x25;
    local_56 = local_56 - 0x25;
  }
LAB_0019aba8:
  uVar13 = (uint)local_57;
  uVar6 = 0;
  if (uVar13 != 0) {
    bVar22 = 0x10 < uVar13;
    bVar23 = uVar13 == 0x11;
    if (0x11 < uVar13) {
      bVar22 = 0x5c < uVar13 - 0x1c;
      bVar23 = uVar13 - 0x1c == 0x5d;
    }
    if (!bVar22 || bVar23) {
      uVar6 = 1;
    }
    else if ((uVar13 + 0x48 & 0xff) < 0x29) {
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
    }
  }
  dm_hci_write_extended_inquiry_response_data(uVar6,uVar13,iVar3,0);
  CsrPmemFree(iVar3);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
