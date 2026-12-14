// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 LZCOUNT、FUN_00036c28、FUN_0002b5a8、FUN_00025a58、FUN_0002a6a8，操作全局量 LAB_0002bfe0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002bf30
// 地址：0x2bf30
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002bf30(uint *param_1,uint *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  longlong lVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar6;
  uint *puVar5;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint *puVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  uint auStack_c8 [8];
  undefined4 local_a8;
  uint *local_a4;
  int local_a0;
  undefined4 *local_9c;
  uint *local_98;
  int local_94;
  uint local_90;
  uint *local_8c;
  int local_88 [4];
  undefined4 auStack_78 [4];
  int aiStack_68 [4];
  undefined1 auStack_58 [16];
  uint local_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  local_90 = param_1[0x47f];
  local_a8 = param_3;
  local_a0 = param_4;
  local_8c = param_2;
  if ((int)local_90 < 1) {
    local_9c = auStack_78;
  }
  else {
    uVar8 = 0x1ffffff;
    local_98 = param_2 + local_90;
    puVar5 = param_2;
    do {
      puVar6 = puVar5 + 1;
      if ((int)*puVar5 <= (int)uVar8) {
        uVar8 = *puVar5;
      }
      puVar5 = puVar6;
    } while (local_98 != puVar6);
    local_9c = auStack_78;
    local_94 = LZCOUNT((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f));
    iVar9 = uVar8 << (local_94 - 1U & 0xff);
    local_94 = local_94 + 0x1c;
    puVar11 = local_9c;
    piVar12 = aiStack_68;
    piVar15 = local_88;
    local_a4 = param_1;
    do {
      puVar5 = param_2 + 1;
      uVar8 = *param_2;
      uVar14 = LZCOUNT((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f)) - 1;
      iVar7 = uVar8 << (uVar14 & 0xff);
      sVar2 = FUN_00036c28(0x1fffffff,iVar7 >> 0x10);
      iVar17 = local_94 - uVar14;
      iVar4 = (int)((ulonglong)((longlong)iVar9 * (longlong)sVar2) >> 0x10);
      lVar1 = (longlong)iVar7 * (longlong)iVar4;
      iVar7 = (int)lVar1;
      iVar4 = (int)((uint6)((int6)(iVar9 + (int)((ulonglong)lVar1 >> 0x20) * -8) * (int6)sVar2 +
                           (int6)iVar4 * 0x10000) >> 0x10);
      uVar8 = iVar17 - 0xe;
      if ((int)uVar8 < 0) {
        uVar8 = 0xe - iVar17;
        iVar17 = -0x80000000 >> (uVar8 & 0xff);
        iVar7 = 0x7fffffff >> (uVar8 & 0xff);
        if (iVar7 < iVar17) {
          if (iVar17 < iVar4) {
          }
          else {
            iVar17 = iVar4;
            if (iVar4 < iVar7) {
              iVar17 = iVar7;
            }
          }
        }
        else {
          if (iVar4 <= iVar7) {
            if (iVar4 < iVar17) {
              iVar4 = iVar17;
            }
            iVar4 = iVar4 << (uVar8 & 0xff);
            goto LAB_0002bfe0;
          }
          iVar17 = iVar7;
        }
        iVar4 = iVar17 << (uVar8 & 0xff);
LAB_0002bfe0:
        if (iVar4 < 0x16b) {
          iVar4 = 0x16b;
        }
        sVar2 = (short)iVar4;
        uVar3 = FUN_00036c28(0x10000,iVar4,iVar7);
      }
      else {
        if ((int)uVar8 < 0x20) {
          iVar4 = iVar4 >> (uVar8 & 0xff);
          goto LAB_0002bfe0;
        }
        sVar2 = 0x16b;
        uVar3 = 0xb4;
        iVar4 = 0x16b;
      }
      *piVar12 = (int)((ulonglong)((longlong)iVar4 * (longlong)sVar2) >> 0x10) >> 1;
      *piVar15 = iVar4;
      *puVar11 = uVar3;
      param_2 = puVar5;
      puVar11 = puVar11 + 1;
      piVar12 = piVar12 + 1;
      piVar15 = piVar15 + 1;
    } while (local_98 != puVar5);
    param_1 = local_a4;
  }
  uVar3 = local_a8;
  uVar8 = param_1[0x48e];
  iVar9 = -((local_90 * uVar8 + param_1[0x480]) * 2 + 7 & 0xfffffff8);
  iVar4 = (int)auStack_c8 + iVar9 + 0x20;
  if (*(char *)((int)param_1 + 0x12bd) == '\x02') {
    puVar6 = local_8c + 0x14;
    puVar13 = local_8c + 0x1f;
    iVar7 = -(local_90 * 100 + 7 & 0xfffffff8);
    local_98 = (uint *)((int)auStack_c8 + iVar9);
    *(uint *)((int)auStack_c8 + iVar7 + iVar9 + 0x18) = param_1[0x501];
    local_94 = (int)auStack_c8 + iVar7 + iVar9 + 0x20;
    *(undefined1 **)((int)auStack_c8 + iVar7 + iVar9 + 0x14) = auStack_58;
    uVar8 = param_1[0x482];
    *(uint *)((int)auStack_c8 + iVar7 + iVar9 + 0xc) = local_90;
    iVar17 = local_94;
    *(uint *)((int)auStack_c8 + iVar7 + iVar9 + 0x10) = uVar8;
    *(uint *)((int)auStack_c8 + iVar7 + iVar9 + 8) = param_1[0x481];
    *(int **)((int)auStack_c8 + iVar7 + iVar9 + 4) = aiStack_68;
    puVar5 = local_8c + 0x7c;
    *(uint **)((int)auStack_c8 + iVar7 + iVar9) = puVar13;
    FUN_0002b5a8(puVar6,iVar17,puVar5,uVar3);
    *(uint *)((int)auStack_c8 + iVar7 + iVar9 + 0x10) = param_1[0x501];
    *(uint *)((int)auStack_c8 + iVar7 + iVar9 + 0xc) = param_1[0x47f];
    *(uint *)((int)auStack_c8 + iVar7 + iVar9 + 8) = param_1[0x492];
    *(uint *)((int)auStack_c8 + iVar7 + iVar9 + 4) = param_1[0x493];
    *(int *)((int)auStack_c8 + iVar7 + iVar9) = local_94;
    FUN_00025a58(puVar6,param_1 + 0x4a9,param_1 + 0x4b0,param_1 + 0x494);
    FUN_0002a6a8(param_1,local_8c,param_5);
    uVar8 = param_1[0x48e];
    *(uint *)((int)auStack_c8 + iVar7 + iVar9 + 0xc) = uVar8;
    iVar17 = local_a0 + uVar8 * -2;
    *(uint *)((int)auStack_c8 + iVar7 + iVar9 + 8) = param_1[0x47f];
    uVar8 = param_1[0x481];
    *(int **)((int)auStack_c8 + iVar7 + iVar9) = local_88;
    *(uint *)((int)auStack_c8 + iVar7 + iVar9 + 4) = uVar8;
    FUN_0002a5a8(iVar4,iVar17,puVar6,puVar13);
    puVar5 = local_98;
  }
  else {
    iVar7 = local_a0 + uVar8 * -2;
    if (0 < (int)local_90) {
      puVar5 = param_1 + 0x47f;
      iVar17 = param_1[0x481] + uVar8;
      iVar10 = 0;
      local_98 = param_1;
      local_94 = iVar4;
      do {
        piVar12 = local_88 + iVar10;
        iVar10 = iVar10 + 1;
        FUN_0002feb8(iVar4,iVar7,*piVar12,iVar17);
        iVar17 = param_1[0x48e] + param_1[0x481];
        iVar7 = iVar7 + param_1[0x481] * 2;
        iVar4 = iVar4 + iVar17 * 2;
      } while (iVar10 < (int)*puVar5);
      param_1 = local_98;
      iVar4 = local_94;
      local_90 = *puVar5;
    }
    puVar5 = local_8c;
    memset(local_8c + 0x14,0,local_90 * 10);
    puVar5[0x7c] = 0;
    param_1[0x494] = 0;
    puVar5 = (uint *)((int)auStack_c8 + iVar9);
  }
  puVar6 = local_8c;
  if (param_1[0x496] == 0) {
    uVar8 = FUN_000286d0((int)((uint6)((int6)(int)local_8c[0x7c] * 0x5555 + 0x8000000) >> 0x10));
    lVar1 = (longlong)(int)((uint6)((int6)(short)puVar6[0x79] * 0x30000 + 0x100000000) >> 0x10) *
            10000;
    uVar14 = (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + ((uint)lVar1 >> 0x10);
    uVar16 = LZCOUNT((uVar14 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f)) - 1;
    iVar10 = uVar14 << (uVar16 & 0xff);
    iVar9 = LZCOUNT((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f));
    iVar17 = uVar8 << (iVar9 - 1U & 0xff);
    sVar2 = FUN_00036c28(0x1fffffff,iVar10 >> 0x10);
    iVar7 = (iVar9 + 0x1c) - uVar16;
    iVar9 = (int)((ulonglong)((longlong)iVar17 * (longlong)sVar2) >> 0x10);
    uVar8 = iVar7 - 0xe;
    iVar9 = (int)((uint6)((int6)(iVar17 + (int)((ulonglong)((longlong)iVar10 * (longlong)iVar9) >>
                                               0x20) * -8) * (int6)sVar2 + (int6)iVar9 * 0x10000) >>
                 0x10);
    if ((int)uVar8 < 0) {
      uVar8 = 0xe - iVar7;
      iVar17 = -0x80000000 >> (uVar8 & 0xff);
      iVar7 = 0x7fffffff >> (uVar8 & 0xff);
      if (iVar7 < iVar17) {
        if (iVar17 < iVar9) {
          iVar9 = iVar17;
        }
        else if (iVar9 < iVar7) {
          iVar9 = iVar7;
        }
      }
      else if (iVar7 < iVar9) {
        iVar9 = iVar7;
      }
      else if (iVar9 < iVar17) {
        iVar9 = iVar17;
      }
      iVar7 = iVar9 << (uVar8 & 0xff);
    }
    else {
      iVar7 = 0;
      if ((int)uVar8 < 0x20) {
        iVar7 = iVar9 >> (uVar8 & 0xff);
      }
    }
  }
  else {
    iVar7 = 0xa3d70a;
  }
  puVar13 = local_8c + 4;
  FUN_0002b360(param_1,&local_48,iVar4,iVar7);
  FUN_00026648(param_1,puVar13,&local_48,param_1 + 0x46b);
  puVar5[4] = param_1[0x501];
  puVar6 = local_8c;
  puVar5[3] = param_1[0x48e];
  puVar5[2] = param_1[0x47f];
  puVar5[1] = param_1[0x481];
  *puVar5 = (uint)local_9c;
  FUN_0002dc88(puVar6 + 0x7d,puVar6 + 0x81,iVar4,puVar13);
  param_1[0x46b] = local_48;
  param_1[0x46c] = uStack_44;
  param_1[0x46d] = uStack_40;
  param_1[0x46e] = uStack_3c;
  param_1[0x46f] = local_38;
  param_1[0x470] = uStack_34;
  param_1[0x471] = uStack_30;
  param_1[0x472] = uStack_2c;
  return;
}
