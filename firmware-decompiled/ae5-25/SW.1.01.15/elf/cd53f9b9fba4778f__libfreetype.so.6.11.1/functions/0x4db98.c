// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004d83c、FT_DivFix，操作全局量 LAB_0004dc6a、LAB_0004dce8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004db98
// 地址：0x4db98
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_0004db98(undefined4 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  byte *local_2c [2];

  local_2c[0] = (byte *)*param_1;
  if (param_2 <= local_2c[0]) {
    return 0;
  }
  bVar1 = *local_2c[0];
  if ((bVar1 - 0x2b & 0xfd) == 0) {
    pbVar5 = local_2c[0] + 1;
    bVar2 = bVar1 == 0x2d;
    if (pbVar5 == param_2) {
      return 0;
    }
    if (local_2c[0][1] != 0x2e) goto LAB_0004dc6a;
    uVar7 = 0;
    uVar11 = uVar7;
    if (pbVar5 < param_2) {
      local_2c[0] = pbVar5;
      goto LAB_0004dce8;
    }
    pbVar4 = local_2c[0] + 2;
    if (param_2 <= pbVar4) {
      *param_1 = pbVar5;
      return 0;
    }
    iVar8 = 1;
    uVar10 = 0;
    uVar3 = 0;
    local_2c[0] = pbVar5;
    if ((*pbVar5 & 0xdf) != 0x45) goto LAB_0004dbf2;
LAB_0004dcac:
    local_2c[0] = pbVar4;
    iVar9 = FUN_0004d83c(local_2c,param_2);
    if (local_2c[0] == pbVar4) {
      return 0;
    }
    if (iVar9 < 0x3e9) {
      if (iVar9 < -1000) {
        bVar12 = true;
      }
      else {
        param_3 = param_3 + iVar9;
        bVar12 = false;
      }
      goto LAB_0004dbf4;
    }
    *param_1 = local_2c[0];
    if (uVar7 == 0 && uVar10 == 0) {
      return 0;
    }
LAB_0004dcd0:
    uVar7 = 0x7fffffff;
  }
  else {
    bVar2 = false;
    pbVar5 = local_2c[0];
    if (bVar1 == 0x2e) {
      uVar11 = 0;
      uVar7 = 0;
LAB_0004dce8:
      local_2c[0] = local_2c[0] + 1;
      if (param_2 <= local_2c[0]) goto LAB_0004dc98;
      iVar8 = 1;
      uVar10 = 0;
      do {
        pbVar5 = local_2c[0] + 1;
        bVar1 = *local_2c[0];
        uVar3 = 0;
        uVar6 = bVar1 - 9 & 0xff;
        if (uVar6 < 0x18) {
          uVar3 = 0x80001bU >> uVar6 & 1;
        }
        if ((char)bVar1 < '\x01') {
          uVar3 = 1;
        }
        if ((uVar3 != 0) || (9 < (byte)(&DAT_00052fb0)[bVar1])) break;
        if ((int)uVar10 < 0xccccccc) {
          uVar10 = uVar10 * 10 + (int)(char)(&DAT_00052fb0)[bVar1];
          if (uVar7 == 0 && 0 < param_3) {
            param_3 = param_3 + -1;
          }
          else {
            iVar8 = iVar8 * 10;
          }
        }
        local_2c[0] = pbVar5;
      } while (pbVar5 != param_2);
    }
    else {
LAB_0004dc6a:
      local_2c[0] = pbVar5;
      pbVar5 = local_2c[0];
      uVar7 = FUN_0004d83c(local_2c,param_2);
      if (pbVar5 == local_2c[0]) {
        return 0;
      }
      bVar12 = (int)uVar7 < 0x8000;
      if (bVar12) {
        uVar7 = uVar7 << 0x10;
      }
      uVar11 = (uint)!bVar12;
      if ((local_2c[0] < param_2) && (*local_2c[0] == 0x2e)) goto LAB_0004dce8;
LAB_0004dc98:
      iVar8 = 1;
      uVar10 = 0;
    }
    pbVar4 = local_2c[0] + 1;
    uVar3 = uVar10;
    if ((pbVar4 < param_2) && ((*local_2c[0] & 0xdf) == 0x45)) goto LAB_0004dcac;
LAB_0004dbf2:
    bVar12 = false;
    uVar10 = uVar3;
LAB_0004dbf4:
    *param_1 = local_2c[0];
    if (uVar7 == 0 && uVar10 == 0) {
      return 0;
    }
    if (uVar11 != 0) goto LAB_0004dcd0;
    if (bVar12) {
      return 0;
    }
    if (param_3 < 1) {
      for (; param_3 != 0; param_3 = param_3 + 1) {
        iVar9 = iVar8;
        if (iVar8 < 0xccccccc) {
          iVar9 = iVar8 * 10;
        }
        uVar7 = (int)uVar7 / 10;
        if (0xccccccb < iVar8) {
          uVar10 = uVar10 / 10;
        }
        if (uVar10 == 0 && uVar7 == 0) {
          return 0;
        }
        iVar8 = iVar9;
      }
    }
    else {
      do {
        if (0xccccccb < (int)uVar7) goto LAB_0004dcd0;
        uVar7 = uVar7 * 10;
        if ((int)uVar10 < 0xccccccc) {
          uVar10 = uVar10 * 10;
        }
        else {
          bVar12 = iVar8 == 1;
          iVar8 = iVar8 / 10;
          if (bVar12) goto LAB_0004dcd0;
        }
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
    if (uVar10 != 0) {
      iVar8 = FT_DivFix(uVar10,iVar8);
      uVar7 = uVar7 + iVar8;
      if (!bVar2) {
        return uVar7;
      }
      goto LAB_0004dcda;
    }
  }
  if (!bVar2) {
    return uVar7;
  }
LAB_0004dcda:
  return -uVar7;
}
