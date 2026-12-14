// 功能：实现 avpriv_copy_pce_data：复制、移动或整理数据；调用 avpriv_align_put_bits，操作全局量 LAB_00266ebe、LAB_00266e34，根据条件分支处理，包含循环遍历。
// 名称：avpriv_copy_pce_data
// 地址：0x266ba4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avpriv_copy_pce_data(uint *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint local_30;

  uVar4 = param_2[2];
  iVar8 = *param_2;
  puVar17 = (uint *)param_1[3];
  uVar1 = param_2[4];
  uVar3 = *(uint *)(iVar8 + (uVar4 >> 3));
  iVar6 = (int)puVar17 + (4 - param_1[2]);
  uVar2 = param_1[1];
  uVar13 = uVar4 + 10;
  if (uVar1 <= uVar4 + 10) {
    uVar13 = uVar1;
  }
  param_2[2] = uVar13;
  uVar3 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
           uVar3 >> 0x18) << (uVar4 & 7)) >> 0x16;
  if ((int)uVar2 < 0xb) {
    uVar4 = uVar2 + 0x16;
    uVar1 = uVar3 >> (10 - uVar2 & 0xff) | *param_1 << (uVar2 & 0xff);
    *puVar17 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
    uVar13 = param_2[2];
    puVar17 = (uint *)(param_1[3] + 4);
    uVar1 = param_2[4];
    iVar8 = *param_2;
    param_1[3] = (uint)puVar17;
  }
  else {
    uVar3 = uVar3 | *param_1 << 10;
    uVar4 = uVar2 - 10;
  }
  *param_1 = uVar3;
  param_1[1] = uVar4;
  uVar9 = *(uint *)(iVar8 + (uVar13 >> 3));
  uVar10 = uVar13 + 4;
  if (uVar1 <= uVar13 + 4) {
    uVar10 = uVar1;
  }
  param_2[2] = uVar10;
  uVar13 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
            uVar9 >> 0x18) << (uVar13 & 7)) >> 0x1c;
  if ((int)uVar4 < 5) {
    uVar9 = uVar4 + 0x1c;
    uVar1 = uVar13 >> (4 - uVar4 & 0xff) | uVar3 << (uVar4 & 0xff);
    *puVar17 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
    uVar10 = param_2[2];
    puVar17 = (uint *)(param_1[3] + 4);
    uVar1 = param_2[4];
    iVar8 = *param_2;
    param_1[3] = (uint)puVar17;
    uVar3 = uVar13;
  }
  else {
    uVar9 = uVar4 - 4;
    uVar3 = uVar13 | uVar3 << 4;
  }
  *param_1 = uVar3;
  param_1[1] = uVar9;
  uVar7 = *(uint *)(iVar8 + (uVar10 >> 3));
  uVar4 = uVar10 + 4;
  if (uVar1 <= uVar10 + 4) {
    uVar4 = uVar1;
  }
  param_2[2] = uVar4;
  uVar10 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
            uVar7 >> 0x18) << (uVar10 & 7)) >> 0x1c;
  if ((int)uVar9 < 5) {
    uVar7 = uVar9 + 0x1c;
    uVar1 = uVar10 >> (4 - uVar9 & 0xff) | uVar3 << (uVar9 & 0xff);
    *puVar17 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
    uVar4 = param_2[2];
    puVar17 = (uint *)(param_1[3] + 4);
    uVar1 = param_2[4];
    iVar8 = *param_2;
    param_1[3] = (uint)puVar17;
    uVar3 = uVar10;
  }
  else {
    uVar7 = uVar9 - 4;
    uVar3 = uVar10 | uVar3 << 4;
  }
  *param_1 = uVar3;
  param_1[1] = uVar7;
  uVar14 = *(uint *)(iVar8 + (uVar4 >> 3));
  uVar9 = uVar4 + 4;
  if (uVar1 <= uVar4 + 4) {
    uVar9 = uVar1;
  }
  param_2[2] = uVar9;
  uVar4 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
           uVar14 >> 0x18) << (uVar4 & 7)) >> 0x1c;
  if ((int)uVar7 < 5) {
    uVar14 = uVar7 + 0x1c;
    uVar1 = uVar4 >> (4 - uVar7 & 0xff) | uVar3 << (uVar7 & 0xff);
    *puVar17 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
    uVar9 = param_2[2];
    puVar17 = (uint *)(param_1[3] + 4);
    uVar1 = param_2[4];
    iVar8 = *param_2;
    param_1[3] = (uint)puVar17;
    uVar3 = uVar4;
  }
  else {
    uVar14 = uVar7 - 4;
    uVar3 = uVar4 | uVar3 << 4;
  }
  *param_1 = uVar3;
  param_1[1] = uVar14;
  uVar11 = *(uint *)(iVar8 + (uVar9 >> 3));
  uVar7 = uVar9 + 2;
  if (uVar1 <= uVar9 + 2) {
    uVar7 = uVar1;
  }
  param_2[2] = uVar7;
  uVar9 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
           uVar11 >> 0x18) << (uVar9 & 7)) >> 0x1e;
  if ((int)uVar14 < 3) {
    uVar11 = uVar14 + 0x1e;
    uVar1 = uVar9 >> (2 - uVar14 & 0xff) | uVar3 << (uVar14 & 0xff);
    *puVar17 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
    uVar7 = param_2[2];
    puVar17 = (uint *)(param_1[3] + 4);
    uVar1 = param_2[4];
    iVar8 = *param_2;
    param_1[3] = (uint)puVar17;
    uVar3 = uVar9;
  }
  else {
    uVar11 = uVar14 - 2;
    uVar3 = uVar9 | uVar3 << 2;
  }
  *param_1 = uVar3;
  param_1[1] = uVar11;
  uVar12 = *(uint *)(iVar8 + (uVar7 >> 3));
  uVar14 = uVar7 + 3;
  if (uVar1 <= uVar7 + 3) {
    uVar14 = uVar1;
  }
  param_2[2] = uVar14;
  uVar7 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
           uVar12 >> 0x18) << (uVar7 & 7)) >> 0x1d;
  if ((int)uVar11 < 4) {
    uVar12 = uVar11 + 0x1d;
    uVar1 = uVar7 >> (3 - uVar11 & 0xff) | uVar3 << (uVar11 & 0xff);
    *puVar17 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
    uVar14 = param_2[2];
    puVar17 = (uint *)(param_1[3] + 4);
    uVar1 = param_2[4];
    iVar8 = *param_2;
    param_1[3] = (uint)puVar17;
    uVar3 = uVar7;
  }
  else {
    uVar12 = uVar11 - 3;
    uVar3 = uVar7 | uVar3 << 3;
  }
  *param_1 = uVar3;
  param_1[1] = uVar12;
  uVar16 = *(uint *)(iVar8 + (uVar14 >> 3));
  uVar11 = uVar14 + 4;
  if (uVar1 <= uVar14 + 4) {
    uVar11 = uVar1;
  }
  param_2[2] = uVar11;
  uVar14 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
            uVar16 >> 0x18) << (uVar14 & 7)) >> 0x1c;
  if ((int)uVar12 < 5) {
    uVar16 = uVar12 + 0x1c;
    uVar1 = uVar14 >> (4 - uVar12 & 0xff) | uVar3 << (uVar12 & 0xff);
    *puVar17 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
    uVar11 = param_2[2];
    puVar17 = (uint *)(param_1[3] + 4);
    uVar1 = param_2[4];
    iVar8 = *param_2;
    param_1[3] = (uint)puVar17;
    uVar3 = uVar14;
  }
  else {
    uVar16 = uVar12 - 4;
    uVar3 = uVar14 | uVar3 << 4;
  }
  *param_1 = uVar3;
  param_1[1] = uVar16;
  uVar15 = *(uint *)(iVar8 + (uVar11 >> 3));
  uVar12 = uVar11 + 1;
  if (uVar1 <= uVar11 + 1) {
    uVar12 = uVar1;
  }
  param_2[2] = uVar12;
  uVar11 = -((int)((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                   uVar15 >> 0x18) << (uVar11 & 7)) >> 0x1f);
  if ((int)uVar16 < 2) {
    uVar15 = uVar16 + 0x1f;
    uVar1 = uVar11 >> (1 - uVar16 & 0xff) | uVar3 << (uVar16 & 0xff);
    *puVar17 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
    uVar12 = param_2[2];
    puVar17 = (uint *)(param_1[3] + 4);
    uVar1 = param_2[4];
    iVar8 = *param_2;
    param_1[3] = (uint)puVar17;
    *param_1 = uVar11;
    param_1[1] = uVar15;
    uVar3 = uVar11;
  }
  else {
    uVar3 = uVar11 | uVar3 << 1;
    uVar15 = uVar16 - 1;
    *param_1 = uVar3;
    param_1[1] = uVar15;
  }
  uVar16 = uVar3;
  if (uVar11 != 0) {
    uVar5 = uVar12 & 7;
    uVar11 = uVar12 + 4;
    uVar16 = *(uint *)(iVar8 + (uVar12 >> 3));
    uVar12 = uVar11;
    if (uVar1 <= uVar11) {
      uVar12 = uVar1;
    }
    param_2[2] = uVar12;
    uVar16 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
              uVar16 >> 0x18) << uVar5) >> 0x1c;
    if ((int)uVar15 < 5) {
      uVar11 = 4 - uVar15;
      uVar1 = uVar15 & 0xff;
      uVar15 = uVar15 + 0x1c;
      uVar1 = uVar16 >> (uVar11 & 0xff) | uVar3 << uVar1;
      *puVar17 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                 uVar1 >> 0x18;
      iVar8 = *param_2;
      uVar12 = param_2[2];
      puVar17 = (uint *)(param_1[3] + 4);
      uVar1 = param_2[4];
      param_1[3] = (uint)puVar17;
    }
    else {
      uVar16 = uVar16 | uVar3 << 4;
      uVar15 = uVar15 - 4;
    }
    *param_1 = uVar16;
    param_1[1] = uVar15;
  }
  uVar11 = *(uint *)(iVar8 + (uVar12 >> 3));
  uVar3 = uVar12 + 1;
  if (uVar1 <= uVar12 + 1) {
    uVar3 = uVar1;
  }
  param_2[2] = uVar3;
  uVar11 = -((int)((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                   uVar11 >> 0x18) << (uVar12 & 7)) >> 0x1f);
  if ((int)uVar15 < 2) {
    uVar5 = uVar15 + 0x1f;
    uVar1 = uVar11 >> (1 - uVar15 & 0xff) | uVar16 << (uVar15 & 0xff);
    *puVar17 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
    uVar3 = param_2[2];
    uVar1 = param_2[4];
    puVar17 = (uint *)(param_1[3] + 4);
    iVar8 = *param_2;
    param_1[3] = (uint)puVar17;
    *param_1 = uVar11;
    param_1[1] = uVar5;
    uVar12 = uVar11;
  }
  else {
    uVar12 = uVar11 | uVar16 << 1;
    uVar5 = uVar15 - 1;
    *param_1 = uVar12;
    param_1[1] = uVar5;
  }
  uVar16 = uVar12;
  if (uVar11 != 0) {
    uVar16 = uVar3 & 7;
    uVar11 = uVar3 + 4;
    uVar15 = *(uint *)(iVar8 + (uVar3 >> 3));
    uVar3 = uVar11;
    if (uVar1 <= uVar11) {
      uVar3 = uVar1;
    }
    param_2[2] = uVar3;
    uVar16 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
              uVar15 >> 0x18) << uVar16) >> 0x1c;
    if ((int)uVar5 < 5) {
      uVar3 = 4 - uVar5;
      uVar1 = uVar5 & 0xff;
      uVar5 = uVar5 + 0x1c;
      uVar1 = uVar16 >> (uVar3 & 0xff) | uVar12 << uVar1;
      *puVar17 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                 uVar1 >> 0x18;
      iVar8 = *param_2;
      uVar3 = param_2[2];
      puVar17 = (uint *)(param_1[3] + 4);
      uVar1 = param_2[4];
      param_1[3] = (uint)puVar17;
    }
    else {
      uVar16 = uVar16 | uVar12 << 4;
      uVar5 = uVar5 - 4;
    }
    *param_1 = uVar16;
    param_1[1] = uVar5;
  }
  uVar11 = *(uint *)(iVar8 + (uVar3 >> 3));
  if (uVar3 + 1 <= uVar1) {
    uVar1 = uVar3 + 1;
  }
  param_2[2] = uVar1;
  uVar1 = -((int)((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                  uVar11 >> 0x18) << (uVar3 & 7)) >> 0x1f);
  if ((int)uVar5 < 2) {
    uVar11 = uVar5 + 0x1f;
    uVar3 = uVar1 >> (1 - uVar5 & 0xff) | uVar16 << (uVar5 & 0xff);
    *puVar17 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18;
    *param_1 = uVar1;
    param_1[1] = uVar11;
    puVar17 = (uint *)(param_1[3] + 4);
    param_1[3] = (uint)puVar17;
    uVar3 = uVar1;
  }
  else {
    uVar3 = uVar1 | uVar16 << 1;
    uVar11 = uVar5 - 1;
    *param_1 = uVar3;
    param_1[1] = uVar11;
  }
  uVar12 = uVar3;
  if (uVar1 != 0) {
    uVar16 = param_2[2];
    uVar12 = *(uint *)(*param_2 + (uVar16 >> 3));
    uVar1 = param_2[4];
    if (uVar16 + 3 <= (uint)param_2[4]) {
      uVar1 = uVar16 + 3;
    }
    param_2[2] = uVar1;
    uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
              uVar12 >> 0x18) << (uVar16 & 7)) >> 0x1d;
    if ((int)uVar11 < 4) {
      uVar16 = 3 - uVar11;
      uVar1 = uVar11 & 0xff;
      uVar11 = uVar11 + 0x1d;
      uVar1 = uVar12 >> (uVar16 & 0xff) | uVar3 << uVar1;
      *puVar17 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                 uVar1 >> 0x18;
      puVar17 = (uint *)(param_1[3] + 4);
      param_1[3] = (uint)puVar17;
    }
    else {
      uVar12 = uVar12 | uVar3 << 3;
      uVar11 = uVar11 - 3;
    }
    *param_1 = uVar12;
    param_1[1] = uVar11;
  }
  local_30 = (uVar10 + uVar13 + uVar4 + uVar14) * 5 + (uVar7 + uVar9) * 4;
  if (local_30 < 0x11) {
    if (local_30 == 0) goto LAB_00266ebe;
    uVar1 = param_2[2];
    uVar13 = param_2[4];
    iVar8 = *param_2;
  }
  else {
    uVar1 = param_2[2];
    uVar13 = param_2[4];
    iVar8 = *param_2;
    uVar3 = uVar12;
    uVar4 = local_30;
    do {
      while( true ) {
        uVar10 = uVar11 & 0xff;
        uVar14 = uVar1 & 7;
        uVar9 = *(uint *)(iVar8 + (uVar1 >> 3));
        uVar1 = uVar1 + 0x10;
        uVar7 = 0x10 - uVar11;
        if (uVar13 <= uVar1) {
          uVar1 = uVar13;
        }
        param_2[2] = uVar1;
        uVar12 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                  uVar9 >> 0x18) << uVar14) >> 0x10;
        if ((int)uVar11 < 0x11) break;
        uVar4 = uVar4 - 0x10;
        uVar12 = uVar12 | uVar3 << 0x10;
        uVar11 = uVar11 - 0x10;
        *param_1 = uVar12;
        param_1[1] = uVar11;
        uVar3 = uVar12;
        if ((int)uVar4 < 0x11) goto LAB_00266e34;
      }
      uVar4 = uVar4 - 0x10;
      uVar11 = uVar11 + 0x10;
      uVar1 = uVar12 >> (uVar7 & 0xff) | uVar3 << uVar10;
      *puVar17 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                 uVar1 >> 0x18;
      uVar1 = param_2[2];
      uVar13 = param_2[4];
      iVar8 = *param_2;
      puVar17 = (uint *)(param_1[3] + 4);
      param_1[3] = (uint)puVar17;
      *param_1 = uVar12;
      param_1[1] = uVar11;
      uVar3 = uVar12;
    } while (0x10 < (int)uVar4);
LAB_00266e34:
    local_30 = (local_30 - 0x10) - (local_30 - 0x11 & 0xfffffff0);
  }
  uVar10 = *(uint *)(iVar8 + (uVar1 >> 3));
  uVar3 = 0x20 - local_30;
  uVar4 = uVar1 + local_30;
  if (uVar13 <= uVar1 + local_30) {
    uVar4 = uVar13;
  }
  param_2[2] = uVar4;
  uVar1 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
           uVar10 >> 0x18) << (uVar1 & 7)) >> (uVar3 & 0xff);
  if ((int)local_30 < (int)uVar11) {
    uVar3 = -local_30;
    uVar1 = uVar1 | uVar12 << (local_30 & 0xff);
  }
  else {
    uVar13 = uVar12 << (uVar11 & 0xff) | uVar1 >> (local_30 - uVar11 & 0xff);
    *puVar17 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18;
    param_1[3] = param_1[3] + 4;
  }
  *param_1 = uVar1;
  param_1[1] = uVar11 + uVar3;
LAB_00266ebe:
  avpriv_align_put_bits(param_1);
  uVar1 = param_2[2];
  uVar13 = param_2[4];
  if ((-uVar1 & 7) != 0) {
    uVar1 = uVar1 + (-uVar1 & 7);
    if (uVar13 <= uVar1) {
      uVar1 = uVar13;
    }
    param_2[2] = uVar1;
  }
  uVar3 = param_1[1];
  uVar10 = *(uint *)(*param_2 + (uVar1 >> 3));
  uVar4 = uVar1 + 8;
  if (uVar13 <= uVar1 + 8) {
    uVar4 = uVar13;
  }
  uVar13 = *param_1;
  param_2[2] = uVar4;
  uVar1 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
           uVar10 >> 0x18) << (uVar1 & 7)) >> 0x18;
  if ((int)uVar3 < 9) {
    uVar13 = uVar1 >> (8 - uVar3 & 0xff) | uVar13 << (uVar3 & 0xff);
    uVar3 = uVar3 + 0x18;
    *(uint *)param_1[3] =
         uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
         uVar13 >> 0x18;
    puVar17 = (uint *)(param_1[3] + 4);
    param_1[3] = (uint)puVar17;
    uVar13 = uVar1;
  }
  else {
    puVar17 = (uint *)param_1[3];
    uVar3 = uVar3 - 8;
    uVar13 = uVar1 | uVar13 << 8;
  }
  *param_1 = uVar13;
  param_1[1] = uVar3;
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
    uVar4 = param_2[2];
    uVar10 = param_2[4];
    iVar8 = *param_2;
    while( true ) {
      uVar14 = uVar4 & 7;
      uVar9 = uVar4 + 8;
      uVar7 = *(uint *)(iVar8 + (uVar4 >> 3));
      uVar4 = uVar9;
      if (uVar10 <= uVar9) {
        uVar4 = uVar10;
      }
      param_2[2] = uVar4;
      uVar9 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18) << uVar14) >> 0x18;
      if ((int)uVar3 < 9) break;
      uVar1 = uVar1 - 1;
      uVar13 = uVar9 | uVar13 << 8;
      uVar3 = uVar3 - 8;
      *param_1 = uVar13;
      param_1[1] = uVar3;
      if (uVar1 == 0) goto LAB_00266f5c;
    }
    uVar13 = uVar9 >> (8 - uVar3 & 0xff) | uVar13 << (uVar3 & 0xff);
    *puVar17 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18;
    uVar3 = uVar3 + 0x18;
    *param_1 = uVar9;
    param_1[1] = uVar3;
    puVar17 = (uint *)(param_1[3] + 4);
    param_1[3] = (uint)puVar17;
    uVar13 = uVar9;
  }
LAB_00266f5c:
  return (((int)puVar17 + (4 - param_1[2])) * 8 - uVar3) - (iVar6 * 8 - uVar2);
}
