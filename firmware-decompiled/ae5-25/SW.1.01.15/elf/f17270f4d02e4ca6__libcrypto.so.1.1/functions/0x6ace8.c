// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000a5114、OPENSSL_gmtime_adj，操作全局量 DAT_00173060、DAT_00173088，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0006ace8
// 地址：0x6ace8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0006ace8(uint *param_1,int *param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int local_90;
  int local_8c;
  int local_88;
  int local_78;
  uint local_54;
  uint uStack_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint uStack_40;
  uint local_3c;
  uint uStack_38;
  uint local_34;
  uint uStack_30;
  uint uStack_2c;

  if (param_2[1] == 0x17) {
    local_90 = 6;
    local_8c = 5;
    if ((param_2[3] & 0x100U) == 0) {
      iVar9 = 0xb;
      bVar2 = false;
    }
    else {
      bVar2 = true;
      iVar9 = 0xd;
    }
  }
  else {
    if (param_2[1] != 0x18) {
      return 0;
    }
    local_90 = 7;
    local_8c = 6;
    if ((param_2[3] & 0x100U) == 0) {
      iVar9 = 0xd;
      bVar2 = false;
    }
    else {
      bVar2 = true;
      iVar9 = 0xf;
    }
  }
  iVar14 = *param_2;
  uStack_50 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_4c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_48 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar13 = param_2[2];
  local_34 = 0;
  local_54 = 0;
  local_44 = 0;
  local_3c = 0;
  uStack_30 = 0;
  if (iVar14 < iVar9) {
    return 0;
  }
  iVar11 = 0;
  iVar9 = 0;
  uStack_40 = uStack_50;
  uStack_38 = uStack_50;
  uStack_2c = uStack_50;
  do {
    iVar3 = FUN_000a5114(*(undefined1 *)(iVar13 + iVar11 * 2),4);
    if (iVar3 == 0) {
      return 0;
    }
    bVar1 = *(byte *)(iVar13 + iVar11 * 2);
    if (iVar14 == iVar9 + 1) {
      return 0;
    }
    iVar3 = FUN_000a5114(*(undefined1 *)(iVar13 + 1 + iVar11 * 2),4);
    if (iVar3 == 0) {
      return 0;
    }
    local_88 = iVar9 + 2;
    iVar3 = (bVar1 - 0x30) * 10 + (uint)*(byte *)(iVar13 + 1 + iVar11 * 2);
    uVar10 = iVar3 - 0x30;
    if (iVar14 == local_88) {
      return 0;
    }
    iVar5 = param_2[1];
    if (iVar5 == 0x17) {
      iVar7 = iVar11 + 1;
    }
    else {
      iVar7 = iVar11;
    }
    if ((int)uVar10 < (int)(&DAT_00173060)[iVar7]) {
      return 0;
    }
    if ((int)(&DAT_00173088)[iVar7] < (int)uVar10) {
      return 0;
    }
    switch(iVar7) {
    case 0:
      uStack_40 = uVar10 * 100 - 0x76c;
      break;
    case 1:
      if (iVar5 == 0x17) {
        if ((int)uVar10 < 0x32) {
          uVar10 = iVar3 + 0x34;
        }
        uStack_40 = uVar10;
      }
      else {
        uStack_40 = uVar10 + uStack_40;
      }
      break;
    case 2:
      local_44 = iVar3 - 0x31;
      break;
    case 3:
      if (local_44 == 1) {
        uVar15 = uStack_40 + 0x76c;
        uVar6 = uVar15 * -0x3d70a3d7 + 0x51eb850;
        if ((uVar6 >> 4 | uVar15 * -0x70000000) < 0xa3d70b) {
          iVar7 = 0x1d;
        }
        else if ((uVar6 >> 2 | uStack_40 * 0x40000000) < 0x28f5c29) {
          iVar7 = 0x1c;
        }
        else if ((uVar15 & 3) == 0) {
          iVar7 = 0x1d;
        }
        else {
          iVar7 = 0x1c;
        }
        if (iVar7 < (int)uVar10) {
          return 0;
        }
        uStack_38 = iVar3 - 0x12;
LAB_0006afd8:
        local_78 = uStack_40 + 0x76b;
        iVar3 = local_44 + 0xe;
      }
      else {
        if (*(int *)(&DAT_001730b0 + local_44 * 4) < (int)uVar10) {
          return 0;
        }
        uVar6 = *(int *)(&DAT_001730e0 + local_44 * 4) + uVar10;
        local_78 = uStack_40 + 0x76c;
        uStack_38 = uVar6 - 1;
        if ((int)local_44 < 2) goto LAB_0006afd8;
        if ((local_78 * -0x3d70a3d7 + 0x51eb850U >> 4 | local_78 * -0x70000000) < 0xa3d70b) {
          uStack_38 = uVar6;
        }
        else if ((local_78 % 100 != 0) && ((uStack_40 & 3) == 0)) {
          uStack_38 = uVar6;
        }
        iVar3 = local_44 + 2;
      }
      uVar15 = local_78 % 100;
      uVar6 = uVar15 + 3 & (int)uVar15 >> 0x20;
      if ((iVar3 * 0xd >> 0x1e & 1U) == 0) {
        uVar6 = uVar15;
      }
      local_3c = (int)((local_78 / 100) * 5 +
                       (iVar3 * 0xd) / 5 + uVar10 + uVar15 + ((int)uVar6 >> 2) + local_78 / 400 + 6)
                 % 7;
      local_48 = uVar10;
      break;
    case 4:
      local_4c = uVar10;
      break;
    case 5:
      uStack_50 = uVar10;
      break;
    case 6:
      local_54 = uVar10;
    }
    iVar11 = iVar11 + 1;
    if (local_90 == iVar11) {
      cVar4 = *(char *)(iVar13 + local_88);
LAB_0006ae4c:
      if ((iVar5 != 0x18) || (cVar4 != '.')) {
        if (cVar4 == 'Z') goto LAB_0006b180;
        if (bVar2) {
          return 0;
        }
        goto LAB_0006b006;
      }
      if (bVar2) {
        return 0;
      }
      iVar9 = iVar9 + 3;
      if (iVar14 == iVar9) {
        return 0;
      }
      if (iVar14 <= iVar9) {
        return 0;
      }
      puVar12 = (undefined1 *)(iVar13 + local_88);
      local_88 = iVar9;
      while( true ) {
        puVar12 = puVar12 + 1;
        iVar11 = FUN_000a5114(*puVar12,4);
        if (iVar11 == 0) break;
        local_88 = local_88 + 1;
        if (iVar14 == local_88) {
          return 0;
        }
      }
      if (iVar9 == local_88 || iVar14 == local_88) {
        return 0;
      }
      cVar4 = *(char *)(iVar13 + local_88);
      if (cVar4 == 'Z') {
LAB_0006b180:
        iVar9 = local_88 + 1;
      }
      else {
LAB_0006b006:
        if ((cVar4 - 0x2bU & 0xfd) != 0) {
          return 0;
        }
        if (cVar4 == '-') {
          iVar11 = 1;
        }
        else {
          iVar11 = -1;
        }
        if (local_88 + 5 != iVar14) {
          return 0;
        }
        local_88 = local_88 + iVar13;
        local_8c = 0;
        iVar3 = local_90;
        do {
          iVar9 = FUN_000a5114(*(undefined1 *)(local_88 + 1),4);
          if (iVar9 == 0) {
            return 0;
          }
          bVar1 = *(byte *)(local_88 + 1);
          iVar9 = FUN_000a5114(*(undefined1 *)(local_88 + 2),4);
          if (iVar9 == 0) {
            return 0;
          }
          if (param_2[1] == 0x17) {
            iVar9 = iVar3 + 1;
          }
          else {
            iVar9 = iVar3;
          }
          iVar5 = (bVar1 - 0x30) * 10 + (uint)*(byte *)(local_88 + 2) + -0x30;
          if (iVar5 < (int)(&DAT_00173060)[iVar9]) {
            return 0;
          }
          if ((int)(&DAT_00173088)[iVar9] < iVar5) {
            return 0;
          }
          if (param_1 != (uint *)0x0) {
            if (local_90 == iVar3) {
              local_8c = iVar5 * 0xe10;
            }
            else if (local_90 + 1 == iVar3) {
              local_8c = iVar5 * 0x3c + local_8c;
            }
          }
          iVar3 = iVar3 + 1;
          iVar9 = (3 - iVar13) + local_88;
          local_88 = local_88 + 2;
        } while (iVar3 != local_90 + 2);
        if ((local_8c != 0) &&
           (iVar13 = OPENSSL_gmtime_adj(&local_54,0,iVar11 * local_8c), iVar13 == 0)) {
          return 0;
        }
      }
      if (iVar9 != iVar14) {
        return 0;
      }
      if (param_1 == (uint *)0x0) {
        return 1;
      }
      *param_1 = local_54;
      param_1[1] = uStack_50;
      param_1[2] = local_4c;
      param_1[3] = local_48;
      param_1[4] = local_44;
      param_1[5] = uStack_40;
      param_1[6] = local_3c;
      param_1[7] = uStack_38;
      param_1[8] = local_34;
      param_1[9] = uStack_30;
      param_1[10] = uStack_2c;
      return 1;
    }
    bVar8 = (bool)(bVar2 ^ 1);
    if (local_8c != iVar11) {
      bVar8 = false;
    }
    if ((bVar8) &&
       (cVar4 = *(char *)(iVar13 + iVar11 * 2), (cVar4 - 0x2bU & 0xfd) == 0 || cVar4 == 'Z'))
    goto LAB_0006ae4c;
    iVar9 = local_88;
  } while( true );
}
