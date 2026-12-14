// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002ce30、FT_MulDiv、memset、FT_GlyphLoader_Rewind、FUN_0002eed8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00031b9c
// 地址：0x31b9c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_00031b9c(int param_1,int *param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  bool bVar15;
  uint local_424;
  undefined4 local_420;
  uint *local_41c;
  uint local_418;
  int local_40c;
  int local_408;
  uint local_3f4;
  int local_3f0;
  uint local_3ec;
  int local_3e8;
  int local_3e4;
  int local_3e0;
  uint local_3dc;
  int local_3d8;
  int local_3d4;
  int local_3d0;
  uint local_3cc;
  undefined4 local_3c8;
  undefined4 local_3c4;
  uint local_3c0;
  undefined4 *local_3bc;
  int local_3b8;
  undefined4 local_3b4;
  undefined4 uStack_3b0;
  uint local_3ac;
  undefined4 uStack_3a8;
  int local_3a4;
  int local_3a0;
  undefined2 local_38c;
  undefined1 local_38a;
  int local_388;
  undefined4 local_384;
  int local_380;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined1 local_db;
  uint local_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint local_34;
  int local_2c;

  iVar11 = *(int *)(param_1 + 4);
  iVar12 = *(int *)(iVar11 + 0x290);
  local_424 = param_3;
  if ((*(int *)(iVar12 + 0x5b0) == 0xffff) || (*(int *)(iVar12 + 0x48c) == 0)) {
    if (*(uint *)(iVar12 + 0xc) <= param_3) {
      return 6;
    }
  }
  else if (param_3 != 0) {
    if (*(uint *)(iVar12 + 0x490) < param_3) {
      return 6;
    }
    local_424 = (uint)*(ushort *)(*(int *)(iVar12 + 0x48c) + param_3 * 2);
    if (local_424 == 0) {
      return 6;
    }
  }
  if ((int)(param_4 << 0x15) < 0) {
    param_4 = param_4 | 3;
  }
  *(undefined4 *)(param_1 + 0xa4) = 0x10000;
  *(undefined4 *)(param_1 + 0xa8) = 0x10000;
  if (param_2 != (int *)0x0) {
    iVar9 = param_2[5];
    iVar6 = param_2[0xb];
    *(int *)(param_1 + 0xa4) = param_2[4];
    *(int *)(param_1 + 0xa8) = iVar9;
    if (iVar6 != -1) {
      iVar9 = *(int *)(*param_2 + 0x214);
      if (((*(int *)(iVar9 + 0x60) != 0) && (-1 < (int)(param_4 << 0x1c))) &&
         (iVar6 = (**(code **)(iVar9 + 0x48))
                            (iVar11,iVar6,local_424,param_4,*(undefined4 *)(*param_2 + 0x68),
                             param_1 + 0x4c,&local_3cc), iVar6 == 0)) {
        *(uint *)(param_1 + 0x18) = (local_3cc >> 0x10) << 6;
        *(uint *)(param_1 + 0x1c) = (local_3cc & 0xffff) << 6;
        *(uint *)(param_1 + 0x28) = (local_3c4 & 0xffff) << 6;
        *(int *)(param_1 + 0x24) = (int)local_3c8._2_2_ << 6;
        *(int *)(param_1 + 0x2c) = (int)local_3c4._2_2_ << 6;
        bVar15 = -1 < (int)(param_4 << 0x1b);
        if (bVar15) {
          *(int *)(param_1 + 100) = (int)(short)local_3c8;
          *(int *)(param_1 + 0x68) = (int)local_3c8._2_2_;
        }
        iVar12 = *(int *)(iVar11 + 0x214);
        *(int *)(param_1 + 0x20) = (int)(short)local_3c8 << 6;
        if (!bVar15) {
          *(int *)(param_1 + 100) = (int)local_3c4._2_2_;
          *(int *)(param_1 + 0x68) = (int)(short)local_3c0;
        }
        *(uint *)(param_1 + 0x34) = (local_3c0 >> 0x10) << 6;
        *(undefined4 *)(param_1 + 0x6c) = 0;
        *(int *)(param_1 + 0x30) = (int)(short)local_3c0 << 6;
        *(undefined4 *)(param_1 + 0x48) = 0x62697473;
        (**(code **)(iVar12 + 0x70))(iVar11,0,local_424,&local_3dc,&local_3ec);
        *(uint *)(param_1 + 0x38) = local_3ec & 0xffff;
        if ((*(char *)(iVar11 + 0x124) != '\0') && (*(short *)(iVar11 + 0x14a) != 0)) {
          (**(code **)(*(int *)(iVar11 + 0x214) + 0x70))(iVar11,1,local_424,&local_3dc,&local_3ec);
          *(uint *)(param_1 + 0x3c) = local_3ec & 0xffff;
          return 0;
        }
        if (*(short *)(iVar11 + 0x16c) == -1) {
          *(int *)(param_1 + 0x3c) = (int)*(short *)(iVar11 + 0xdc) - (int)*(short *)(iVar11 + 0xde)
          ;
          return 0;
        }
        *(int *)(param_1 + 0x3c) = (int)*(short *)(iVar11 + 0x1b2) - (int)*(short *)(iVar11 + 0x1b4)
        ;
        return 0;
      }
    }
  }
  if ((param_4 & 0x4000) != 0) {
    return 6;
  }
  if (*(int *)(iVar12 + 0x768) == 0) {
    local_3ec = *(uint *)(iVar12 + 0x55c);
    local_3e8 = *(int *)(iVar12 + 0x560);
    local_3e4 = *(int *)(iVar12 + 0x564);
    local_3e0 = *(int *)(iVar12 + 0x568);
    local_408 = *(int *)(iVar12 + 0x574);
    local_40c = *(int *)(iVar12 + 0x578);
    bVar15 = false;
  }
  else {
    uVar3 = FUN_0002ce30(iVar12 + 0xb6c,local_424);
    iVar6 = *(int *)(iVar12 + 0x570);
    if (*(uint *)(iVar12 + 0x768) <= uVar3) {
      uVar3 = *(uint *)(iVar12 + 0x768) - 1 & 0xff;
    }
    iVar14 = *(int *)(iVar12 + uVar3 * 4 + 0x76c);
    iVar9 = *(int *)(iVar14 + 0x44);
    local_3ec = *(uint *)(iVar14 + 0x30);
    local_3e8 = *(int *)(iVar14 + 0x34);
    local_3e4 = *(int *)(iVar14 + 0x38);
    local_3e0 = *(int *)(iVar14 + 0x3c);
    local_408 = *(int *)(iVar14 + 0x48);
    local_40c = *(int *)(iVar14 + 0x4c);
    if (iVar6 == iVar9) {
      bVar15 = false;
    }
    else {
      bVar15 = true;
      uVar7 = FT_MulDiv(*(undefined4 *)(param_1 + 0xa4),iVar6,iVar9);
      *(undefined4 *)(param_1 + 0xa4) = uVar7;
      uVar7 = FT_MulDiv(*(undefined4 *)(param_1 + 0xa8),iVar6,iVar9);
      *(undefined4 *)(param_1 + 0xa8) = uVar7;
    }
  }
  local_41c = &local_3ec;
  uVar3 = param_4 & 1 ^ 1;
  local_418 = ((param_4 ^ 2) & 3) >> 1;
  *(char *)(param_1 + 0xa0) = (char)local_418;
  *(char *)(param_1 + 0xa1) = (char)uVar3;
  *(undefined4 *)(param_1 + 0x48) = 0x6f75746c;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  iVar6 = *(int *)(iVar11 + 0x290);
  memset(&local_3cc,0,0x3a4);
  local_38c = 0x100;
  local_3cc = *(uint *)(iVar11 + 100);
  local_3c0 = **(int **)(param_1 + 0x9c);
  uVar5 = (uint)(param_2 != (int *)0x0);
  local_3bc = (undefined4 *)(local_3c0 + 0x14);
  local_3b8 = local_3c0 + 0x38;
  local_3c8 = iVar11;
  local_3c4 = param_1;
  FT_GlyphLoader_Rewind();
  local_388 = 0;
  local_384 = 0;
  if ((local_418 & uVar5) != 0) {
    local_384 = *(undefined4 *)param_2[10];
    local_388 = *(int *)(*(int *)(param_1 + 0x9c) + 0x24);
  }
  local_50 = *(uint *)(iVar6 + 0x5c);
  local_40 = *(undefined4 *)(iVar6 + 0x51c);
  local_3b4 = 0;
  uStack_3b0 = 0;
  local_3ac = 0;
  uStack_3a8 = 0;
  local_3a4 = 0;
  local_3a0 = 0;
  local_420 = 0;
  if (*(int *)(iVar6 + 0x558) != 1) {
    if (local_50 < 0x4d8) {
      local_420 = 0x6b;
    }
    else {
      local_420 = 0x46b;
      if (0x846b < local_50) {
        local_420 = 0x8000;
      }
    }
  }
  local_48 = local_420;
  if ((int)(param_4 << 0x17) < 0) {
    local_db = 1;
  }
  local_38a = 0;
  local_380 = iVar6;
  local_34 = (param_4 & 0xfffff) >> 0x10;
  uVar4 = FUN_0002eed8(*(undefined4 *)(iVar11 + 0x80),iVar11 + 0x290,local_424,&local_3f4,&local_3dc
                      );
  if (uVar4 != 0) {
    return uVar4;
  }
  iVar6 = *(int *)(local_3c8 + 0x290);
  if (*(int *)(iVar6 + 0x768) == 0) {
    local_2c = iVar6 + 0x52c;
  }
  else {
    uVar4 = FUN_0002ce30(iVar6 + 0xb6c,local_424);
    if (*(uint *)(iVar6 + 0x768) <= uVar4) {
      return 3;
    }
    local_2c = *(int *)(iVar6 + uVar4 * 4 + 0x76c);
    if (local_388 == 0) {
      uVar5 = 0;
    }
    if (uVar5 != 0) {
      local_384 = *(undefined4 *)(param_2[10] + uVar4 * 4 + 4);
    }
  }
  local_54 = *(uint *)(local_2c + 0x220);
  local_44 = *(undefined4 *)(local_2c + 0x238);
  local_4c = 0;
  if (*(int *)(local_380 + 0x558) != 1) {
    if (local_54 < 0x4d8) {
      local_4c = 0x6b;
    }
    else if (local_54 < 0x846c) {
      local_4c = 0x46b;
    }
    else {
      local_4c = 0x8000;
    }
  }
  local_e0 = *(undefined4 *)(local_2c + 0x214);
  local_e4 = *(undefined4 *)(local_2c + 0x210);
  uVar5 = FUN_00031364(&local_3cc,local_3f4,local_3dc);
  if ((uVar5 & 0xff) == 0xa4) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    local_418 = 0;
    uVar5 = FUN_00031364(&local_3cc,local_3f4,local_3dc);
    bVar15 = true;
  }
  FUN_0002fcac(*(undefined4 *)(iVar11 + 0x80),iVar11 + 0x290,&local_3f4,local_3dc);
  if (uVar5 != 0) {
    return uVar5;
  }
  piVar13 = *(int **)(*(int *)(iVar11 + 0x80) + 0x30);
  if (piVar13 == (int *)0x0) {
    if (*(int *)(iVar12 + 0x4b0) != 0) {
      *(int *)(param_1 + 0x88) =
           *(int *)(iVar12 + 0x4b4) + *(int *)(*(int *)(iVar12 + 0x4b0) + local_424 * 4) + -1;
      *(uint *)(param_1 + 0x8c) = local_3dc;
    }
    if (local_3c4 != 0) {
      uVar7 = local_3bc[1];
      uVar8 = local_3bc[2];
      uVar10 = local_3bc[3];
      *(undefined4 *)(local_3c4 + 0x6c) = *local_3bc;
      *(undefined4 *)(local_3c4 + 0x70) = uVar7;
      *(undefined4 *)(local_3c4 + 0x74) = uVar8;
      *(undefined4 *)(local_3c4 + 0x78) = uVar10;
      *(undefined4 *)(local_3c4 + 0x7c) = local_3bc[4];
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    if (local_3c4 != 0) {
      uVar7 = local_3bc[1];
      uVar8 = local_3bc[2];
      uVar10 = local_3bc[3];
      *(undefined4 *)(local_3c4 + 0x6c) = *local_3bc;
      *(undefined4 *)(local_3c4 + 0x70) = uVar7;
      *(undefined4 *)(local_3c4 + 0x74) = uVar8;
      *(undefined4 *)(local_3c4 + 0x78) = uVar10;
      *(undefined4 *)(local_3c4 + 0x7c) = local_3bc[4];
    }
    if (*(code **)(*piVar13 + 8) != (code *)0x0) {
      local_3d4 = local_3a4;
      local_3dc = local_3ac;
      local_3d8 = 0;
      local_3d0 = local_3a0;
      uVar5 = (**(code **)(*piVar13 + 8))(piVar13[1],local_424,0,&local_3dc);
      local_3ac = local_3dc;
      local_3a4 = local_3d4;
      local_3a0 = local_3d0;
      if (uVar5 != 0) {
        return uVar5;
      }
    }
  }
  if ((param_4 & 0x400) != 0) {
    iVar11 = *(int *)(param_1 + 0x9c);
    *(undefined4 *)(param_1 + 0x28) = local_e4;
    *(uint *)(param_1 + 0x20) = local_3ac;
    *(uint *)(iVar11 + 0xc) = local_3ec;
    *(int *)(iVar11 + 0x10) = local_3e8;
    *(int *)(iVar11 + 0x14) = local_3e4;
    *(int *)(iVar11 + 0x18) = local_3e0;
    *(undefined1 *)(iVar11 + 8) = 1;
    *(int *)(iVar11 + 0x1c) = local_408;
    *(int *)(iVar11 + 0x20) = local_40c;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x28) = local_e4;
  *(undefined4 *)(param_1 + 0x38) = local_e4;
  *(undefined1 *)(*(int *)(param_1 + 0x9c) + 8) = 0;
  if ((*(char *)(iVar11 + 0x124) == '\0') || (*(short *)(iVar11 + 0x14a) == 0)) {
    if (*(short *)(iVar11 + 0x16c) == -1) {
      bVar2 = false;
      uVar5 = (int)*(short *)(iVar11 + 0xdc) - (int)*(short *)(iVar11 + 0xde);
      *(uint *)(param_1 + 0x34) = uVar5;
    }
    else {
      bVar2 = false;
      uVar5 = (int)*(short *)(iVar11 + 0x1b2) - (int)*(short *)(iVar11 + 0x1b4);
      *(uint *)(param_1 + 0x34) = uVar5;
    }
  }
  else {
    local_3dc = local_3dc & 0xffff0000;
    bVar2 = true;
    local_3f4 = local_3f4 & 0xffff0000;
    (**(code **)(*(int *)(iVar11 + 0x214) + 0x70))(iVar11,1,local_424,&local_3f4,&local_3dc);
    uVar5 = local_3dc & 0xffff;
    *(int *)(param_1 + 0x30) = (int)(short)local_3f4;
    *(uint *)(param_1 + 0x34) = uVar5;
  }
  *(uint *)(param_1 + 0x3c) = uVar5;
  *(undefined4 *)(param_1 + 0x48) = 0x6f75746c;
  if (param_2 == (int *)0x0) {
    uVar7 = 4;
  }
  else if (*(ushort *)((int)param_2 + 0xe) < 0x18) {
    uVar7 = 0x104;
  }
  else {
    uVar7 = 4;
  }
  *(undefined4 *)(param_1 + 0x7c) = uVar7;
  if (((local_3ec != 0x10000) || (local_3e0 != 0x10000)) || (local_3e4 != 0 || local_3e8 != 0)) {
    FT_Outline_Transform(param_1 + 0x6c,local_41c);
  }
  if (local_40c != 0 || local_408 != 0) {
    FT_Outline_Translate(param_1 + 0x6c);
  }
  local_3f4 = *(uint *)(param_1 + 0x28);
  local_3f0 = 0;
  FT_Vector_Transform(&local_3f4,local_41c);
  uVar5 = local_3f4;
  local_3f0 = *(int *)(param_1 + 0x34);
  local_3f4 = 0;
  *(uint *)(param_1 + 0x28) = uVar5 + local_408;
  FT_Vector_Transform(&local_3f4,local_41c);
  *(int *)(param_1 + 0x34) = local_40c + local_3f0;
  if (uVar3 != 0 || bVar15) {
    iVar12 = *(int *)(param_1 + 0xa4);
    iVar11 = *(int *)(param_1 + 0xa8);
    if (((local_418 == 0) || (local_388 == 0)) && (0 < *(short *)(param_1 + 0x6e))) {
      iVar6 = *(int *)(param_1 + 0x70) + 8;
      iVar9 = iVar6 + *(short *)(param_1 + 0x6e) * 8;
      do {
        lVar1 = (longlong)iVar12 * (longlong)*(int *)(iVar6 + -8);
        lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
        *(uint *)(iVar6 + -8) = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
        lVar1 = (longlong)iVar11 * (longlong)*(int *)(iVar6 + -4);
        lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
        *(uint *)(iVar6 + -4) = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
        iVar6 = iVar6 + 8;
      } while (iVar9 != iVar6);
    }
    lVar1 = (longlong)iVar12 * (longlong)*(int *)(param_1 + 0x28);
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    *(uint *)(param_1 + 0x28) = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    lVar1 = (longlong)iVar11 * (longlong)(local_40c + local_3f0);
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    *(uint *)(param_1 + 0x34) = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  }
  FT_Outline_Get_CBox(param_1 + 0x6c,&local_3dc);
  *(int *)(param_1 + 0x24) = local_3d0;
  *(uint *)(param_1 + 0x20) = local_3dc;
  *(uint *)(param_1 + 0x18) = local_3d4 - local_3dc;
  *(int *)(param_1 + 0x1c) = local_3d0 - local_3d8;
  if (!bVar2) {
    if ((int)(param_4 << 0x1b) < 0) {
      ft_synthesize_vertical_metrics(param_1 + 0x18,*(undefined4 *)(param_1 + 0x34));
      return 0;
    }
    return 0;
  }
  *(uint *)(param_1 + 0x2c) = local_3dc - *(int *)(param_1 + 0x28) / 2;
  return 0;
}
