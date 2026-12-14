// 功能：实现 CRYPTO_gcm128_encrypt：转换、编码或序列化数据；调用 CARRY4，操作全局量 LAB_0011be68、LAB_0011bdc0，根据条件分支处理，包含循环遍历。
// 名称：CRYPTO_gcm128_encrypt
// 地址：0x11bcf0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CRYPTO_gcm128_encrypt(int param_1,ulonglong *param_2,ulonglong *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  byte *pbVar5;
  byte bVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  int iVar10;
  ulonglong *puVar11;
  undefined4 uVar12;
  code *pcVar13;
  byte *pbVar14;
  uint uVar15;
  bool bVar16;
  ulonglong uVar17;
  byte *local_50;
  byte *local_4c;
  ulonglong *local_48;
  uint local_44;
  int local_3c;
  int local_38;

  uVar1 = *(uint *)(param_1 + 0x38) + param_4;
  uVar3 = *(int *)(param_1 + 0x3c) + (uint)CARRY4(*(uint *)(param_1 + 0x38),param_4);
  bVar16 = uVar3 < 0x10;
  pcVar4 = *(code **)(param_1 + 0x164);
  if (uVar3 == 0xf) {
    bVar16 = uVar1 < 0xffffffe1;
  }
  pcVar13 = *(code **)(param_1 + 0x170);
  uVar12 = *(undefined4 *)(param_1 + 0x174);
  if (!bVar16) {
    return 0xffffffff;
  }
  *(uint *)(param_1 + 0x38) = uVar1;
  *(uint *)(param_1 + 0x3c) = uVar3;
  local_50 = (byte *)param_4;
  local_48 = param_2;
  if (*(int *)(param_1 + 0x16c) == 0) {
    pbVar5 = *(byte **)(param_1 + 0x168);
    uVar3 = *(uint *)(param_1 + 0xc);
    uVar1 = (uint)pbVar5 & 0xf;
    local_44 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18;
    if (uVar1 != 0) {
      if (param_4 == 0) goto LAB_0011be68;
      pbVar14 = pbVar5 + param_1 + 0x178;
      puVar7 = param_3;
      do {
        iVar10 = uVar1 + param_1;
        uVar1 = uVar1 + 1 & 0xf;
        local_48 = (ulonglong *)((int)param_2 + 1);
        param_4 = param_4 - 1;
        bVar6 = (byte)*param_2 ^ *(byte *)(iVar10 + 0x10);
        puVar8 = (ulonglong *)((int)puVar7 + 1);
        *(byte *)puVar7 = bVar6;
        *pbVar14 = bVar6;
        pbVar14 = pbVar14 + 1;
        puVar7 = puVar8;
        param_2 = local_48;
      } while (param_4 != 0 && uVar1 != 0);
      pbVar5 = (byte *)((int)puVar8 + ((int)pbVar5 - (int)param_3));
      if (uVar1 != 0) goto LAB_0011be68;
      (*pcVar4)(param_1 + 0x40,param_1 + 0x60,param_1 + 0x178);
      local_4c = (byte *)(((uint)local_48 | (uint)puVar8) & 3);
      pbVar5 = (byte *)0x0;
      param_3 = puVar8;
      local_50 = (byte *)param_4;
      if (local_4c != (byte *)0x0) goto LAB_0011bdc0;
LAB_0011c124:
      if (0xbff < local_50) {
LAB_0011bef0:
        local_38 = param_1 + 0x60;
        local_3c = param_1 + 0x40;
        puVar7 = param_3 + 0x182;
        do {
          puVar11 = puVar7 + -0x180;
          uVar1 = local_44;
          puVar8 = local_48;
          do {
            uVar1 = uVar1 + 1;
            (*pcVar13)(param_1,param_1 + 0x10,uVar12);
            *(uint *)(param_1 + 0xc) =
                 uVar1 * 0x1000000 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                 uVar1 >> 0x18;
            puVar9 = puVar11 + 2;
            *(uint *)(puVar11 + -2) = (uint)*puVar8 ^ *(uint *)(param_1 + 0x10);
            *(uint *)((int)puVar11 + -0xc) = *(uint *)((int)puVar8 + 4) ^ *(uint *)(param_1 + 0x14);
            *(uint *)(puVar11 + -1) = (uint)puVar8[1] ^ *(uint *)(param_1 + 0x18);
            *(uint *)((int)puVar11 + -4) = *(uint *)(param_1 + 0x1c) ^ *(uint *)((int)puVar8 + 0xc);
            puVar11 = puVar9;
            puVar8 = puVar8 + 2;
          } while (puVar9 != puVar7);
          local_44 = local_44 + 0xc0;
          local_50 = (byte *)((int)local_50 - 0xc00);
          local_48 = local_48 + 0x180;
          (*pcVar4)(local_3c,local_38,puVar7 + -0x182);
          param_3 = puVar7 + -2;
          puVar7 = puVar7 + 0x180;
        } while (0xbff < local_50);
      }
      param_4 = (uint)local_50 & 0xfffffff0;
      if (param_4 != 0) goto LAB_0011c15a;
      goto LAB_0011bf90;
    }
    local_4c = pbVar5;
    if ((((uint)param_2 | (uint)param_3) & 3) == 0) goto LAB_0011bec0;
LAB_0011bdc0:
    if (local_50 == (byte *)0x0) goto LAB_0011be68;
  }
  else {
    if (param_4 == 0) {
      (**(code **)(param_1 + 0x160))(param_1 + 0x40,param_1 + 0x60);
      *(undefined4 *)(param_1 + 0x16c) = 0;
      return 0;
    }
    uVar1 = *(uint *)(param_1 + 0xc);
    local_4c = (byte *)((uint)param_2 | (uint)param_3);
    local_44 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
    *(undefined4 *)(param_1 + 0x16c) = 0;
    bVar16 = ((uint)local_4c & 3) == 0;
    *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_1 + 0x44);
    if (bVar16) {
      local_4c = (byte *)0x10;
    }
    *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
    ;
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    if (bVar16) {
LAB_0011bec0:
      if (local_4c == (byte *)0x0 || param_4 < 0x10) goto LAB_0011c124;
      (*pcVar4)(param_1 + 0x40,param_1 + 0x60,param_1 + 0x178);
      if (0xbff < param_4) {
        local_4c = (byte *)0x0;
        goto LAB_0011bef0;
      }
      param_4 = param_4 & 0xfffffff0;
      local_4c = (byte *)0x0;
LAB_0011c15a:
      local_38 = param_1 + 0x60;
      local_3c = param_1 + 0x40;
      uVar15 = local_44 + 1;
      uVar3 = (int)local_50 - 0x10U >> 4;
      uVar1 = uVar15;
      puVar7 = local_48;
      puVar8 = param_3;
      do {
        local_44 = uVar1;
        (*pcVar13)(param_1,param_1 + 0x10,uVar12);
        *(uint *)(param_1 + 0xc) =
             local_44 << 0x18 | (local_44 >> 8 & 0xff) << 0x10 | (local_44 >> 0x10 & 0xff) << 8 |
             local_44 >> 0x18;
        *(uint *)puVar8 = (uint)*puVar7 ^ *(uint *)(param_1 + 0x10);
        *(uint *)((int)puVar8 + 4) = *(uint *)((int)puVar7 + 4) ^ *(uint *)(param_1 + 0x14);
        *(uint *)(puVar8 + 1) = (uint)puVar7[1] ^ *(uint *)(param_1 + 0x18);
        *(uint *)((int)puVar8 + 0xc) = *(uint *)(param_1 + 0x1c) ^ *(uint *)((int)puVar7 + 0xc);
        uVar1 = local_44 + 1;
        puVar7 = puVar7 + 2;
        puVar8 = puVar8 + 2;
      } while (uVar15 + uVar3 != local_44);
      iVar10 = uVar3 + 1;
      local_50 = (byte *)((uint)local_50 & 0xf);
      param_3 = param_3 + iVar10 * 2;
      local_48 = local_48 + iVar10 * 2;
      (*pcVar4)(local_3c,local_38,(int)param_3 - param_4);
LAB_0011bf90:
      if (local_50 == (byte *)0x0) goto LAB_0011c114;
      puVar8 = (ulonglong *)(param_1 + 0x10);
      (*pcVar13)(param_1,puVar8,uVar12);
      puVar7 = (ulonglong *)(local_4c + param_1 + 0x178);
      puVar11 = (ulonglong *)(local_4c + param_1 + 0x180);
      local_44 = local_44 + 1;
      *(uint *)(param_1 + 0xc) =
           local_44 * 0x1000000 | (local_44 >> 8 & 0xff) << 0x10 | (local_44 >> 0x10 & 0xff) << 8 |
           local_44 >> 0x18;
      if ((param_3 < puVar11 && puVar7 < param_3 + 1 ||
          (((byte *)((int)local_48 + (7 - (int)param_3)) < (byte *)0xf ||
           ((int)local_50 - 1U < 7 ||
           puVar8 < param_3 + 1 && param_3 < (ulonglong *)(param_1 + 0x18))) ||
          local_48 < puVar11 && puVar7 < local_48 + 1)) ||
          puVar8 < puVar11 && puVar7 < (ulonglong *)(param_1 + 0x18)) {
        bVar6 = (byte)*local_48 ^ *(byte *)(param_1 + 0x10);
        *(byte *)param_3 = bVar6;
        local_4c[param_1 + 0x178] = bVar6;
        if (local_50 != (byte *)0x1) {
          bVar6 = *(byte *)((int)local_48 + 1) ^ *(byte *)(param_1 + 0x11);
          *(byte *)((int)param_3 + 1) = bVar6;
          local_4c[param_1 + 0x179] = bVar6;
          if (local_50 != (byte *)0x2) {
            bVar6 = *(byte *)((int)local_48 + 2) ^ *(byte *)(param_1 + 0x12);
            *(byte *)((int)param_3 + 2) = bVar6;
            local_4c[param_1 + 0x17a] = bVar6;
            if (local_50 != (byte *)0x3) {
              bVar6 = *(byte *)((int)local_48 + 3) ^ *(byte *)(param_1 + 0x13);
              *(byte *)((int)param_3 + 3) = bVar6;
              local_4c[param_1 + 0x17b] = bVar6;
              if (local_50 != (byte *)0x4) {
                bVar6 = *(byte *)((int)local_48 + 4) ^ *(byte *)(param_1 + 0x14);
                *(byte *)((int)param_3 + 4) = bVar6;
                local_4c[param_1 + 0x17c] = bVar6;
                if (local_50 != (byte *)0x5) {
                  bVar6 = *(byte *)((int)local_48 + 5) ^ *(byte *)(param_1 + 0x15);
                  *(byte *)((int)param_3 + 5) = bVar6;
                  local_4c[param_1 + 0x17d] = bVar6;
                  if (local_50 != (byte *)0x6) {
                    bVar6 = *(byte *)((int)local_48 + 6) ^ *(byte *)(param_1 + 0x16);
                    *(byte *)((int)param_3 + 6) = bVar6;
                    local_4c[param_1 + 0x17e] = bVar6;
                    if (local_50 != (byte *)0x7) {
                      bVar6 = *(byte *)((int)local_48 + 7) ^ *(byte *)(param_1 + 0x17);
                      *(byte *)((int)param_3 + 7) = bVar6;
                      local_4c[param_1 + 0x17f] = bVar6;
                      if (local_50 != (byte *)0x8) {
                        bVar6 = (byte)local_48[1] ^ *(byte *)(param_1 + 0x18);
                        *(byte *)(param_3 + 1) = bVar6;
                        local_4c[param_1 + 0x180] = bVar6;
                        if (local_50 != (byte *)0x9) {
                          bVar6 = *(byte *)((int)local_48 + 9) ^ *(byte *)(param_1 + 0x19);
                          *(byte *)((int)param_3 + 9) = bVar6;
                          local_4c[param_1 + 0x181] = bVar6;
                          if (local_50 != (byte *)0xa) {
                            bVar6 = *(byte *)((int)local_48 + 10) ^ *(byte *)(param_1 + 0x1a);
                            *(byte *)((int)param_3 + 10) = bVar6;
                            local_4c[param_1 + 0x182] = bVar6;
                            if (local_50 != (byte *)0xb) {
                              bVar6 = *(byte *)((int)local_48 + 0xb) ^ *(byte *)(param_1 + 0x1b);
                              *(byte *)((int)param_3 + 0xb) = bVar6;
                              local_4c[param_1 + 0x183] = bVar6;
                              if (local_50 != (byte *)0xc) {
                                bVar6 = *(byte *)((int)local_48 + 0xc) ^ *(byte *)(param_1 + 0x1c);
                                *(byte *)((int)param_3 + 0xc) = bVar6;
                                local_4c[param_1 + 0x184] = bVar6;
                                if (local_50 != (byte *)0xd) {
                                  bVar6 = *(byte *)((int)local_48 + 0xd) ^ *(byte *)(param_1 + 0x1d)
                                  ;
                                  *(byte *)((int)param_3 + 0xd) = bVar6;
                                  local_4c[param_1 + 0x185] = bVar6;
                                  goto joined_r0x0011c358;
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
        uVar17 = *local_48 ^ *(ulonglong *)(param_1 + 0x10);
        *param_3 = uVar17;
        *puVar7 = uVar17;
        if (local_50 != (byte *)0x8) {
          bVar6 = (byte)local_48[1] ^ *(byte *)(param_1 + 0x18);
          *(byte *)(param_3 + 1) = bVar6;
          local_4c[param_1 + 0x180] = bVar6;
          if (local_50 != (byte *)0x9) {
            bVar6 = *(byte *)((int)local_48 + 9) ^ *(byte *)(param_1 + 0x19);
            *(byte *)((int)param_3 + 9) = bVar6;
            local_4c[param_1 + 0x181] = bVar6;
            if (local_50 != (byte *)0xa) {
              bVar6 = *(byte *)((int)local_48 + 10) ^ *(byte *)(param_1 + 0x1a);
              *(byte *)((int)param_3 + 10) = bVar6;
              local_4c[param_1 + 0x182] = bVar6;
              if (local_50 != (byte *)0xb) {
                bVar6 = *(byte *)((int)local_48 + 0xb) ^ *(byte *)(param_1 + 0x1b);
                *(byte *)((int)param_3 + 0xb) = bVar6;
                local_4c[param_1 + 0x183] = bVar6;
                if (local_50 != (byte *)0xc) {
                  bVar6 = *(byte *)((int)local_48 + 0xc) ^ *(byte *)(param_1 + 0x1c);
                  *(byte *)((int)param_3 + 0xc) = bVar6;
                  local_4c[param_1 + 0x184] = bVar6;
                  if (local_50 != (byte *)0xd) {
                    bVar6 = *(byte *)((int)local_48 + 0xd) ^ *(byte *)(param_1 + 0x1d);
                    *(byte *)((int)param_3 + 0xd) = bVar6;
                    local_4c[param_1 + 0x185] = bVar6;
joined_r0x0011c358:
                    if (local_50 != (byte *)0xe) {
                      bVar6 = *(byte *)(param_1 + 0x1e) ^ *(byte *)((int)local_48 + 0xe);
                      *(byte *)((int)param_3 + 0xe) = bVar6;
                      local_4c[param_1 + 0x186] = bVar6;
                    }
                  }
                }
              }
            }
          }
        }
      }
      local_4c = local_4c + (int)local_50;
LAB_0011c114:
      *(byte **)(param_1 + 0x168) = local_4c;
      return 0;
    }
    pbVar5 = (byte *)0x10;
  }
  iVar10 = (int)local_50 - 1;
  pbVar14 = (byte *)((int)local_48 + -1);
  uVar1 = 0;
  local_50 = (byte *)((int)param_3 + -1);
  do {
    if (uVar1 == 0) {
      local_44 = local_44 + 1;
      (*pcVar13)(param_1,param_1 + 0x10,uVar12);
      *(uint *)(param_1 + 0xc) =
           local_44 * 0x1000000 | (local_44 >> 8 & 0xff) << 0x10 | (local_44 >> 0x10 & 0xff) << 8 |
           local_44 >> 0x18;
    }
    iVar2 = param_1 + uVar1;
    pbVar14 = pbVar14 + 1;
    bVar16 = pbVar5 == (byte *)0x2f;
    uVar1 = uVar1 + 1 & 0xf;
    bVar6 = *pbVar14 ^ *(byte *)(iVar2 + 0x10);
    local_50 = local_50 + 1;
    *local_50 = bVar6;
    pbVar5[param_1 + 0x178] = bVar6;
    pbVar5 = pbVar5 + 1;
    if (bVar16) {
      (*pcVar4)(param_1 + 0x40,param_1 + 0x60,param_1 + 0x178,0x30);
      pbVar5 = (byte *)0x0;
    }
  } while ((byte *)((int)local_48 + iVar10) != pbVar14);
LAB_0011be68:
  *(byte **)(param_1 + 0x168) = pbVar5;
  return 0;
}
