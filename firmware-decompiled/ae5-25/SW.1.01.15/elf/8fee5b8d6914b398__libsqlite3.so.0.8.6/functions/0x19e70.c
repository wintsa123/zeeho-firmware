// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019b18、VectorShiftRight、SBORROW4、FUN_00019bd0、CARRY4，操作全局量 LAB_00019eba、LAB_0001a182，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019e70
// 地址：0x19e70
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool FUN_00019e70(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint local_68;
  int iStack_64;
  byte *local_5c;
  byte *local_54;
  byte *local_48;
  byte *local_44;
  uint local_40;
  uint local_3c;
  undefined8 local_38;
  undefined8 local_30;

  local_40 = 0;
  local_3c = 0;
  pbVar8 = (byte *)*param_5;
  local_44 = (byte *)*param_6;
  local_54 = (byte *)*param_1;
  local_48 = pbVar8;
  if (*pbVar8 == 1) {
    local_48 = pbVar8 + 1;
    if ((int)((uint)pbVar8[1] << 0x18) < 0) {
      iVar6 = FUN_00019b18(local_48,&local_40);
    }
    else {
      iVar6 = 1;
      local_40 = (uint)pbVar8[1];
    }
    local_48 = local_48 + iVar6;
  }
  if (*local_44 == 1) {
    pbVar3 = local_44 + 1;
    pbVar8 = local_44 + 1;
    local_44 = pbVar3;
    if ((int)((uint)*pbVar8 << 0x18) < 0) {
      iVar6 = FUN_00019b18(pbVar3,&local_3c);
    }
    else {
      iVar6 = 1;
      local_3c = (uint)*pbVar8;
    }
    local_44 = local_44 + iVar6;
  }
  uVar15 = 0;
  uVar13 = VectorShiftRight(CONCAT44(param_2,param_2),0x20);
  uVar2 = local_40;
LAB_00019eba:
  while( true ) {
    bVar12 = SBORROW4(uVar2,local_3c);
    iVar6 = uVar2 - local_3c;
    uVar5 = local_3c;
    if (uVar2 == local_3c) break;
    while (iVar6 < 0 != bVar12) {
      bVar4 = *local_48;
      pbVar8 = local_48;
      if ((bVar4 & 0xfe) != 0) {
        do {
          bVar1 = bVar4 & 0x80;
          local_48 = local_48 + 1;
          bVar4 = *local_48;
          pbVar8 = local_48;
        } while (bVar1 != 0 || (bVar4 & 0xfe) != 0);
      }
      if (*pbVar8 == 0) goto LAB_0001a182;
      local_48 = pbVar8 + 1;
      if ((int)((uint)pbVar8[1] << 0x18) < 0) {
        iVar7 = FUN_00019b18(local_48,&local_40);
        uVar5 = local_3c;
      }
      else {
        iVar7 = 1;
        local_40 = (uint)pbVar8[1];
      }
      bVar12 = SBORROW4(local_40,uVar5);
      iVar6 = local_40 - uVar5;
      local_48 = local_48 + iVar7;
      uVar2 = local_40;
      if (local_40 == uVar5) goto LAB_00019f00;
    }
    bVar4 = *local_44;
    pbVar8 = local_44;
    if ((bVar4 & 0xfe) != 0) {
      do {
        bVar1 = bVar4 & 0x80;
        local_44 = local_44 + 1;
        bVar4 = *local_44;
        pbVar8 = local_44;
      } while (bVar1 != 0 || (bVar4 & 0xfe) != 0);
    }
    if (*pbVar8 == 0) goto LAB_0001a192;
    local_44 = pbVar8 + 1;
    if ((int)((uint)pbVar8[1] << 0x18) < 0) {
      iVar6 = FUN_00019b18(local_44,&local_3c);
      uVar2 = local_40;
    }
    else {
      iVar6 = 1;
      local_3c = (uint)pbVar8[1];
    }
    local_44 = local_44 + iVar6;
  }
LAB_00019f00:
  local_5c = local_54;
  if (uVar2 != 0) {
    *local_54 = 1;
    uVar5 = (int)local_40 >> 0x1f;
    uVar2 = local_40;
    local_5c = local_54 + 1;
    do {
      pbVar8 = local_5c;
      bVar4 = (byte)uVar2;
      uVar2 = uVar2 >> 7 | uVar5 << 0x19;
      uVar5 = uVar5 >> 7;
      local_5c = pbVar8 + 1;
      *pbVar8 = bVar4 | 0x80;
    } while (uVar2 != 0 || uVar5 != 0);
    *pbVar8 = bVar4 & 0x7f;
  }
  local_38 = uVar15;
  local_30 = uVar15;
  FUN_00019bd0(&local_48,&local_38);
  uVar14 = 0;
  local_38 = CONCAT44(local_38._4_4_ + -1 + (uint)(1 < (uint)local_38),(uint)local_38 - 2);
  FUN_00019bd0(&local_44,&local_30);
  uVar5 = (uint)local_30 - 2;
  iVar7 = local_30._4_4_ + -1 + (uint)(1 < (uint)local_30);
  local_30 = CONCAT44(iVar7,uVar5);
  uVar2 = (uint)local_38;
  iVar6 = local_38._4_4_;
  do {
    while( true ) {
      local_68 = (uint)uVar13;
      iStack_64 = (int)((ulonglong)uVar13 >> 0x20);
      uVar9 = local_68 + uVar2;
      iVar10 = iStack_64 + iVar6 + (uint)CARRY4(local_68,uVar2);
      pbVar8 = local_48;
      if (iVar10 != iVar7 || uVar9 != uVar5) break;
LAB_0001a00c:
      if (param_3 == 0) {
        uVar2 = uVar5;
        iVar6 = iVar7;
      }
      uVar5 = (uVar2 + 2) - (uint)uVar14;
      uVar9 = ((iVar6 + (uint)(0xfffffffd < uVar2)) - (int)((ulonglong)uVar14 >> 0x20)) -
              (uint)(uVar2 + 2 < (uint)uVar14);
      do {
        pbVar3 = local_5c;
        bVar4 = (byte)uVar5;
        uVar5 = uVar5 >> 7 | uVar9 << 0x19;
        uVar9 = uVar9 >> 7;
        local_5c = pbVar3 + 1;
        *pbVar3 = bVar4 | 0x80;
      } while (uVar5 != 0 || uVar9 != 0);
      *pbVar3 = bVar4 & 0x7f;
      uVar14 = CONCAT44(iVar6,uVar2);
      local_54 = (byte *)0x0;
      uVar2 = (uint)local_38;
      iVar6 = local_38._4_4_;
      uVar5 = (uint)local_30;
      iVar7 = local_30._4_4_;
      if (param_3 != 0) goto LAB_0001a064;
LAB_00019f98:
      iStack_64 = iStack_64 + iVar6 + (uint)CARRY4(local_68,uVar2);
      bVar12 = local_68 + uVar2 < uVar5;
      if ((int)((iStack_64 - iVar7) - (uint)bVar12) < 0 !=
          (SBORROW4(iStack_64,iVar7) != SBORROW4(iStack_64 - iVar7,(uint)bVar12)))
      goto LAB_0001a064;
LAB_00019fac:
      if ((*local_44 & 0xfe) == 0) {
        if (local_54 == (byte *)0x0) {
          local_54 = local_5c;
          bVar4 = *local_48;
        }
        else {
          bVar4 = *local_48;
        }
        if ((bVar4 & 0xfe) != 0) {
          do {
            bVar1 = bVar4 & 0x80;
            local_48 = local_48 + 1;
            bVar4 = *local_48;
            pbVar8 = local_48;
          } while (bVar1 != 0 || (bVar4 & 0xfe) != 0);
        }
        goto LAB_0001a0d6;
      }
      FUN_00019bd0(&local_44,&local_30);
      uVar5 = (uint)local_30 - 2;
      iVar7 = local_30._4_4_ + -1 + (uint)(1 < (uint)local_30);
      local_30 = CONCAT44(iVar7,uVar5);
      uVar2 = (uint)local_38;
      iVar6 = local_38._4_4_;
    }
    uVar11 = (param_4 ^ 1) & 1;
    if ((int)((iVar6 - iVar7) - (uint)(uVar2 < uVar5)) < 0 ==
        (SBORROW4(iVar6,iVar7) != SBORROW4(iVar6 - iVar7,(uint)(uVar2 < uVar5)))) {
      uVar11 = 0;
    }
    if ((int)((iVar10 - iVar7) - (uint)(uVar9 < uVar5)) < 0 !=
        (SBORROW4(iVar10,iVar7) != SBORROW4(iVar10 - iVar7,(uint)(uVar9 < uVar5)))) {
      uVar11 = 0;
    }
    if (uVar11 != 0) goto LAB_0001a00c;
    if (param_3 == 0) goto LAB_00019f98;
LAB_0001a064:
    if ((int)((iVar6 - iVar7) - (uint)(uVar2 < uVar5)) < 0 ==
        (SBORROW4(iVar6,iVar7) != SBORROW4(iVar6 - iVar7,(uint)(uVar2 < uVar5)))) goto LAB_00019fac;
    if ((*local_48 & 0xfe) == 0) break;
    FUN_00019bd0(&local_48,&local_38);
    uVar2 = (uint)local_38 - 2;
    iVar6 = local_38._4_4_ + -1 + (uint)(1 < (uint)local_38);
    local_38 = CONCAT44(iVar6,uVar2);
    uVar5 = (uint)local_30;
    iVar7 = local_30._4_4_;
  } while( true );
  if (local_54 == (byte *)0x0) {
    local_54 = local_5c;
  }
LAB_0001a0d6:
  bVar4 = *local_44;
  if ((bVar4 & 0xfe) != 0) {
    do {
      bVar1 = bVar4 & 0x80;
      local_44 = local_44 + 1;
      bVar4 = *local_44;
    } while (bVar1 != 0 || (bVar4 & 0xfe) != 0);
  }
  if ((*pbVar8 == 0) || (*local_44 == 0)) {
LAB_0001a182:
    bVar4 = *local_44;
    local_48 = pbVar8;
    pbVar8 = local_44;
    if (bVar4 != 0) {
      do {
        bVar1 = bVar4 & 0x80;
        pbVar8 = pbVar8 + 1;
        bVar4 = *pbVar8;
      } while (bVar1 != 0 || bVar4 != 0);
    }
LAB_0001a192:
    bVar4 = *local_48;
    if (bVar4 != 0) {
      do {
        bVar1 = bVar4 & 0x80;
        local_48 = local_48 + 1;
        bVar4 = *local_48;
      } while (bVar1 != 0 || bVar4 != 0);
    }
    *param_5 = local_48 + 1;
    *param_6 = pbVar8 + 1;
    pbVar8 = (byte *)*param_1;
    if (pbVar8 != local_54) {
      *local_54 = 0;
      *param_1 = local_54 + 1;
    }
    return pbVar8 != local_54;
  }
  local_48 = pbVar8 + 1;
  if ((int)((uint)pbVar8[1] << 0x18) < 0) {
    iVar6 = FUN_00019b18(local_48,&local_40);
    pbVar3 = local_44;
  }
  else {
    iVar6 = 1;
    pbVar3 = local_44;
    local_40 = (uint)pbVar8[1];
  }
  local_48 = local_48 + iVar6;
  local_44 = pbVar3 + 1;
  if ((int)((uint)pbVar3[1] << 0x18) < 0) {
    iVar6 = FUN_00019b18(local_44,&local_3c);
  }
  else {
    iVar6 = 1;
    local_3c = (uint)pbVar3[1];
  }
  local_44 = local_44 + iVar6;
  uVar2 = local_40;
  goto LAB_00019eba;
}
