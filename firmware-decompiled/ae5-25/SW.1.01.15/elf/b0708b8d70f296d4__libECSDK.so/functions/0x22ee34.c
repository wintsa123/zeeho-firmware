// 功能：实现 CRYPTO_gcm128_decrypt_ctr32：处理相关业务逻辑；调用 CARRY4、FUN_0022d1ac、FUN_0022d314，操作全局量 LAB_0022eeb8、LAB_0022f09e，根据条件分支处理，包含循环遍历。
// 名称：CRYPTO_gcm128_decrypt_ctr32
// 地址：0x22ee34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
CRYPTO_gcm128_decrypt_ctr32(int param_1,uint *param_2,uint *param_3,uint param_4,code *param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  uint *local_2c;

  uVar6 = *(undefined4 *)(param_1 + 0x174);
  uVar2 = *(uint *)(param_1 + 0x38) + param_4;
  uVar3 = *(int *)(param_1 + 0x3c) + (uint)CARRY4(*(uint *)(param_1 + 0x38),param_4);
  bVar10 = uVar3 < 0x10;
  if (uVar3 == 0xf) {
    bVar10 = uVar2 < 0xffffffe1;
  }
  if (!bVar10) {
    return 0xffffffff;
  }
  *(uint *)(param_1 + 0x38) = uVar2;
  *(uint *)(param_1 + 0x3c) = uVar3;
  if (*(int *)(param_1 + 0x16c) != 0) {
    FUN_0022d1ac(param_1 + 0x40,param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x16c) = 0;
  }
  uVar3 = *(uint *)(param_1 + 0x168);
  uVar2 = *(uint *)(param_1 + 0xc);
  uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  local_2c = param_3;
  if (uVar3 != 0) {
    if (param_4 == 0) {
LAB_0022eeb8:
      *(uint *)(param_1 + 0x168) = uVar3;
      return 0;
    }
    puVar5 = param_2;
    do {
      iVar7 = param_1 + uVar3;
      param_2 = (uint *)((int)puVar5 + 1);
      uVar8 = *puVar5;
      uVar3 = uVar3 + 1 & 0xf;
      param_4 = param_4 - 1;
      local_2c = (uint *)((int)param_3 + 1);
      *(byte *)param_3 = *(byte *)(iVar7 + 0x10) ^ (byte)uVar8;
      *(byte *)(iVar7 + 0x40) = (byte)uVar8 ^ *(byte *)(iVar7 + 0x40);
      puVar5 = param_2;
      param_3 = local_2c;
    } while (param_4 != 0 && uVar3 != 0);
    if (uVar3 != 0) goto LAB_0022eeb8;
    FUN_0022d1ac(param_1 + 0x40,param_1 + 0x60);
  }
  if (0xbff < param_4) {
    do {
      FUN_0022d314(param_1 + 0x40,param_1 + 0x60,param_2,0xc00);
      uVar2 = uVar2 + 0xc0;
      (*param_5)(param_2,local_2c,0xc0,uVar6,param_1);
      param_4 = param_4 - 0xc00;
      local_2c = local_2c + 0x300;
      param_2 = param_2 + 0x300;
      *(uint *)(param_1 + 0xc) =
           uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 |
           uVar2 * 0x1000000;
    } while (0xbff < param_4);
  }
  uVar3 = param_4 & 0xfffffff0;
  puVar5 = param_2;
  if (uVar3 != 0) {
    uVar8 = param_4 >> 4;
    FUN_0022d314(param_1 + 0x40,param_1 + 0x60,param_2,uVar3);
    uVar2 = uVar2 + uVar8;
    param_4 = param_4 - uVar3;
    puVar5 = (uint *)((int)param_2 + uVar3);
    (*param_5)(param_2,local_2c,uVar8,uVar6,param_1);
    local_2c = (uint *)((int)local_2c + uVar3);
    *(uint *)(param_1 + 0xc) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 |
         uVar2 * 0x1000000;
  }
  if (param_4 != 0) {
    iVar7 = uVar2 + 1;
    (**(code **)(param_1 + 0x170))(param_1,(uint *)(param_1 + 0x10),uVar6);
    *(char *)(param_1 + 0xf) = (char)iVar7;
    *(char *)(param_1 + 0xc) = (char)((uint)iVar7 >> 0x18);
    uVar2 = param_4 - 1;
    *(char *)(param_1 + 0xd) = (char)((uint)iVar7 >> 0x10);
    *(char *)(param_1 + 0xe) = (char)((uint)iVar7 >> 8);
    if ((param_4 < 5 ||
        ((uint *)(param_1 + 0x40) < puVar5 + 1 && puVar5 < (uint *)(param_1 + 0x44) ||
        (uint *)(param_1 + 0x10) < local_2c + 1 && local_2c < (uint *)(param_1 + 0x44))) ||
        local_2c < puVar5 + 1 && puVar5 < local_2c + 1) {
      uVar3 = *puVar5;
      *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) ^ (byte)uVar3;
      *(byte *)local_2c = (byte)uVar3 ^ *(byte *)(param_1 + 0x10);
      if (uVar2 == 0) {
        param_4 = 1;
      }
      else {
        bVar1 = *(byte *)((int)puVar5 + 1);
        *(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) ^ bVar1;
        *(byte *)((int)local_2c + 1) = bVar1 ^ *(byte *)(param_1 + 0x11);
        if (param_4 != 2) {
          bVar1 = *(byte *)((int)puVar5 + 2);
          *(byte *)(param_1 + 0x42) = *(byte *)(param_1 + 0x42) ^ bVar1;
          *(byte *)((int)local_2c + 2) = bVar1 ^ *(byte *)(param_1 + 0x12);
          if (param_4 != 3) {
            bVar1 = *(byte *)((int)puVar5 + 3);
            *(byte *)(param_1 + 0x43) = *(byte *)(param_1 + 0x43) ^ bVar1;
            *(byte *)((int)local_2c + 3) = bVar1 ^ *(byte *)(param_1 + 0x13);
            if (param_4 != 4) {
              uVar2 = puVar5[1];
              *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) ^ (byte)uVar2;
              *(byte *)(local_2c + 1) = (byte)uVar2 ^ *(byte *)(param_1 + 0x14);
              if (param_4 != 5) {
                bVar1 = *(byte *)((int)puVar5 + 5);
                *(byte *)(param_1 + 0x45) = *(byte *)(param_1 + 0x45) ^ bVar1;
                *(byte *)((int)local_2c + 5) = bVar1 ^ *(byte *)(param_1 + 0x15);
                if (param_4 != 6) {
                  bVar1 = *(byte *)((int)puVar5 + 6);
                  *(byte *)(param_1 + 0x46) = *(byte *)(param_1 + 0x46) ^ bVar1;
                  *(byte *)((int)local_2c + 6) = bVar1 ^ *(byte *)(param_1 + 0x16);
                  if (param_4 != 7) {
                    bVar1 = *(byte *)((int)puVar5 + 7);
                    *(byte *)(param_1 + 0x47) = *(byte *)(param_1 + 0x47) ^ bVar1;
                    *(byte *)((int)local_2c + 7) = bVar1 ^ *(byte *)(param_1 + 0x17);
                    if (param_4 != 8) {
                      uVar2 = puVar5[2];
                      *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) ^ (byte)uVar2;
                      *(byte *)(local_2c + 2) = (byte)uVar2 ^ *(byte *)(param_1 + 0x18);
                      if (param_4 != 9) {
                        bVar1 = *(byte *)((int)puVar5 + 9);
                        *(byte *)(param_1 + 0x49) = *(byte *)(param_1 + 0x49) ^ bVar1;
                        *(byte *)((int)local_2c + 9) = bVar1 ^ *(byte *)(param_1 + 0x19);
                        if (param_4 != 10) {
                          bVar1 = *(byte *)((int)puVar5 + 10);
                          *(byte *)(param_1 + 0x4a) = *(byte *)(param_1 + 0x4a) ^ bVar1;
                          *(byte *)((int)local_2c + 10) = bVar1 ^ *(byte *)(param_1 + 0x1a);
                          if (param_4 != 0xb) {
                            bVar1 = *(byte *)((int)puVar5 + 0xb);
                            *(byte *)(param_1 + 0x4b) = *(byte *)(param_1 + 0x4b) ^ bVar1;
                            *(byte *)((int)local_2c + 0xb) = bVar1 ^ *(byte *)(param_1 + 0x1b);
                            if (param_4 != 0xc) {
                              uVar2 = puVar5[3];
                              *(byte *)(param_1 + 0x4c) = *(byte *)(param_1 + 0x4c) ^ (byte)uVar2;
                              *(byte *)(local_2c + 3) = (byte)uVar2 ^ *(byte *)(param_1 + 0x1c);
                              if (param_4 != 0xd) {
                                bVar1 = *(byte *)((int)puVar5 + 0xd);
                                *(byte *)(param_1 + 0x4d) = *(byte *)(param_1 + 0x4d) ^ bVar1;
                                *(byte *)((int)local_2c + 0xd) = bVar1 ^ *(byte *)(param_1 + 0x1d);
                                if (param_4 != 0xe) {
                                  bVar1 = *(byte *)((int)puVar5 + 0xe);
                                  *(byte *)(param_1 + 0x4e) = *(byte *)(param_1 + 0x4e) ^ bVar1;
                                  *(byte *)((int)local_2c + 0xe) = bVar1 ^ *(byte *)(param_1 + 0x1e)
                                  ;
                                  if (param_4 != 0xf) {
                                    bVar1 = *(byte *)((int)puVar5 + 0xf);
                                    *(byte *)(param_1 + 0x4f) = *(byte *)(param_1 + 0x4f) ^ bVar1;
                                    *(byte *)((int)local_2c + 0xf) =
                                         bVar1 ^ *(byte *)(param_1 + 0x1f);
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
    }
    else {
      if (uVar2 < 3) {
        uVar3 = 0;
      }
      else {
        uVar3 = *puVar5;
        uVar8 = param_4 >> 2;
        *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) ^ uVar3;
        *local_2c = uVar3 ^ *(uint *)(param_1 + 0x10);
        if (uVar8 != 1) {
          uVar3 = puVar5[1];
          *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) ^ uVar3;
          local_2c[1] = uVar3 ^ *(uint *)(param_1 + 0x14);
          if (uVar8 != 2) {
            uVar3 = puVar5[2];
            *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) ^ uVar3;
            local_2c[2] = *(uint *)(param_1 + 0x18) ^ uVar3;
            if (uVar8 != 3) {
              uVar3 = puVar5[3];
              *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) ^ uVar3;
              local_2c[3] = uVar3 ^ *(uint *)(param_1 + 0x1c);
            }
          }
        }
        uVar3 = param_4 & 0xfffffffc;
        uVar2 = uVar2 - uVar3;
        if (param_4 == uVar3) goto LAB_0022f09e;
      }
      iVar7 = param_1 + uVar3;
      bVar1 = *(byte *)((int)puVar5 + uVar3);
      iVar9 = uVar3 + 1;
      *(byte *)(iVar7 + 0x40) = bVar1 ^ *(byte *)(iVar7 + 0x40);
      *(byte *)((int)local_2c + uVar3) = bVar1 ^ *(byte *)(iVar7 + 0x10);
      if (uVar2 != 0) {
        iVar7 = param_1 + iVar9;
        bVar1 = *(byte *)((int)puVar5 + iVar9);
        iVar4 = uVar3 + 2;
        *(byte *)(iVar7 + 0x40) = bVar1 ^ *(byte *)(iVar7 + 0x40);
        *(byte *)((int)local_2c + iVar9) = bVar1 ^ *(byte *)(iVar7 + 0x10);
        if (uVar2 != 1) {
          iVar7 = param_1 + iVar4;
          bVar1 = *(byte *)((int)puVar5 + iVar4);
          *(byte *)(iVar7 + 0x40) = *(byte *)(iVar7 + 0x40) ^ bVar1;
          *(byte *)((int)local_2c + iVar4) = bVar1 ^ *(byte *)(iVar7 + 0x10);
        }
      }
    }
  }
LAB_0022f09e:
  *(uint *)(param_1 + 0x168) = param_4;
  return 0;
}
