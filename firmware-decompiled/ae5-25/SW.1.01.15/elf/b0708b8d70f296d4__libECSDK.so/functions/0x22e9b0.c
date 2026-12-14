// 功能：实现 CRYPTO_gcm128_encrypt_ctr32：转换、编码或序列化数据；调用 CARRY4、FUN_0022d1ac、FUN_0022d314，操作全局量 LAB_0022ea36、LAB_0022ec60，根据条件分支处理，包含循环遍历。
// 名称：CRYPTO_gcm128_encrypt_ctr32
// 地址：0x22e9b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
CRYPTO_gcm128_encrypt_ctr32(int param_1,uint *param_2,uint *param_3,uint param_4,code *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  int iVar9;
  bool bVar10;
  uint *local_2c;

  uVar8 = *(undefined4 *)(param_1 + 0x174);
  uVar1 = *(uint *)(param_1 + 0x38) + param_4;
  uVar3 = *(int *)(param_1 + 0x3c) + (uint)CARRY4(*(uint *)(param_1 + 0x38),param_4);
  bVar10 = uVar3 < 0x10;
  if (uVar3 == 0xf) {
    bVar10 = uVar1 < 0xffffffe1;
  }
  if (!bVar10) {
    return 0xffffffff;
  }
  *(uint *)(param_1 + 0x38) = uVar1;
  *(uint *)(param_1 + 0x3c) = uVar3;
  if (*(int *)(param_1 + 0x16c) != 0) {
    FUN_0022d1ac(param_1 + 0x40,param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x16c) = 0;
  }
  uVar1 = *(uint *)(param_1 + 0x168);
  uVar3 = *(uint *)(param_1 + 0xc);
  uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  local_2c = param_2;
  if (uVar1 != 0) {
    if (param_4 == 0) {
LAB_0022ea36:
      *(uint *)(param_1 + 0x168) = uVar1;
      return 0;
    }
    puVar7 = param_3;
    do {
      iVar2 = param_1 + uVar1;
      local_2c = (uint *)((int)param_2 + 1);
      uVar1 = uVar1 + 1 & 0xf;
      bVar4 = (byte)*param_2 ^ *(byte *)(iVar2 + 0x10);
      param_4 = param_4 - 1;
      param_3 = (uint *)((int)puVar7 + 1);
      *(byte *)puVar7 = bVar4;
      *(byte *)(iVar2 + 0x40) = bVar4 ^ *(byte *)(iVar2 + 0x40);
      puVar7 = param_3;
      param_2 = local_2c;
    } while (param_4 != 0 && uVar1 != 0);
    if (uVar1 != 0) goto LAB_0022ea36;
    FUN_0022d1ac(param_1 + 0x40,param_1 + 0x60);
  }
  if (0xbff < param_4) {
    puVar7 = param_3;
    do {
      uVar3 = uVar3 + 0xc0;
      param_4 = param_4 - 0xc00;
      (*param_5)(local_2c,puVar7,0xc0,uVar8,param_1);
      local_2c = local_2c + 0x300;
      *(uint *)(param_1 + 0xc) =
           uVar3 >> 0x18 | (uVar3 >> 0x10 & 0xff) << 8 | (uVar3 >> 8 & 0xff) << 0x10 |
           uVar3 * 0x1000000;
      param_3 = puVar7 + 0x300;
      FUN_0022d314(param_1 + 0x40,param_1 + 0x60,puVar7);
      puVar7 = param_3;
    } while (0xbff < param_4);
  }
  uVar1 = param_4 & 0xfffffff0;
  puVar7 = param_3;
  if (uVar1 != 0) {
    uVar3 = uVar3 + (param_4 >> 4);
    (*param_5)(local_2c,param_3,param_4 >> 4,uVar8,param_1);
    local_2c = (uint *)((int)local_2c + uVar1);
    *(uint *)(param_1 + 0xc) =
         uVar3 >> 0x18 | (uVar3 >> 0x10 & 0xff) << 8 | (uVar3 >> 8 & 0xff) << 0x10 |
         uVar3 * 0x1000000;
    param_4 = param_4 - uVar1;
    puVar7 = (uint *)((int)param_3 + uVar1);
    FUN_0022d314(param_1 + 0x40,param_1 + 0x60,param_3,uVar1);
  }
  if (param_4 != 0) {
    (**(code **)(param_1 + 0x170))(param_1,(uint *)(param_1 + 0x10),uVar8);
    iVar2 = uVar3 + 1;
    *(char *)(param_1 + 0xf) = (char)iVar2;
    *(char *)(param_1 + 0xc) = (char)((uint)iVar2 >> 0x18);
    uVar1 = param_4 - 1;
    *(char *)(param_1 + 0xd) = (char)((uint)iVar2 >> 0x10);
    *(char *)(param_1 + 0xe) = (char)((uint)iVar2 >> 8);
    if ((param_4 < 5 ||
        ((uint *)(param_1 + 0x40) < local_2c + 1 && local_2c < (uint *)(param_1 + 0x44) ||
        (uint *)(param_1 + 0x10) < puVar7 + 1 && puVar7 < (uint *)(param_1 + 0x44))) ||
        puVar7 < local_2c + 1 && local_2c < puVar7 + 1) {
      bVar4 = (byte)*local_2c ^ *(byte *)(param_1 + 0x10);
      *(byte *)puVar7 = bVar4;
      *(byte *)(param_1 + 0x40) = bVar4 ^ *(byte *)(param_1 + 0x40);
      if (uVar1 == 0) {
        param_4 = 1;
      }
      else {
        bVar4 = *(byte *)(param_1 + 0x11) ^ *(byte *)((int)local_2c + 1);
        *(byte *)((int)puVar7 + 1) = bVar4;
        *(byte *)(param_1 + 0x41) = bVar4 ^ *(byte *)(param_1 + 0x41);
        if (param_4 != 2) {
          bVar4 = *(byte *)(param_1 + 0x12) ^ *(byte *)((int)local_2c + 2);
          *(byte *)((int)puVar7 + 2) = bVar4;
          *(byte *)(param_1 + 0x42) = bVar4 ^ *(byte *)(param_1 + 0x42);
          if (param_4 != 3) {
            bVar4 = *(byte *)(param_1 + 0x13) ^ *(byte *)((int)local_2c + 3);
            *(byte *)((int)puVar7 + 3) = bVar4;
            *(byte *)(param_1 + 0x43) = bVar4 ^ *(byte *)(param_1 + 0x43);
            if (param_4 != 4) {
              bVar4 = *(byte *)(param_1 + 0x14) ^ (byte)local_2c[1];
              *(byte *)(puVar7 + 1) = bVar4;
              *(byte *)(param_1 + 0x44) = bVar4 ^ *(byte *)(param_1 + 0x44);
              if (param_4 != 5) {
                bVar4 = *(byte *)((int)local_2c + 5) ^ *(byte *)(param_1 + 0x15);
                *(byte *)((int)puVar7 + 5) = bVar4;
                *(byte *)(param_1 + 0x45) = bVar4 ^ *(byte *)(param_1 + 0x45);
                if (param_4 != 6) {
                  bVar4 = *(byte *)((int)local_2c + 6) ^ *(byte *)(param_1 + 0x16);
                  *(byte *)((int)puVar7 + 6) = bVar4;
                  *(byte *)(param_1 + 0x46) = bVar4 ^ *(byte *)(param_1 + 0x46);
                  if (param_4 != 7) {
                    bVar4 = *(byte *)((int)local_2c + 7) ^ *(byte *)(param_1 + 0x17);
                    *(byte *)((int)puVar7 + 7) = bVar4;
                    *(byte *)(param_1 + 0x47) = bVar4 ^ *(byte *)(param_1 + 0x47);
                    if (param_4 != 8) {
                      bVar4 = (byte)local_2c[2] ^ *(byte *)(param_1 + 0x18);
                      *(byte *)(puVar7 + 2) = bVar4;
                      *(byte *)(param_1 + 0x48) = bVar4 ^ *(byte *)(param_1 + 0x48);
                      if (param_4 != 9) {
                        bVar4 = *(byte *)((int)local_2c + 9) ^ *(byte *)(param_1 + 0x19);
                        *(byte *)((int)puVar7 + 9) = bVar4;
                        *(byte *)(param_1 + 0x49) = bVar4 ^ *(byte *)(param_1 + 0x49);
                        if (param_4 != 10) {
                          bVar4 = *(byte *)((int)local_2c + 10) ^ *(byte *)(param_1 + 0x1a);
                          *(byte *)((int)puVar7 + 10) = bVar4;
                          *(byte *)(param_1 + 0x4a) = bVar4 ^ *(byte *)(param_1 + 0x4a);
                          if (param_4 != 0xb) {
                            bVar4 = *(byte *)((int)local_2c + 0xb) ^ *(byte *)(param_1 + 0x1b);
                            *(byte *)((int)puVar7 + 0xb) = bVar4;
                            *(byte *)(param_1 + 0x4b) = bVar4 ^ *(byte *)(param_1 + 0x4b);
                            if (param_4 != 0xc) {
                              bVar4 = (byte)local_2c[3] ^ *(byte *)(param_1 + 0x1c);
                              *(byte *)(puVar7 + 3) = bVar4;
                              *(byte *)(param_1 + 0x4c) = bVar4 ^ *(byte *)(param_1 + 0x4c);
                              if (param_4 != 0xd) {
                                bVar4 = *(byte *)((int)local_2c + 0xd) ^ *(byte *)(param_1 + 0x1d);
                                *(byte *)((int)puVar7 + 0xd) = bVar4;
                                *(byte *)(param_1 + 0x4d) = bVar4 ^ *(byte *)(param_1 + 0x4d);
                                if (param_4 != 0xe) {
                                  bVar4 = *(byte *)((int)local_2c + 0xe) ^ *(byte *)(param_1 + 0x1e)
                                  ;
                                  *(byte *)((int)puVar7 + 0xe) = bVar4;
                                  *(byte *)(param_1 + 0x4e) = bVar4 ^ *(byte *)(param_1 + 0x4e);
                                  if (param_4 != 0xf) {
                                    bVar4 = *(byte *)(param_1 + 0x1f) ^
                                            *(byte *)((int)local_2c + 0xf);
                                    *(byte *)((int)puVar7 + 0xf) = bVar4;
                                    *(byte *)(param_1 + 0x4f) = bVar4 ^ *(byte *)(param_1 + 0x4f);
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
      if (uVar1 < 3) {
        uVar3 = 0;
      }
      else {
        uVar3 = param_4 >> 2;
        uVar5 = *local_2c ^ *(uint *)(param_1 + 0x10);
        *puVar7 = uVar5;
        *(uint *)(param_1 + 0x40) = uVar5 ^ *(uint *)(param_1 + 0x40);
        if (uVar3 != 1) {
          uVar5 = local_2c[1] ^ *(uint *)(param_1 + 0x14);
          puVar7[1] = uVar5;
          *(uint *)(param_1 + 0x44) = uVar5 ^ *(uint *)(param_1 + 0x44);
          if (uVar3 != 2) {
            uVar5 = local_2c[2] ^ *(uint *)(param_1 + 0x18);
            puVar7[2] = uVar5;
            *(uint *)(param_1 + 0x48) = uVar5 ^ *(uint *)(param_1 + 0x48);
            if (uVar3 != 3) {
              uVar3 = local_2c[3] ^ *(uint *)(param_1 + 0x1c);
              puVar7[3] = uVar3;
              *(uint *)(param_1 + 0x4c) = uVar3 ^ *(uint *)(param_1 + 0x4c);
            }
          }
        }
        uVar3 = param_4 & 0xfffffffc;
        uVar1 = uVar1 - uVar3;
        if (param_4 == uVar3) goto LAB_0022ec60;
      }
      iVar2 = param_1 + uVar3;
      iVar9 = uVar3 + 1;
      bVar4 = *(byte *)((int)local_2c + uVar3) ^ *(byte *)(iVar2 + 0x10);
      *(byte *)((int)puVar7 + uVar3) = bVar4;
      *(byte *)(iVar2 + 0x40) = bVar4 ^ *(byte *)(iVar2 + 0x40);
      if (uVar1 != 0) {
        iVar2 = param_1 + iVar9;
        iVar6 = uVar3 + 2;
        bVar4 = *(byte *)((int)local_2c + iVar9) ^ *(byte *)(iVar2 + 0x10);
        *(byte *)((int)puVar7 + iVar9) = bVar4;
        *(byte *)(iVar2 + 0x40) = bVar4 ^ *(byte *)(iVar2 + 0x40);
        if (uVar1 != 1) {
          iVar2 = param_1 + iVar6;
          bVar4 = *(byte *)((int)local_2c + iVar6) ^ *(byte *)(iVar2 + 0x10);
          *(byte *)((int)puVar7 + iVar6) = bVar4;
          *(byte *)(iVar2 + 0x40) = bVar4 ^ *(byte *)(iVar2 + 0x40);
        }
      }
    }
  }
LAB_0022ec60:
  *(uint *)(param_1 + 0x168) = param_4;
  return 0;
}
