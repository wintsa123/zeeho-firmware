// 功能：实现 CRYPTO_gcm128_decrypt：处理相关业务逻辑；调用 CARRY4、FUN_0022d1ac、FUN_0022d314，操作全局量 LAB_0022e522、LAB_0022e4ca，根据条件分支处理，包含循环遍历。
// 名称：CRYPTO_gcm128_decrypt
// 地址：0x22e3bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 CRYPTO_gcm128_decrypt(int param_1,uint *param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  undefined4 uVar11;
  code *pcVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  uint local_44;
  uint *local_40;
  uint *local_3c;
  uint *local_38;
  uint local_34;

  uVar3 = *(uint *)(param_1 + 0x38) + param_4;
  uVar5 = *(int *)(param_1 + 0x3c) + (uint)CARRY4(*(uint *)(param_1 + 0x38),param_4);
  pcVar12 = *(code **)(param_1 + 0x170);
  bVar15 = uVar5 < 0x10;
  uVar11 = *(undefined4 *)(param_1 + 0x174);
  if (uVar5 == 0xf) {
    bVar15 = uVar3 < 0xffffffe1;
  }
  if (!bVar15) {
    return 0xffffffff;
  }
  *(uint *)(param_1 + 0x38) = uVar3;
  *(uint *)(param_1 + 0x3c) = uVar5;
  if (*(int *)(param_1 + 0x16c) != 0) {
    FUN_0022d1ac(param_1 + 0x40,param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x16c) = 0;
  }
  uVar3 = *(uint *)(param_1 + 0x168);
  uVar5 = *(uint *)(param_1 + 0xc);
  uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  local_44 = param_4;
  local_40 = param_2;
  local_3c = param_3;
  if (uVar3 != 0) {
    if (param_4 == 0) goto LAB_0022e522;
    do {
      iVar2 = param_1 + uVar3;
      local_40 = (uint *)((int)param_2 + 1);
      uVar8 = *param_2;
      uVar3 = uVar3 + 1 & 0xf;
      param_4 = param_4 - 1;
      local_3c = (uint *)((int)param_3 + 1);
      *(byte *)param_3 = *(byte *)(iVar2 + 0x10) ^ (byte)uVar8;
      *(byte *)(iVar2 + 0x40) = (byte)uVar8 ^ *(byte *)(iVar2 + 0x40);
      param_2 = local_40;
      param_3 = local_3c;
    } while (param_4 != 0 && uVar3 != 0);
    if (uVar3 != 0) goto LAB_0022e522;
    FUN_0022d1ac(param_1 + 0x40,param_1 + 0x60);
    local_44 = param_4;
  }
  if ((((uint)local_40 | (uint)local_3c) & 3) != 0) {
    uVar3 = 0;
    if (local_44 != 0) {
      puVar7 = (uint *)(local_44 + (int)local_40);
      uVar8 = 0;
      do {
        while (uVar3 = uVar8 + 1 & 0xf, uVar8 == 0) {
          uVar5 = uVar5 + 1;
          (*pcVar12)(param_1,param_1 + 0x10,uVar11);
          *(uint *)(param_1 + 0xc) =
               uVar5 >> 0x18 | (uVar5 >> 0x10 & 0xff) << 8 | (uVar5 >> 8 & 0xff) << 0x10 |
               uVar5 * 0x1000000;
          uVar8 = *local_40;
          *(byte *)local_3c = *(byte *)(param_1 + 0x10) ^ (byte)uVar8;
          *(byte *)(param_1 + 0x40) = (byte)uVar8 ^ *(byte *)(param_1 + 0x40);
LAB_0022e4ca:
          local_40 = (uint *)((int)local_40 + 1);
          local_3c = (uint *)((int)local_3c + 1);
          uVar8 = uVar3;
          if (puVar7 == local_40) goto LAB_0022e522;
        }
        iVar2 = uVar8 + param_1;
        uVar8 = *local_40;
        *(byte *)local_3c = (byte)uVar8 ^ *(byte *)(iVar2 + 0x10);
        *(byte *)(iVar2 + 0x40) = (byte)uVar8 ^ *(byte *)(iVar2 + 0x40);
        if (uVar3 != 0) goto LAB_0022e4ca;
        local_40 = (uint *)((int)local_40 + 1);
        local_3c = (uint *)((int)local_3c + 1);
        FUN_0022d1ac(param_1 + 0x40,param_1 + 0x60);
        uVar8 = uVar3;
      } while (puVar7 != local_40);
    }
LAB_0022e522:
    *(uint *)(param_1 + 0x168) = uVar3;
    return 0;
  }
  if (0xbff < local_44) {
    do {
      uVar3 = uVar5 + 0xc0;
      FUN_0022d314(param_1 + 0x40,param_1 + 0x60,local_40,0xc00);
      puVar10 = local_40;
      puVar7 = local_3c;
      do {
        uVar5 = uVar5 + 1;
        (*pcVar12)(param_1,param_1 + 0x10,uVar11);
        *(uint *)(param_1 + 0xc) =
             uVar5 >> 0x18 | (uVar5 >> 0x10 & 0xff) << 8 | (uVar5 >> 8 & 0xff) << 0x10 |
             uVar5 * 0x1000000;
        *puVar7 = *puVar10 ^ *(uint *)(param_1 + 0x10);
        puVar7[1] = puVar10[1] ^ *(uint *)(param_1 + 0x14);
        puVar7[2] = puVar10[2] ^ *(uint *)(param_1 + 0x18);
        puVar7[3] = puVar10[3] ^ *(uint *)(param_1 + 0x1c);
        puVar10 = puVar10 + 4;
        puVar7 = puVar7 + 4;
      } while (uVar5 != uVar3);
      local_3c = local_3c + 0x300;
      local_44 = local_44 - 0xc00;
      local_40 = local_40 + 0x300;
    } while (0xbff < local_44);
  }
  local_34 = 0;
  if ((local_44 & 0xfffffff0) == 0) {
    if (local_44 == 0) goto LAB_0022e72c;
    (*pcVar12)(param_1,param_1 + 0x10,uVar11);
  }
  else {
    FUN_0022d314(param_1 + 0x40,param_1 + 0x60,local_40);
    uVar8 = local_44 - 0x10 >> 4;
    puVar7 = local_3c + 4;
    uVar3 = uVar5;
    puVar10 = local_40;
    do {
      uVar3 = uVar3 + 1;
      puVar4 = puVar7 + 4;
      (*pcVar12)(param_1,param_1 + 0x10,uVar11);
      *(char *)(param_1 + 0xf) = (char)uVar3;
      *(char *)(param_1 + 0xe) = (char)(uVar3 >> 8);
      *(char *)(param_1 + 0xc) = (char)(uVar3 >> 0x18);
      *(char *)(param_1 + 0xd) = (char)(uVar3 >> 0x10);
      puVar7[-4] = *(uint *)(param_1 + 0x10) ^ *puVar10;
      puVar7[-3] = puVar10[1] ^ *(uint *)(param_1 + 0x14);
      puVar7[-2] = puVar10[2] ^ *(uint *)(param_1 + 0x18);
      puVar7[-1] = puVar10[3] ^ *(uint *)(param_1 + 0x1c);
      puVar7 = puVar4;
      puVar10 = puVar10 + 4;
    } while (puVar4 != local_3c + uVar8 * 4 + 8);
    uVar5 = uVar5 + 1 + uVar8;
    local_40 = local_40 + (uVar8 + 1) * 4;
    local_3c = local_3c + (uVar8 + 1) * 4;
    local_44 = local_44 & 0xf;
    if (local_44 == 0) goto LAB_0022e72c;
    (*pcVar12)(param_1,param_1 + 0x10,uVar11);
  }
  local_38 = (uint *)(param_1 + 0x40);
  iVar2 = uVar5 + 1;
  puVar7 = (uint *)(param_1 + 0x44);
  puVar10 = local_3c + 1;
  *(char *)(param_1 + 0xf) = (char)iVar2;
  bVar16 = local_3c <= puVar7;
  bVar15 = puVar7 == local_3c;
  if (bVar16 && !bVar15) {
    bVar16 = (uint *)(param_1 + 0x10) <= puVar10;
    bVar15 = puVar10 == (uint *)(param_1 + 0x10);
  }
  puVar4 = local_40 + 1;
  bVar17 = local_40 <= puVar7;
  bVar13 = puVar7 == local_40;
  if (bVar17 && !bVar13) {
    bVar17 = local_38 <= puVar4;
    bVar13 = puVar4 == local_38;
  }
  *(char *)(param_1 + 0xc) = (char)((uint)iVar2 >> 0x18);
  *(char *)(param_1 + 0xd) = (char)((uint)iVar2 >> 0x10);
  bVar18 = local_3c <= puVar4;
  bVar14 = puVar4 == local_3c;
  if (bVar18 && !bVar14) {
    bVar18 = local_40 <= puVar10;
    bVar14 = puVar10 == local_40;
  }
  *(char *)(param_1 + 0xe) = (char)((uint)iVar2 >> 8);
  uVar3 = local_44 - 1;
  if ((local_44 < 5 || (bVar16 && !bVar15 || bVar17 && !bVar13)) || bVar18 && !bVar14) {
    uVar5 = *local_40;
    *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) ^ (byte)uVar5;
    *(byte *)local_3c = (byte)uVar5 ^ *(byte *)(param_1 + 0x10);
    if (uVar3 == 0) {
      local_44 = 1;
    }
    else {
      bVar1 = *(byte *)((int)local_40 + 1);
      *(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) ^ bVar1;
      *(byte *)((int)local_3c + 1) = bVar1 ^ *(byte *)(param_1 + 0x11);
      if (local_44 != 2) {
        bVar1 = *(byte *)((int)local_40 + 2);
        *(byte *)(param_1 + 0x42) = *(byte *)(param_1 + 0x42) ^ bVar1;
        *(byte *)((int)local_3c + 2) = bVar1 ^ *(byte *)(param_1 + 0x12);
        if (local_44 != 3) {
          bVar1 = *(byte *)((int)local_40 + 3);
          *(byte *)(param_1 + 0x43) = *(byte *)(param_1 + 0x43) ^ bVar1;
          *(byte *)((int)local_3c + 3) = bVar1 ^ *(byte *)(param_1 + 0x13);
          if (local_44 != 4) {
            uVar3 = local_40[1];
            *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) ^ (byte)uVar3;
            *(byte *)(local_3c + 1) = (byte)uVar3 ^ *(byte *)(param_1 + 0x14);
            if (local_44 != 5) {
              bVar1 = *(byte *)((int)local_40 + 5);
              *(byte *)(param_1 + 0x45) = *(byte *)(param_1 + 0x45) ^ bVar1;
              *(byte *)((int)local_3c + 5) = bVar1 ^ *(byte *)(param_1 + 0x15);
              if (local_44 != 6) {
                bVar1 = *(byte *)((int)local_40 + 6);
                *(byte *)(param_1 + 0x46) = *(byte *)(param_1 + 0x46) ^ bVar1;
                *(byte *)((int)local_3c + 6) = bVar1 ^ *(byte *)(param_1 + 0x16);
                if (local_44 != 7) {
                  bVar1 = *(byte *)((int)local_40 + 7);
                  *(byte *)(param_1 + 0x47) = *(byte *)(param_1 + 0x47) ^ bVar1;
                  *(byte *)((int)local_3c + 7) = bVar1 ^ *(byte *)(param_1 + 0x17);
                  if (local_44 != 8) {
                    uVar3 = local_40[2];
                    *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) ^ (byte)uVar3;
                    *(byte *)(local_3c + 2) = (byte)uVar3 ^ *(byte *)(param_1 + 0x18);
                    if (local_44 != 9) {
                      bVar1 = *(byte *)((int)local_40 + 9);
                      *(byte *)(param_1 + 0x49) = *(byte *)(param_1 + 0x49) ^ bVar1;
                      *(byte *)((int)local_3c + 9) = bVar1 ^ *(byte *)(param_1 + 0x19);
                      if (local_44 != 10) {
                        bVar1 = *(byte *)((int)local_40 + 10);
                        *(byte *)(param_1 + 0x4a) = *(byte *)(param_1 + 0x4a) ^ bVar1;
                        *(byte *)((int)local_3c + 10) = bVar1 ^ *(byte *)(param_1 + 0x1a);
                        if (local_44 != 0xb) {
                          bVar1 = *(byte *)((int)local_40 + 0xb);
                          *(byte *)(param_1 + 0x4b) = *(byte *)(param_1 + 0x4b) ^ bVar1;
                          *(byte *)((int)local_3c + 0xb) = bVar1 ^ *(byte *)(param_1 + 0x1b);
                          if (local_44 != 0xc) {
                            uVar3 = local_40[3];
                            *(byte *)(param_1 + 0x4c) = *(byte *)(param_1 + 0x4c) ^ (byte)uVar3;
                            *(byte *)(local_3c + 3) = (byte)uVar3 ^ *(byte *)(param_1 + 0x1c);
                            if (local_44 != 0xd) {
                              bVar1 = *(byte *)((int)local_40 + 0xd);
                              *(byte *)(param_1 + 0x4d) = *(byte *)(param_1 + 0x4d) ^ bVar1;
                              *(byte *)((int)local_3c + 0xd) = bVar1 ^ *(byte *)(param_1 + 0x1d);
                              if (local_44 != 0xe) {
                                bVar1 = *(byte *)((int)local_40 + 0xe);
                                *(byte *)(param_1 + 0x4e) = *(byte *)(param_1 + 0x4e) ^ bVar1;
                                *(byte *)((int)local_3c + 0xe) = bVar1 ^ *(byte *)(param_1 + 0x1e);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    local_34 = 0;
    if (2 < uVar3) {
      uVar5 = *local_40;
      *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) ^ uVar5;
      *local_3c = uVar5 ^ *(uint *)(param_1 + 0x10);
      if (local_44 >> 2 != 1) {
        uVar5 = local_40[1];
        *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) ^ uVar5;
        local_3c[1] = uVar5 ^ *(uint *)(param_1 + 0x14);
        if (local_44 >> 2 == 3) {
          uVar5 = local_40[2];
          *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) ^ uVar5;
          local_3c[2] = uVar5 ^ *(uint *)(param_1 + 0x18);
        }
      }
      local_34 = local_44 & 0xfffffffc;
      uVar3 = uVar3 - local_34;
      if (local_34 == local_44) goto LAB_0022e728;
    }
    iVar6 = param_1 + local_34;
    bVar1 = *(byte *)((int)local_40 + local_34);
    iVar2 = local_34 + 1;
    *(byte *)(iVar6 + 0x40) = *(byte *)(iVar6 + 0x40) ^ bVar1;
    *(byte *)((int)local_3c + local_34) = bVar1 ^ *(byte *)(iVar6 + 0x10);
    if (uVar3 != 0) {
      iVar9 = param_1 + iVar2;
      bVar1 = *(byte *)((int)local_40 + iVar2);
      iVar6 = local_34 + 2;
      *(byte *)(iVar9 + 0x40) = *(byte *)(iVar9 + 0x40) ^ bVar1;
      *(byte *)((int)local_3c + iVar2) = bVar1 ^ *(byte *)(iVar9 + 0x10);
      if (uVar3 != 1) {
        iVar2 = param_1 + iVar6;
        bVar1 = *(byte *)((int)local_40 + iVar6);
        *(byte *)(iVar2 + 0x40) = *(byte *)(iVar2 + 0x40) ^ bVar1;
        *(byte *)((int)local_3c + iVar6) = bVar1 ^ *(byte *)(iVar2 + 0x10);
      }
    }
  }
LAB_0022e728:
  local_34 = local_44;
LAB_0022e72c:
  *(uint *)(param_1 + 0x168) = local_34;
  return 0;
}
