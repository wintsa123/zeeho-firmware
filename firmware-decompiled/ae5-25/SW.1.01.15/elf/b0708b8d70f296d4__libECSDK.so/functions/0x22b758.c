// 功能：实现 CRYPTO_ctr128_encrypt：转换、编码或序列化数据；操作全局量 LAB_0022bb1a、LAB_0022bb14，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CRYPTO_ctr128_encrypt
// 地址：0x22b758
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_ctr128_encrypt
               (uint *param_1,byte *param_2,uint param_3,undefined4 param_4,uint *param_5,
               uint *param_6,uint *param_7,code *param_8)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint *puVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  bool bVar18;
  byte *local_40;
  uint local_38;

  local_38 = *param_7;
  local_40 = param_2;
  if (local_38 != 0 && param_3 != 0) {
    puVar7 = param_1;
    do {
      uVar1 = local_38 + 1;
      pbVar3 = (byte *)((int)param_6 + local_38);
      param_1 = (uint *)((int)puVar7 + 1);
      param_3 = param_3 - 1;
      local_38 = uVar1 & 0xf;
      local_40 = param_2 + 1;
      *param_2 = *pbVar3 ^ (byte)*puVar7;
      param_2 = local_40;
      puVar7 = param_1;
    } while (param_3 != 0 && (uVar1 & 0xf) != 0);
  }
  if ((((uint)local_40 | (uint)param_1 | (uint)param_6) & 3) != 0) {
    if (param_3 != 0) {
      pbVar6 = (byte *)((param_3 - 1) + (int)param_1);
      pbVar3 = (byte *)((int)param_1 + -1);
      local_40 = local_40 + -1;
      do {
        if (local_38 == 0) {
          (*param_8)(param_5,param_6,param_4);
          uVar1 = *(byte *)((int)param_5 + 0xf) + 1;
          *(byte *)((int)param_5 + 0xf) = (byte)uVar1;
          local_38 = 1;
          uVar1 = (uint)*(byte *)((int)param_5 + 0xe) + (uVar1 >> 8);
          uVar2 = (uint)*(byte *)((int)param_5 + 0xd) + (uVar1 >> 8);
          *(byte *)((int)param_5 + 0xe) = (byte)uVar1;
          uVar13 = (uint)(byte)param_5[3] + (uVar2 >> 8);
          *(byte *)((int)param_5 + 0xd) = (byte)uVar2;
          uVar1 = (uint)*(byte *)((int)param_5 + 0xb) + (uVar13 >> 8);
          *(byte *)(param_5 + 3) = (byte)uVar13;
          uVar9 = (uint)*(byte *)((int)param_5 + 10) + (uVar1 >> 8);
          uVar13 = (uint)*(byte *)((int)param_5 + 9) + (uVar9 >> 8);
          uVar14 = (uint)(byte)param_5[2] + (uVar13 >> 8);
          uVar12 = (uint)*(byte *)((int)param_5 + 7) + (uVar14 >> 8);
          uVar15 = (uint)*(byte *)((int)param_5 + 6) + (uVar12 >> 8);
          uVar2 = (uint)*(byte *)((int)param_5 + 5) + (uVar15 >> 8);
          param_5[2] = uVar14 & 0xff | (uVar13 & 0xff) << 8 | (uVar9 & 0xff) << 0x10 |
                       uVar1 * 0x1000000;
          uVar14 = (uint)(byte)param_5[1] + (uVar2 >> 8);
          uVar13 = (uint)*(byte *)((int)param_5 + 3) + (uVar14 >> 8);
          uVar1 = (uint)*(byte *)((int)param_5 + 2) + (uVar13 >> 8);
          uVar9 = (uint)*(byte *)((int)param_5 + 1) + (uVar1 >> 8);
          param_5[1] = uVar14 & 0xff | (uVar2 & 0xff) << 8 | (uVar15 & 0xff) << 0x10 |
                       uVar12 * 0x1000000;
          *param_5 = (uint)(byte)*param_5 + (uVar9 >> 8) & 0xff | (uVar9 & 0xff) << 8 |
                     (uVar1 & 0xff) << 0x10 | uVar13 * 0x1000000;
          pbVar3 = pbVar3 + 1;
          local_40 = local_40 + 1;
          *local_40 = *pbVar3 ^ (byte)*param_6;
          if (pbVar6 == pbVar3) {
            *param_7 = 1;
            return;
          }
        }
        pbVar8 = (byte *)((int)param_6 + local_38);
        pbVar3 = pbVar3 + 1;
        local_38 = local_38 + 1 & 0xf;
        local_40 = local_40 + 1;
        *local_40 = *pbVar8 ^ *pbVar3;
      } while (pbVar3 != pbVar6);
    }
    *param_7 = local_38;
    return;
  }
  if (0xf < param_3) {
    uVar1 = param_3 - 0x10 >> 4;
    pbVar3 = local_40 + 0x10;
    puVar7 = param_1;
    do {
      (*param_8)(param_5,param_6,param_4);
      pbVar6 = pbVar3 + 0x10;
      uVar13 = *(byte *)((int)param_5 + 0xf) + 1;
      *(byte *)((int)param_5 + 0xf) = (byte)uVar13;
      uVar14 = (uint)*(byte *)((int)param_5 + 0xe) + (uVar13 >> 8);
      uVar13 = (uint)*(byte *)((int)param_5 + 0xd) + (uVar14 >> 8);
      uVar2 = (uint)(byte)param_5[3] + (uVar13 >> 8);
      *(byte *)((int)param_5 + 0xd) = (byte)uVar13;
      uVar16 = (uint)*(byte *)((int)param_5 + 0xb) + (uVar2 >> 8);
      *(byte *)(param_5 + 3) = (byte)uVar2;
      uVar9 = (uint)*(byte *)((int)param_5 + 10) + (uVar16 >> 8);
      *(byte *)((int)param_5 + 0xe) = (byte)uVar14;
      uVar14 = (uint)*(byte *)((int)param_5 + 9) + (uVar9 >> 8);
      uVar12 = (uint)(byte)param_5[2] + (uVar14 >> 8);
      uVar2 = (uint)*(byte *)((int)param_5 + 7) + (uVar12 >> 8);
      uVar13 = (uint)*(byte *)((int)param_5 + 6) + (uVar2 >> 8);
      uVar15 = (uint)*(byte *)((int)param_5 + 5) + (uVar13 >> 8);
      param_5[2] = uVar12 & 0xff | (uVar14 & 0xff) << 8 | (uVar9 & 0xff) << 0x10 |
                   uVar16 * 0x1000000;
      uVar12 = (uint)(byte)param_5[1] + (uVar15 >> 8);
      uVar14 = (uint)*(byte *)((int)param_5 + 3) + (uVar12 >> 8);
      uVar16 = (uint)*(byte *)((int)param_5 + 2) + (uVar14 >> 8);
      uVar9 = (uint)*(byte *)((int)param_5 + 1) + (uVar16 >> 8);
      param_5[1] = uVar12 & 0xff | (uVar15 & 0xff) << 8 | (uVar13 & 0xff) << 0x10 |
                   uVar2 * 0x1000000;
      *param_5 = (uint)(byte)*param_5 + (uVar9 >> 8) & 0xff | (uVar9 & 0xff) << 8 |
                 (uVar16 & 0xff) << 0x10 | uVar14 * 0x1000000;
      *(uint *)(pbVar3 + -0x10) = *puVar7 ^ *param_6;
      *(uint *)(pbVar3 + -0xc) = puVar7[1] ^ param_6[1];
      *(uint *)(pbVar3 + -8) = puVar7[2] ^ param_6[2];
      *(uint *)(pbVar3 + -4) = puVar7[3] ^ param_6[3];
      pbVar3 = pbVar6;
      puVar7 = puVar7 + 4;
    } while (pbVar6 != local_40 + uVar1 * 0x10 + 0x20);
    iVar5 = uVar1 + 1;
    param_3 = param_3 & 0xf;
    param_1 = param_1 + iVar5 * 4;
    local_40 = local_40 + iVar5 * 0x10;
    local_38 = 0;
  }
  if (param_3 == 0) goto LAB_0022bb1a;
  (*param_8)(param_5,param_6,param_4);
  iVar11 = local_38 + 4;
  uVar1 = *(byte *)((int)param_5 + 0xf) + 1;
  pbVar3 = (byte *)((int)param_6 + iVar11);
  uVar2 = (uint)*(byte *)((int)param_5 + 0xe) + (uVar1 >> 8);
  *(byte *)((int)param_5 + 0xf) = (byte)uVar1;
  uVar13 = (uint)*(byte *)((int)param_5 + 0xd) + (uVar2 >> 8);
  *(byte *)((int)param_5 + 0xe) = (byte)uVar2;
  uVar1 = (uint)(byte)param_5[3] + (uVar13 >> 8);
  *(byte *)((int)param_5 + 0xd) = (byte)uVar13;
  uVar13 = (uint)*(byte *)((int)param_5 + 0xb) + (uVar1 >> 8);
  *(byte *)(param_5 + 3) = (byte)uVar1;
  uVar1 = (uint)*(byte *)((int)param_5 + 10) + (uVar13 >> 8);
  *(byte *)((int)param_5 + 0xb) = (byte)uVar13;
  uVar13 = (uint)*(byte *)((int)param_5 + 9) + (uVar1 >> 8);
  *(byte *)((int)param_5 + 10) = (byte)uVar1;
  uVar2 = (uint)(byte)param_5[2] + (uVar13 >> 8);
  *(byte *)((int)param_5 + 9) = (byte)uVar13;
  uVar1 = (uint)*(byte *)((int)param_5 + 7) + (uVar2 >> 8);
  uVar13 = (uint)*(byte *)((int)param_5 + 6) + (uVar1 >> 8);
  *(byte *)(param_5 + 2) = (byte)uVar2;
  uVar2 = (uint)*(byte *)((int)param_5 + 5) + (uVar13 >> 8);
  pbVar10 = local_40 + iVar11;
  *(byte *)((int)param_5 + 7) = (byte)uVar1;
  uVar9 = (uint)(byte)param_5[1] + (uVar2 >> 8);
  uVar1 = (uint)*(byte *)((int)param_5 + 3) + (uVar9 >> 8);
  *(byte *)((int)param_5 + 6) = (byte)uVar13;
  pbVar8 = (byte *)((int)param_6 + local_38);
  *(byte *)((int)param_5 + 5) = (byte)uVar2;
  *(byte *)(param_5 + 1) = (byte)uVar9;
  pbVar17 = local_40 + local_38;
  *(byte *)((int)param_5 + 3) = (byte)uVar1;
  uVar1 = (uint)*(byte *)((int)param_5 + 2) + (uVar1 >> 8);
  iVar5 = (uint)*(byte *)((int)param_5 + 1) + (uVar1 >> 8);
  *(byte *)((int)param_5 + 2) = (byte)uVar1;
  pbVar6 = (byte *)((int)param_1 + local_38);
  bVar18 = pbVar17 < pbVar3;
  if (pbVar8 >= pbVar10 || !bVar18) {
    pbVar3 = (byte *)0x1;
  }
  *(byte *)((int)param_5 + 1) = (byte)iVar5;
  if (pbVar8 < pbVar10 && bVar18) {
    pbVar3 = (byte *)0x0;
  }
  uVar1 = (uint)pbVar3 & (uint)(pbVar10 <= pbVar6 || (byte *)((int)param_1 + iVar11) <= pbVar17);
  *(byte *)param_5 = (byte)*param_5 + (char)((uint)iVar5 >> 8);
  if (param_3 < 9) {
    uVar1 = 0;
  }
  uVar13 = param_3 - 1;
  if (uVar1 == 0) {
    iVar5 = local_38 + 1;
    local_40[local_38] = *(byte *)((int)param_1 + local_38) ^ *(byte *)((int)param_6 + local_38);
    if (uVar13 != 0) {
      iVar4 = local_38 + 2;
      local_40[iVar5] = *(byte *)((int)param_6 + iVar5) ^ *(byte *)((int)param_1 + iVar5);
      if (param_3 != 2) {
        iVar5 = local_38 + 3;
        local_40[iVar4] = *(byte *)((int)param_6 + iVar4) ^ *(byte *)((int)param_1 + iVar4);
        if ((param_3 != 3) &&
           (local_40[iVar5] = *(byte *)((int)param_6 + iVar5) ^ *(byte *)((int)param_1 + iVar5),
           param_3 != 4)) {
          iVar5 = local_38 + 5;
          local_40[iVar11] = *(byte *)((int)param_1 + iVar11) ^ *(byte *)((int)param_6 + iVar11);
          if (param_3 != 5) {
            iVar11 = local_38 + 6;
            local_40[iVar5] = *(byte *)((int)param_6 + iVar5) ^ *(byte *)((int)param_1 + iVar5);
            if (param_3 != 6) {
              iVar5 = local_38 + 7;
              local_40[iVar11] = *(byte *)((int)param_6 + iVar11) ^ *(byte *)((int)param_1 + iVar11)
              ;
              if (param_3 != 7) {
                iVar11 = local_38 + 8;
                local_40[iVar5] = *(byte *)((int)param_1 + iVar5) ^ *(byte *)((int)param_6 + iVar5);
                if (param_3 != 8) {
                  iVar5 = local_38 + 9;
                  local_40[iVar11] =
                       *(byte *)((int)param_1 + iVar11) ^ *(byte *)((int)param_6 + iVar11);
                  if (param_3 != 9) {
                    iVar11 = local_38 + 10;
                    local_40[iVar5] =
                         *(byte *)((int)param_1 + iVar5) ^ *(byte *)((int)param_6 + iVar5);
                    if (param_3 != 10) {
                      iVar5 = local_38 + 0xb;
                      local_40[iVar11] =
                           *(byte *)((int)param_1 + iVar11) ^ *(byte *)((int)param_6 + iVar11);
                      if (param_3 != 0xb) {
                        iVar11 = local_38 + 0xc;
                        local_40[iVar5] =
                             *(byte *)((int)param_1 + iVar5) ^ *(byte *)((int)param_6 + iVar5);
                        if (param_3 != 0xc) {
                          iVar5 = local_38 + 0xd;
                          local_40[iVar11] =
                               *(byte *)((int)param_1 + iVar11) ^ *(byte *)((int)param_6 + iVar11);
                          if (param_3 != 0xd) {
                            iVar11 = local_38 + 0xe;
                            local_40[iVar5] =
                                 *(byte *)((int)param_1 + iVar5) ^ *(byte *)((int)param_6 + iVar5);
                            if (param_3 != 0xe) {
                              local_40[iVar11] =
                                   *(byte *)((int)param_1 + iVar11) ^
                                   *(byte *)((int)param_6 + iVar11);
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
    uVar1 = -(int)pbVar6 & 3;
    if (uVar13 < uVar1 + 3) {
      uVar2 = local_38;
    }
    else {
      if (uVar1 == 0) {
        uVar2 = local_38;
      }
      else {
        uVar2 = local_38 + 1;
        uVar13 = param_3 - 2;
        *pbVar17 = *pbVar6 ^ *pbVar8;
        if (uVar1 != 1) {
          uVar13 = param_3 - 3;
          local_40[uVar2] = *(byte *)((int)param_1 + uVar2) ^ *(byte *)((int)param_6 + uVar2);
          uVar2 = local_38 + 2;
          if (uVar1 == 3) {
            uVar13 = param_3 - 4;
            local_40[uVar2] = *(byte *)((int)param_6 + uVar2) ^ *(byte *)((int)param_1 + uVar2);
            uVar2 = local_38 + 3;
          }
        }
      }
      iVar5 = uVar1 + local_38;
      uVar1 = param_3 - uVar1;
      puVar7 = (uint *)((int)param_6 + iVar5);
      *(uint *)(local_40 + iVar5) = *puVar7 ^ *(uint *)((int)param_1 + iVar5);
      if ((uVar1 >> 2 != 1) &&
         (*(uint *)(local_40 + iVar5 + 4) = puVar7[1] ^ *(uint *)((int)param_1 + iVar5 + 4),
         uVar1 >> 2 == 3)) {
        *(uint *)(local_40 + iVar5 + 8) = puVar7[2] ^ *(uint *)((int)param_1 + iVar5 + 8);
      }
      uVar9 = uVar1 & 0xfffffffc;
      uVar13 = uVar13 - uVar9;
      uVar2 = uVar2 + uVar9;
      if (uVar9 == uVar1) goto LAB_0022bb14;
    }
    iVar5 = uVar2 + 1;
    local_40[uVar2] = *(byte *)((int)param_1 + uVar2) ^ *(byte *)((int)param_6 + uVar2);
    if (uVar13 != 0) {
      iVar11 = uVar2 + 2;
      local_40[iVar5] = *(byte *)((int)param_1 + iVar5) ^ *(byte *)((int)param_6 + iVar5);
      if (uVar13 != 1) {
        iVar5 = uVar2 + 3;
        local_40[iVar11] = *(byte *)((int)param_1 + iVar11) ^ *(byte *)((int)param_6 + iVar11);
        if (uVar13 != 2) {
          iVar11 = uVar2 + 4;
          local_40[iVar5] = *(byte *)((int)param_1 + iVar5) ^ *(byte *)((int)param_6 + iVar5);
          if (uVar13 != 3) {
            iVar5 = uVar2 + 5;
            local_40[iVar11] = *(byte *)((int)param_1 + iVar11) ^ *(byte *)((int)param_6 + iVar11);
            if (uVar13 != 4) {
              local_40[iVar5] = *(byte *)((int)param_6 + iVar5) ^ *(byte *)((int)param_1 + iVar5);
            }
          }
        }
      }
    }
  }
LAB_0022bb14:
  local_38 = local_38 + param_3;
LAB_0022bb1a:
  *param_7 = local_38;
  return;
}
