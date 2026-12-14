// 功能：内部函数：作为内部辅助例程执行数据处理；调用 HintPreloadData，操作全局量 DAT_002e1a94，根据条件分支处理，包含循环遍历。
// 名称：FUN_001f52b0
// 地址：0x1f52b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001f52b0(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint local_f8;
  undefined *local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d0;
  uint local_c4;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  int local_9c;
  uint local_98;
  uint *local_94;
  uint local_68 [4];
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  local_9c = param_3 + -1;
  if (param_3 != 0) {
    local_b8 = *param_1;
    local_b0 = param_1[1];
    local_a8 = param_1[2];
    local_98 = param_1[3];
    local_b4 = param_1[4];
    local_a4 = param_1[5];
    local_ac = param_1[6];
    local_a0 = param_1[7];
    local_94 = param_2;
    do {
      uVar9 = local_94[0xf];
      uVar1 = local_94[0xd];
      HintPreloadData(local_94 + 0x1f);
      HintPreloadData(local_94 + 0x1e);
      HintPreloadData(local_94 + 0x1d);
      HintPreloadData(local_94 + 0x1c);
      uVar10 = local_94[10];
      uVar7 = local_94[0xe];
      uVar2 = local_94[0xc];
      local_40 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                 uVar10 >> 0x18;
      uVar5 = local_94[0xb];
      uVar8 = local_94[8];
      uVar10 = local_94[9];
      uVar6 = local_94[6];
      local_48 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                 uVar8 >> 0x18;
      local_44 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                 uVar10 >> 0x18;
      uVar8 = local_94[7];
      uVar10 = local_94[5];
      local_50 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                 uVar6 >> 0x18;
      uVar6 = local_94[3];
      local_4c = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                 uVar8 >> 0x18;
      uVar8 = local_94[4];
      local_54 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                 uVar10 >> 0x18;
      uVar10 = local_94[2];
      local_68[3] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                    uVar6 >> 0x18;
      local_58 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                 uVar8 >> 0x18;
      uVar8 = local_94[1];
      local_68[2] = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                    uVar10 >> 0x18;
      local_68[1] = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                    uVar8 >> 0x18;
      uVar10 = *local_94;
      local_68[0] = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                    uVar10 >> 0x18;
      iVar3 = local_68[0] + local_a0 + 0x428a2f98 +
              ((local_b4 >> 0xb | local_b4 << 0x15) ^ (local_b4 >> 6 | local_b4 << 0x1a) ^
              (local_b4 >> 0x19 | local_b4 << 7)) + (local_ac & ~local_b4 ^ local_b4 & local_a4);
      local_3c = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                 uVar5 >> 0x18;
      uVar12 = iVar3 + local_98;
      local_38 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                 uVar2 >> 0x18;
      local_34 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                 uVar1 >> 0x18;
      local_30 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18;
      iVar11 = (local_a4 & ~uVar12 ^ uVar12 & local_b4) +
               ((uVar12 >> 0xb | uVar12 * 0x200000) ^ (uVar12 >> 6 | uVar12 * 0x4000000) ^
               (uVar12 >> 0x19 | uVar12 * 0x80)) + local_68[1] + local_ac + 0x71374491;
      uVar5 = iVar11 + local_a8;
      uVar8 = ((local_b0 ^ local_a8) & local_b8 ^ local_b0 & local_a8) +
              ((local_b8 >> 0xd | local_b8 << 0x13) ^ (local_b8 >> 2 | local_b8 << 0x1e) ^
              (local_b8 >> 0x16 | local_b8 << 10)) + iVar3;
      iVar3 = local_68[2] + local_a4 + -0x4a3f0431 +
              ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
              (uVar5 >> 0x19 | uVar5 * 0x80)) + (uVar12 & uVar5 ^ local_b4 & ~uVar5);
      uVar1 = iVar3 + local_b0;
      uVar6 = iVar11 + ((uVar8 >> 0xd | uVar8 * 0x80000) ^ (uVar8 >> 2 | uVar8 * 0x40000000) ^
                       (uVar8 >> 0x16 | uVar8 * 0x400)) +
                       ((local_b8 ^ local_b0) & uVar8 ^ local_b8 & local_b0);
      iVar11 = ((uVar1 >> 0xb | uVar1 * 0x200000) ^ (uVar1 >> 6 | uVar1 * 0x4000000) ^
               (uVar1 >> 0x19 | uVar1 * 0x80)) + local_68[3] + local_b4 + -0x164a245b +
               (uVar12 & ~uVar1 ^ uVar5 & uVar1);
      uVar2 = iVar11 + local_b8;
      uVar10 = iVar3 + ((uVar8 ^ local_b8) & uVar6 ^ uVar8 & local_b8) +
                       ((uVar6 >> 0xd | uVar6 * 0x80000) ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^
                       (uVar6 >> 0x16 | uVar6 * 0x400));
      iVar3 = ((uVar2 >> 0xb | uVar2 * 0x200000) ^ (uVar2 >> 6 | uVar2 * 0x4000000) ^
              (uVar2 >> 0x19 | uVar2 * 0x80)) + local_58 + 0x3956c25b + uVar12 +
              (uVar5 & ~uVar2 ^ uVar1 & uVar2);
      uVar12 = uVar8 + iVar3;
      uVar8 = iVar11 + ((uVar8 ^ uVar6) & uVar10 ^ uVar8 & uVar6) +
                       ((uVar10 >> 0xd | uVar10 * 0x80000) ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^
                       (uVar10 >> 0x16 | uVar10 * 0x400));
      local_f4 = &DAT_002e1a94;
      iVar11 = ((uVar12 >> 0xb | uVar12 * 0x200000) ^ (uVar12 >> 6 | uVar12 * 0x4000000) ^
               (uVar12 >> 0x19 | uVar12 * 0x80)) + uVar5 + local_54 + 0x59f111f1 +
               (uVar1 & ~uVar12 ^ uVar2 & uVar12);
      uVar13 = uVar6 + iVar11;
      uVar5 = iVar3 + ((uVar8 >> 0xd | uVar8 * 0x80000) ^ (uVar8 >> 2 | uVar8 * 0x40000000) ^
                      (uVar8 >> 0x16 | uVar8 * 0x400)) + (uVar6 & uVar10 ^ (uVar6 ^ uVar10) & uVar8)
      ;
      iVar3 = ((uVar13 >> 0xb | uVar13 * 0x200000) ^ (uVar13 >> 6 | uVar13 * 0x4000000) ^
              (uVar13 >> 0x19 | uVar13 * 0x80)) + local_50 + 0x923f82a4 + uVar1 +
              (uVar2 & ~uVar13 ^ uVar12 & uVar13);
      uVar1 = uVar10 + iVar3;
      uVar7 = iVar11 + ((uVar10 ^ uVar8) & uVar5 ^ uVar10 & uVar8) +
                       ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
                       (uVar5 >> 0x16 | uVar5 * 0x400));
      iVar11 = ((uVar1 >> 0xb | uVar1 * 0x200000) ^ (uVar1 >> 6 | uVar1 * 0x4000000) ^
               (uVar1 >> 0x19 | uVar1 * 0x80)) + uVar2 + local_4c + 0xab1c5ed5 +
               (uVar12 & ~uVar1 ^ uVar13 & uVar1);
      uVar10 = uVar8 + iVar11;
      uVar8 = iVar3 + ((uVar8 ^ uVar5) & uVar7 ^ uVar8 & uVar5) +
                      ((uVar7 >> 0xd | uVar7 * 0x80000) ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^
                      (uVar7 >> 0x16 | uVar7 * 0x400));
      iVar3 = (uVar13 & ~uVar10 ^ uVar1 & uVar10) +
              uVar12 + local_48 + 0xd807aa98 +
              ((uVar10 >> 0xb | uVar10 * 0x200000) ^ (uVar10 >> 6 | uVar10 * 0x4000000) ^
              (uVar10 >> 0x19 | uVar10 * 0x80));
      uVar2 = uVar5 + iVar3;
      uVar6 = iVar11 + ((uVar5 ^ uVar7) & uVar8 ^ uVar5 & uVar7) +
                       ((uVar8 >> 0xd | uVar8 * 0x80000) ^ (uVar8 >> 2 | uVar8 * 0x40000000) ^
                       (uVar8 >> 0x16 | uVar8 * 0x400));
      local_f0 = iVar3 + ((uVar6 >> 0xd | uVar6 * 0x80000) ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^
                         (uVar6 >> 0x16 | uVar6 * 0x400)) +
                         ((uVar7 ^ uVar8) & uVar6 ^ uVar7 & uVar8);
      iVar3 = uVar13 + local_44 + 0x12835b01 +
              ((uVar2 >> 0xb | uVar2 * 0x200000) ^ (uVar2 >> 6 | uVar2 * 0x4000000) ^
              (uVar2 >> 0x19 | uVar2 * 0x80)) + (uVar1 & ~uVar2 ^ uVar10 & uVar2);
      uVar7 = uVar7 + iVar3;
      uVar5 = iVar3 + ((uVar8 ^ uVar6) & local_f0 ^ uVar8 & uVar6) +
                      ((local_f0 >> 0xd | local_f0 * 0x80000) ^
                       (local_f0 >> 2 | local_f0 * 0x40000000) ^
                      (local_f0 >> 0x16 | local_f0 * 0x400));
      iVar3 = ((uVar7 >> 0xb | uVar7 * 0x200000) ^ (uVar7 >> 6 | uVar7 * 0x4000000) ^
              (uVar7 >> 0x19 | uVar7 * 0x80)) + uVar1 + local_40 + 0x243185be +
              (uVar10 & ~uVar7 ^ uVar2 & uVar7);
      uVar8 = uVar8 + iVar3;
      local_ec = iVar3 + ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
                         (uVar5 >> 0x16 | uVar5 * 0x400)) +
                         ((uVar6 ^ local_f0) & uVar5 ^ uVar6 & local_f0);
      iVar3 = ((uVar8 >> 0xb | uVar8 * 0x200000) ^ (uVar8 >> 6 | uVar8 * 0x4000000) ^
              (uVar8 >> 0x19 | uVar8 * 0x80)) + uVar10 + local_3c + 0x550c7dc3 +
              (uVar2 & ~uVar8 ^ uVar7 & uVar8);
      uVar6 = uVar6 + iVar3;
      local_e8 = iVar3 + ((local_f0 ^ uVar5) & local_ec ^ local_f0 & uVar5) +
                         ((local_ec >> 0xd | local_ec * 0x80000) ^
                          (local_ec >> 2 | local_ec * 0x40000000) ^
                         (local_ec >> 0x16 | local_ec * 0x400));
      iVar3 = ((uVar6 >> 0xb | uVar6 * 0x200000) ^ (uVar6 >> 6 | uVar6 * 0x4000000) ^
              (uVar6 >> 0x19 | uVar6 * 0x80)) + uVar2 + local_38 + 0x72be5d74 +
              (uVar7 & ~uVar6 ^ uVar8 & uVar6);
      local_f0 = local_f0 + iVar3;
      local_dc = ((local_e8 >> 0xd | local_e8 * 0x80000) ^ (local_e8 >> 2 | local_e8 * 0x40000000) ^
                 (local_e8 >> 0x16 | local_e8 * 0x400)) +
                 ((uVar5 ^ local_ec) & local_e8 ^ uVar5 & local_ec) + iVar3;
      iVar3 = (uVar8 & ~local_f0 ^ uVar6 & local_f0) +
              local_34 + 0x80deb1fe + uVar7 +
              ((local_f0 >> 0xb | local_f0 * 0x200000) ^ (local_f0 >> 6 | local_f0 * 0x4000000) ^
              (local_f0 >> 0x19 | local_f0 * 0x80));
      uVar5 = uVar5 + iVar3;
      local_e0 = iVar3 + ((local_dc >> 0xd | local_dc * 0x80000) ^
                          (local_dc >> 2 | local_dc * 0x40000000) ^
                         (local_dc >> 0x16 | local_dc * 0x400)) +
                         ((local_ec ^ local_e8) & local_dc ^ local_ec & local_e8);
      iVar3 = (local_f0 & uVar5 ^ uVar6 & ~uVar5) +
              uVar8 + local_30 + 0x9bdc06a7 +
              ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
              (uVar5 >> 0x19 | uVar5 * 0x80));
      local_ec = local_ec + iVar3;
      uVar1 = iVar3 + ((local_e8 ^ local_dc) & local_e0 ^ local_e8 & local_dc) +
                      ((local_e0 >> 0xd | local_e0 * 0x80000) ^
                       (local_e0 >> 2 | local_e0 * 0x40000000) ^
                      (local_e0 >> 0x16 | local_e0 * 0x400));
      local_2c = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                 uVar9 >> 0x18;
      iVar3 = ((local_ec >> 0xb | local_ec * 0x200000) ^ (local_ec >> 6 | local_ec * 0x4000000) ^
              (local_ec >> 0x19 | local_ec * 0x80)) + local_2c + 0xc19bf174 + uVar6 +
              (local_f0 & ~local_ec ^ uVar5 & local_ec);
      local_e8 = local_e8 + iVar3;
      local_e4 = iVar3 + (local_dc & local_e0 ^ (local_dc ^ local_e0) & uVar1) +
                         ((uVar1 >> 0xd | uVar1 * 0x80000) ^ (uVar1 >> 2 | uVar1 * 0x40000000) ^
                         (uVar1 >> 0x16 | uVar1 * 0x400));
      local_d0 = 0;
      local_c4 = 0x1d;
      uVar10 = 0x11;
      local_bc = 0x1e;
      local_f8 = 0x10;
      while( true ) {
        HintPreloadData(local_f4 + 0x7c);
        uVar7 = local_f8 + 2 & 0xf;
        iVar3 = *(int *)(local_f4 + 0x40);
        uVar2 = ((local_30 >> 0x13 | local_30 << 0xd) ^ (local_30 >> 0x11 | local_30 << 0xf) ^
                local_30 >> 10) +
                ((local_68[1] >> 0x12 | local_68[1] << 0xe) ^
                 (local_68[1] >> 7 | local_68[1] << 0x19) ^ local_68[1] >> 3) + local_68[0] +
                local_44;
        uVar8 = local_f8 + 0xf & 0xf;
        local_68[local_d0] = uVar2;
        uVar9 = local_68[uVar7];
        uVar6 = local_68[uVar8];
        iVar3 = uVar2 + ((local_e8 >> 0xb | local_e8 << 0x15) ^ (local_e8 >> 6 | local_e8 << 0x1a) ^
                        (local_e8 >> 0x19 | local_e8 << 7)) +
                        (uVar5 & ~local_e8 ^ local_e8 & local_ec) + iVar3 + local_f0;
        local_dc = local_dc + iVar3;
        uVar9 = ((uVar9 >> 0x12 | uVar9 << 0xe) ^ (uVar9 >> 7 | uVar9 << 0x19) ^ uVar9 >> 3) +
                local_68[local_f8 + 10 & 0xf] + local_68[uVar10 & 0xf] +
                ((uVar6 >> 0x13 | uVar6 << 0xd) ^ (uVar6 >> 0x11 | uVar6 << 0xf) ^ uVar6 >> 10);
        local_68[uVar10 & 0xf] = uVar9;
        uVar6 = local_f8 + 3 & 0xf;
        uVar10 = local_68[local_d0];
        uVar2 = local_68[uVar6];
        local_f0 = iVar3 + ((local_e4 >> 0xd | local_e4 << 0x13) ^
                            (local_e4 >> 2 | local_e4 << 0x1e) ^ (local_e4 >> 0x16 | local_e4 << 10)
                           ) + ((uVar1 ^ local_e0) & local_e4 ^ uVar1 & local_e0);
        iVar3 = *(int *)(local_f4 + 0x44);
        uVar12 = local_68[local_f8 + 0xb & 0xf] + local_68[uVar7] +
                 ((uVar10 >> 0x13 | uVar10 << 0xd) ^ (uVar10 >> 0x11 | uVar10 << 0xf) ^ uVar10 >> 10
                 ) + ((uVar2 >> 0x12 | uVar2 << 0xe) ^ (uVar2 >> 7 | uVar2 << 0x19) ^ uVar2 >> 3);
        uVar10 = local_f8 + 4 & 0xf;
        local_68[uVar7] = uVar12;
        uVar7 = local_68[local_f8 + 0x11 & 0xf];
        uVar2 = local_68[uVar10];
        iVar3 = ((local_dc >> 0xb | local_dc * 0x200000) ^ (local_dc >> 6 | local_dc * 0x4000000) ^
                (local_dc >> 0x19 | local_dc * 0x80)) + uVar5 + iVar3 + uVar9 +
                (local_ec & ~local_dc ^ local_dc & local_e8);
        local_e0 = local_e0 + iVar3;
        uVar2 = local_68[uVar6] + local_68[local_f8 + 0xc & 0xf] +
                ((uVar2 >> 0x12 | uVar2 << 0xe) ^ (uVar2 >> 7 | uVar2 << 0x19) ^ uVar2 >> 3) +
                ((uVar7 >> 0x13 | uVar7 << 0xd) ^ (uVar7 >> 0x11 | uVar7 << 0xf) ^ uVar7 >> 10);
        local_68[uVar6] = uVar2;
        uVar13 = local_f8 + 5 & 0xf;
        uVar7 = local_68[uVar13];
        uVar6 = local_68[local_f8 + 0x12 & 0xf];
        uVar5 = iVar3 + ((local_e4 ^ uVar1) & local_f0 ^ local_e4 & uVar1) +
                        ((local_f0 >> 0xd | local_f0 * 0x80000) ^
                         (local_f0 >> 2 | local_f0 * 0x40000000) ^
                        (local_f0 >> 0x16 | local_f0 * 0x400));
        iVar3 = local_ec + *(int *)(local_f4 + 0x48) + uVar12 +
                ((local_e0 >> 0xb | local_e0 * 0x200000) ^ (local_e0 >> 6 | local_e0 * 0x4000000) ^
                (local_e0 >> 0x19 | local_e0 * 0x80)) + (local_e8 & ~local_e0 ^ local_e0 & local_dc)
        ;
        uVar1 = iVar3 + uVar1;
        uVar6 = ((uVar6 >> 0x13 | uVar6 << 0xd) ^ (uVar6 >> 0x11 | uVar6 << 0xf) ^ uVar6 >> 10) +
                local_68[uVar10] + local_68[local_c4 & 0xf] +
                ((uVar7 >> 0x12 | uVar7 << 0xe) ^ (uVar7 >> 7 | uVar7 << 0x19) ^ uVar7 >> 3);
        uVar9 = local_f8 + 6 & 0xf;
        local_68[uVar10] = uVar6;
        local_ec = iVar3 + ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
                           (uVar5 >> 0x16 | uVar5 * 0x400)) +
                           ((local_f0 ^ local_e4) & uVar5 ^ local_e4 & local_f0);
        uVar10 = local_68[uVar9];
        uVar7 = local_68[local_f8 + 0x13 & 0xf];
        iVar4 = local_e8 + *(int *)(local_f4 + 0x4c) + uVar2 +
                ((uVar1 >> 0xb | uVar1 * 0x200000) ^ (uVar1 >> 6 | uVar1 * 0x4000000) ^
                (uVar1 >> 0x19 | uVar1 * 0x80)) + (local_dc & ~uVar1 ^ uVar1 & local_e0);
        local_e4 = iVar4 + local_e4;
        iVar3 = *(int *)(local_f4 + 0x50);
        iVar11 = *(int *)(local_f4 + 0x54);
        local_e8 = iVar4 + ((local_f0 ^ uVar5) & local_ec ^ local_f0 & uVar5) +
                           ((local_ec >> 0xd | local_ec * 0x80000) ^
                            (local_ec >> 2 | local_ec * 0x40000000) ^
                           (local_ec >> 0x16 | local_ec * 0x400));
        uVar2 = local_f8 + 7 & 0xf;
        uVar10 = local_68[local_bc & 0xf] + local_68[uVar13] +
                 ((uVar10 >> 0x12 | uVar10 << 0xe) ^ (uVar10 >> 7 | uVar10 << 0x19) ^ uVar10 >> 3) +
                 ((uVar7 >> 0x13 | uVar7 << 0xd) ^ (uVar7 >> 0x11 | uVar7 << 0xf) ^ uVar7 >> 10);
        local_68[uVar13] = uVar10;
        uVar7 = local_68[uVar2];
        iVar3 = (local_e0 & ~local_e4 ^ uVar1 & local_e4) +
                ((local_e4 >> 0xb | local_e4 * 0x200000) ^ (local_e4 >> 6 | local_e4 * 0x4000000) ^
                (local_e4 >> 0x19 | local_e4 * 0x80)) + uVar6 + local_dc + iVar3;
        local_f0 = local_f0 + iVar3;
        uVar13 = local_68[local_f8 + 0x14 & 0xf];
        local_dc = iVar3 + ((uVar5 ^ local_ec) & local_e8 ^ uVar5 & local_ec) +
                           ((local_e8 >> 0xd | local_e8 * 0x80000) ^
                            (local_e8 >> 2 | local_e8 * 0x40000000) ^
                           (local_e8 >> 0x16 | local_e8 * 0x400));
        uVar12 = local_f8 + 8;
        uVar6 = uVar12 & 0xf;
        iVar3 = ((local_f0 >> 0xb | local_f0 * 0x200000) ^ (local_f0 >> 6 | local_f0 * 0x4000000) ^
                (local_f0 >> 0x19 | local_f0 * 0x80)) + uVar10 + iVar11 + local_e0 +
                (uVar1 & ~local_f0 ^ local_e4 & local_f0);
        uVar5 = uVar5 + iVar3;
        uVar10 = ((uVar13 >> 0x13 | uVar13 << 0xd) ^ (uVar13 >> 0x11 | uVar13 << 0xf) ^ uVar13 >> 10
                 ) + ((uVar7 >> 0x12 | uVar7 << 0xe) ^ (uVar7 >> 7 | uVar7 << 0x19) ^ uVar7 >> 3) +
                     local_68[uVar9] + local_68[uVar8];
        local_c4 = local_f8 + 0x15;
        local_e0 = iVar3 + ((local_dc >> 0xd | local_dc * 0x80000) ^
                            (local_dc >> 2 | local_dc * 0x40000000) ^
                           (local_dc >> 0x16 | local_dc * 0x400)) +
                           ((local_ec ^ local_e8) & local_dc ^ local_ec & local_e8);
        local_68[uVar9] = uVar10;
        uVar7 = local_68[uVar6];
        uVar8 = local_68[local_c4 & 0xf];
        iVar11 = uVar10 + *(int *)(local_f4 + 0x58) + uVar1 +
                 ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
                 (uVar5 >> 0x19 | uVar5 * 0x80)) + (local_e4 & ~uVar5 ^ local_f0 & uVar5);
        local_ec = local_ec + iVar11;
        iVar3 = *(int *)(local_f4 + 0x5c);
        uVar1 = iVar11 + ((local_e0 >> 0xd | local_e0 * 0x80000) ^
                          (local_e0 >> 2 | local_e0 * 0x40000000) ^
                         (local_e0 >> 0x16 | local_e0 * 0x400)) +
                         ((local_e8 ^ local_dc) & local_e0 ^ local_dc & local_e8);
        uVar10 = ((uVar7 >> 0x12 | uVar7 << 0xe) ^ (uVar7 >> 7 | uVar7 << 0x19) ^ uVar7 >> 3) +
                 local_68[uVar2] + local_68[local_d0] +
                 ((uVar8 >> 0x13 | uVar8 << 0xd) ^ (uVar8 >> 0x11 | uVar8 << 0xf) ^ uVar8 >> 10);
        local_68[uVar2] = uVar10;
        iVar3 = iVar3 + uVar10 + local_e4 +
                ((local_ec >> 0xb | local_ec * 0x200000) ^ (local_ec >> 6 | local_ec * 0x4000000) ^
                (local_ec >> 0x19 | local_ec * 0x80)) + (local_f0 & ~local_ec ^ uVar5 & local_ec);
        local_f4 = local_f4 + 0x20;
        local_e8 = local_e8 + iVar3;
        local_e4 = iVar3 + ((uVar1 >> 0xd | uVar1 * 0x80000) ^ (uVar1 >> 2 | uVar1 * 0x40000000) ^
                           (uVar1 >> 0x16 | uVar1 * 0x400)) +
                           ((local_dc ^ local_e0) & uVar1 ^ local_dc & local_e0);
        if (uVar12 == 0x40) break;
        uVar10 = local_f8 + 9;
        local_bc = local_f8 + 0x16;
        local_68[0] = local_68[uVar6];
        local_44 = local_68[local_f8 + 0x11 & 0xf];
        local_68[1] = local_68[uVar10 & 0xf];
        local_30 = local_68[local_bc & 0xf];
        local_f8 = uVar12;
        local_d0 = uVar6;
      }
      local_b8 = local_b8 + local_e4;
      local_a8 = local_a8 + local_e0;
      local_98 = local_98 + local_dc;
      local_b0 = local_b0 + uVar1;
      local_b4 = local_b4 + local_e8;
      local_a4 = local_a4 + local_ec;
      local_ac = local_ac + uVar5;
      local_a0 = local_a0 + local_f0;
      local_9c = local_9c + -1;
      *param_1 = local_b8;
      param_1[1] = local_b0;
      param_1[2] = local_a8;
      param_1[3] = local_98;
      param_1[4] = local_b4;
      param_1[5] = local_a4;
      param_1[6] = local_ac;
      param_1[7] = local_a0;
      local_94 = local_94 + 0x10;
    } while (local_9c != -1);
  }
  return;
}
