// 功能：SHA-256 压缩函数：把 16 个字按大端序载入扩展消息数组，执行 64 轮位运算与状态累加，最后清零临时消息块。
// 名称：sha256_transform
// 地址：0xc050a5a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sha256_transform(uint *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uStack_12c;
  uint auStack_128 [65];

  puVar3 = &uStack_12c;
  do {
    uVar5 = *param_2;
    puVar3 = puVar3 + 1;
    *puVar3 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
    param_2 = param_2 + 1;
  } while (auStack_128 + 0xf != puVar3);
  puVar3 = auStack_128;
  do {
    uVar8 = puVar3[0xe];
    puVar1 = puVar3 + 1;
    uVar5 = *puVar1;
    puVar3[0x10] = ((uVar8 >> 0x11 | uVar8 << 0xf) ^ (uVar8 >> 0x13 | uVar8 << 0xd) ^ uVar8 >> 10) +
                   *puVar3 + puVar3[9] +
                   ((uVar5 >> 7 | uVar5 << 0x19) ^ (uVar5 >> 0x12 | uVar5 << 0xe) ^ uVar5 >> 3);
    puVar3 = puVar1;
  } while (puVar1 != auStack_128 + 0x30);
  uVar5 = param_1[4];
  iVar2 = auStack_128[0] + 0x428a2f98 + param_1[7] +
          ((uVar5 >> 6 | uVar5 << 0x1a) ^ (uVar5 >> 0xb | uVar5 << 0x15) ^
          (param_1[4] >> 0x19 | param_1[4] << 7)) +
          ((param_1[5] ^ param_1[6]) & param_1[4] ^ param_1[6]);
  uVar6 = param_1[3] + iVar2;
  uVar5 = ((*param_1 >> 2 | *param_1 << 0x1e) ^ (*param_1 >> 0xd | *param_1 << 0x13) ^
          (*param_1 >> 0x16 | *param_1 << 10)) +
          (*param_1 & param_1[1] | (param_1[1] | *param_1) & param_1[2]) + iVar2;
  iVar2 = auStack_128[1] + 0x71374491 + param_1[6] +
          ((param_1[4] ^ param_1[5]) & uVar6 ^ param_1[5]) +
          ((uVar6 >> 6 | uVar6 * 0x4000000) ^ (uVar6 >> 0xb | uVar6 * 0x200000) ^
          (uVar6 >> 0x19 | uVar6 * 0x80));
  uVar7 = ((uVar5 >> 2 | uVar5 * 0x40000000) ^ (uVar5 >> 0xd | uVar5 * 0x80000) ^
          (uVar5 >> 0x16 | uVar5 * 0x400)) + ((*param_1 | uVar5) & param_1[1] | *param_1 & uVar5) +
          iVar2;
  uVar10 = param_1[2] + iVar2;
  iVar2 = auStack_128[2] + -0x4a3f0431 + param_1[5] + ((param_1[4] ^ uVar6) & uVar10 ^ param_1[4]) +
          ((uVar10 >> 6 | uVar10 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 * 0x200000) ^
          (uVar10 >> 0x19 | uVar10 * 0x80));
  uVar9 = ((uVar7 >> 2 | uVar7 * 0x40000000) ^ (uVar7 >> 0xd | uVar7 * 0x80000) ^
          (uVar7 >> 0x16 | uVar7 * 0x400)) + ((uVar5 | uVar7) & *param_1 | uVar5 & uVar7) + iVar2;
  uVar8 = param_1[1] + iVar2;
  iVar2 = auStack_128[3] + -0x164a245b + param_1[4] + ((uVar6 ^ uVar10) & uVar8 ^ uVar6) +
          ((uVar8 >> 6 | uVar8 * 0x4000000) ^ (uVar8 >> 0xb | uVar8 * 0x200000) ^
          (uVar8 >> 0x19 | uVar8 * 0x80));
  uVar12 = ((uVar7 | uVar9) & uVar5 | uVar7 & uVar9) +
           ((uVar9 >> 2 | uVar9 * 0x40000000) ^ (uVar9 >> 0xd | uVar9 * 0x80000) ^
           (uVar9 >> 0x16 | uVar9 * 0x400)) + iVar2;
  uVar4 = *param_1 + iVar2;
  iVar2 = uVar6 + auStack_128[4] + 0x3956c25b + ((uVar10 ^ uVar8) & uVar4 ^ uVar10) +
          ((uVar4 >> 6 | uVar4 * 0x4000000) ^ (uVar4 >> 0xb | uVar4 * 0x200000) ^
          (uVar4 >> 0x19 | uVar4 * 0x80));
  uVar5 = uVar5 + iVar2;
  uVar11 = ((uVar9 | uVar12) & uVar7 | uVar9 & uVar12) +
           ((uVar12 >> 2 | uVar12 * 0x40000000) ^ (uVar12 >> 0xd | uVar12 * 0x80000) ^
           (uVar12 >> 0x16 | uVar12 * 0x400)) + iVar2;
  iVar2 = ((uVar5 >> 6 | uVar5 * 0x4000000) ^ (uVar5 >> 0xb | uVar5 * 0x200000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80)) +
          auStack_128[5] + 0x59f111f1 + uVar10 + ((uVar8 ^ uVar4) & uVar5 ^ uVar8);
  uVar7 = uVar7 + iVar2;
  uVar6 = ((uVar11 >> 2 | uVar11 * 0x40000000) ^ (uVar11 >> 0xd | uVar11 * 0x80000) ^
          (uVar11 >> 0x16 | uVar11 * 0x400)) + ((uVar12 | uVar11) & uVar9 | uVar12 & uVar11) + iVar2
  ;
  iVar2 = uVar8 + auStack_128[6] + -0x6dc07d5c + ((uVar4 ^ uVar5) & uVar7 ^ uVar4) +
          ((uVar7 >> 6 | uVar7 * 0x4000000) ^ (uVar7 >> 0xb | uVar7 * 0x200000) ^
          (uVar7 >> 0x19 | uVar7 * 0x80));
  uVar9 = uVar9 + iVar2;
  uVar8 = (uVar11 & uVar6 | (uVar11 | uVar6) & uVar12) +
          ((uVar6 >> 2 | uVar6 * 0x40000000) ^ (uVar6 >> 0xd | uVar6 * 0x80000) ^
          (uVar6 >> 0x16 | uVar6 * 0x400)) + iVar2;
  iVar2 = ((uVar9 >> 6 | uVar9 * 0x4000000) ^ (uVar9 >> 0xb | uVar9 * 0x200000) ^
          (uVar9 >> 0x19 | uVar9 * 0x80)) +
          uVar4 + auStack_128[7] + -0x54e3a12b + ((uVar5 ^ uVar7) & uVar9 ^ uVar5);
  uVar12 = uVar12 + iVar2;
  uVar4 = ((uVar8 >> 2 | uVar8 * 0x40000000) ^ (uVar8 >> 0xd | uVar8 * 0x80000) ^
          (uVar8 >> 0x16 | uVar8 * 0x400)) + ((uVar6 | uVar8) & uVar11 | uVar6 & uVar8) + iVar2;
  iVar2 = uVar5 + auStack_128[8] + -0x27f85568 + ((uVar7 ^ uVar9) & uVar12 ^ uVar7) +
          ((uVar12 >> 6 | uVar12 * 0x4000000) ^ (uVar12 >> 0xb | uVar12 * 0x200000) ^
          (uVar12 >> 0x19 | uVar12 * 0x80));
  uVar11 = uVar11 + iVar2;
  uVar5 = (uVar8 & uVar4 | (uVar8 | uVar4) & uVar6) +
          ((uVar4 >> 2 | uVar4 * 0x40000000) ^ (uVar4 >> 0xd | uVar4 * 0x80000) ^
          (uVar4 >> 0x16 | uVar4 * 0x400)) + iVar2;
  iVar2 = ((uVar11 >> 6 | uVar11 * 0x4000000) ^ (uVar11 >> 0xb | uVar11 * 0x200000) ^
          (uVar11 >> 0x19 | uVar11 * 0x80)) +
          uVar7 + auStack_128[9] + 0x12835b01 + ((uVar9 ^ uVar12) & uVar11 ^ uVar9);
  uVar6 = uVar6 + iVar2;
  uVar7 = ((uVar5 >> 2 | uVar5 * 0x40000000) ^ (uVar5 >> 0xd | uVar5 * 0x80000) ^
          (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar4 | uVar5) & uVar8 | uVar4 & uVar5) + iVar2;
  iVar2 = uVar9 + auStack_128[10] + 0x243185be + ((uVar12 ^ uVar11) & uVar6 ^ uVar12) +
          ((uVar6 >> 6 | uVar6 * 0x4000000) ^ (uVar6 >> 0xb | uVar6 * 0x200000) ^
          (uVar6 >> 0x19 | uVar6 * 0x80));
  uVar8 = uVar8 + iVar2;
  uVar9 = (uVar5 & uVar7 | (uVar5 | uVar7) & uVar4) +
          ((uVar7 >> 2 | uVar7 * 0x40000000) ^ (uVar7 >> 0xd | uVar7 * 0x80000) ^
          (uVar7 >> 0x16 | uVar7 * 0x400)) + iVar2;
  iVar2 = ((uVar8 >> 6 | uVar8 * 0x4000000) ^ (uVar8 >> 0xb | uVar8 * 0x200000) ^
          (uVar8 >> 0x19 | uVar8 * 0x80)) +
          uVar12 + auStack_128[0xb] + 0x550c7dc3 + ((uVar11 ^ uVar6) & uVar8 ^ uVar11);
  uVar4 = uVar4 + iVar2;
  uVar12 = ((uVar9 >> 2 | uVar9 * 0x40000000) ^ (uVar9 >> 0xd | uVar9 * 0x80000) ^
           (uVar9 >> 0x16 | uVar9 * 0x400)) + ((uVar7 | uVar9) & uVar5 | uVar7 & uVar9) + iVar2;
  iVar2 = uVar11 + auStack_128[0xc] + 0x72be5d74 + ((uVar6 ^ uVar8) & uVar4 ^ uVar6) +
          ((uVar4 >> 6 | uVar4 * 0x4000000) ^ (uVar4 >> 0xb | uVar4 * 0x200000) ^
          (uVar4 >> 0x19 | uVar4 * 0x80));
  uVar5 = uVar5 + iVar2;
  uVar10 = ((uVar9 | uVar12) & uVar7 | uVar9 & uVar12) +
           ((uVar12 >> 2 | uVar12 * 0x40000000) ^ (uVar12 >> 0xd | uVar12 * 0x80000) ^
           (uVar12 >> 0x16 | uVar12 * 0x400)) + iVar2;
  iVar2 = ((uVar5 >> 6 | uVar5 * 0x4000000) ^ (uVar5 >> 0xb | uVar5 * 0x200000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80)) +
          uVar6 + auStack_128[0xd] + -0x7f214e02 + ((uVar8 ^ uVar4) & uVar5 ^ uVar8);
  uVar7 = uVar7 + iVar2;
  uVar6 = ((uVar10 >> 2 | uVar10 * 0x40000000) ^ (uVar10 >> 0xd | uVar10 * 0x80000) ^
          (uVar10 >> 0x16 | uVar10 * 0x400)) + ((uVar12 | uVar10) & uVar9 | uVar12 & uVar10) + iVar2
  ;
  iVar2 = uVar8 + auStack_128[0xe] + -0x6423f959 + ((uVar4 ^ uVar5) & uVar7 ^ uVar4) +
          ((uVar7 >> 6 | uVar7 * 0x4000000) ^ (uVar7 >> 0xb | uVar7 * 0x200000) ^
          (uVar7 >> 0x19 | uVar7 * 0x80));
  uVar9 = uVar9 + iVar2;
  uVar8 = (uVar10 & uVar6 | (uVar10 | uVar6) & uVar12) +
          ((uVar6 >> 2 | uVar6 * 0x40000000) ^ (uVar6 >> 0xd | uVar6 * 0x80000) ^
          (uVar6 >> 0x16 | uVar6 * 0x400)) + iVar2;
  iVar2 = ((uVar9 >> 6 | uVar9 * 0x4000000) ^ (uVar9 >> 0xb | uVar9 * 0x200000) ^
          (uVar9 >> 0x19 | uVar9 * 0x80)) +
          uVar4 + auStack_128[0xf] + -0x3e640e8c + ((uVar5 ^ uVar7) & uVar9 ^ uVar5);
  uVar12 = uVar12 + iVar2;
  uVar4 = ((uVar8 >> 2 | uVar8 * 0x40000000) ^ (uVar8 >> 0xd | uVar8 * 0x80000) ^
          (uVar8 >> 0x16 | uVar8 * 0x400)) + ((uVar6 | uVar8) & uVar10 | uVar6 & uVar8) + iVar2;
  iVar2 = uVar5 + auStack_128[0x10] + -0x1b64963f + ((uVar7 ^ uVar9) & uVar12 ^ uVar7) +
          ((uVar12 >> 6 | uVar12 * 0x4000000) ^ (uVar12 >> 0xb | uVar12 * 0x200000) ^
          (uVar12 >> 0x19 | uVar12 * 0x80));
  uVar10 = uVar10 + iVar2;
  uVar5 = (uVar8 & uVar4 | (uVar8 | uVar4) & uVar6) +
          ((uVar4 >> 2 | uVar4 * 0x40000000) ^ (uVar4 >> 0xd | uVar4 * 0x80000) ^
          (uVar4 >> 0x16 | uVar4 * 0x400)) + iVar2;
  iVar2 = ((uVar10 >> 6 | uVar10 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 * 0x200000) ^
          (uVar10 >> 0x19 | uVar10 * 0x80)) +
          uVar7 + auStack_128[0x11] + -0x1041b87a + ((uVar9 ^ uVar12) & uVar10 ^ uVar9);
  uVar6 = uVar6 + iVar2;
  uVar7 = ((uVar5 >> 2 | uVar5 * 0x40000000) ^ (uVar5 >> 0xd | uVar5 * 0x80000) ^
          (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar4 | uVar5) & uVar8 | uVar4 & uVar5) + iVar2;
  iVar2 = uVar9 + auStack_128[0x12] + 0xfc19dc6 + ((uVar12 ^ uVar10) & uVar6 ^ uVar12) +
          ((uVar6 >> 6 | uVar6 * 0x4000000) ^ (uVar6 >> 0xb | uVar6 * 0x200000) ^
          (uVar6 >> 0x19 | uVar6 * 0x80));
  uVar8 = uVar8 + iVar2;
  uVar9 = (uVar5 & uVar7 | (uVar5 | uVar7) & uVar4) +
          ((uVar7 >> 2 | uVar7 * 0x40000000) ^ (uVar7 >> 0xd | uVar7 * 0x80000) ^
          (uVar7 >> 0x16 | uVar7 * 0x400)) + iVar2;
  iVar2 = ((uVar8 >> 6 | uVar8 * 0x4000000) ^ (uVar8 >> 0xb | uVar8 * 0x200000) ^
          (uVar8 >> 0x19 | uVar8 * 0x80)) +
          uVar12 + auStack_128[0x13] + 0x240ca1cc + ((uVar10 ^ uVar6) & uVar8 ^ uVar10);
  uVar4 = uVar4 + iVar2;
  uVar11 = ((uVar9 >> 2 | uVar9 * 0x40000000) ^ (uVar9 >> 0xd | uVar9 * 0x80000) ^
           (uVar9 >> 0x16 | uVar9 * 0x400)) + ((uVar7 | uVar9) & uVar5 | uVar7 & uVar9) + iVar2;
  iVar2 = uVar10 + auStack_128[0x14] + 0x2de92c6f + ((uVar6 ^ uVar8) & uVar4 ^ uVar6) +
          ((uVar4 >> 6 | uVar4 * 0x4000000) ^ (uVar4 >> 0xb | uVar4 * 0x200000) ^
          (uVar4 >> 0x19 | uVar4 * 0x80));
  uVar5 = uVar5 + iVar2;
  uVar10 = ((uVar9 | uVar11) & uVar7 | uVar9 & uVar11) +
           ((uVar11 >> 2 | uVar11 * 0x40000000) ^ (uVar11 >> 0xd | uVar11 * 0x80000) ^
           (uVar11 >> 0x16 | uVar11 * 0x400)) + iVar2;
  iVar2 = ((uVar5 >> 6 | uVar5 * 0x4000000) ^ (uVar5 >> 0xb | uVar5 * 0x200000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80)) +
          uVar6 + auStack_128[0x15] + 0x4a7484aa + ((uVar8 ^ uVar4) & uVar5 ^ uVar8);
  uVar7 = uVar7 + iVar2;
  uVar6 = ((uVar10 >> 2 | uVar10 * 0x40000000) ^ (uVar10 >> 0xd | uVar10 * 0x80000) ^
          (uVar10 >> 0x16 | uVar10 * 0x400)) + ((uVar11 | uVar10) & uVar9 | uVar11 & uVar10) + iVar2
  ;
  iVar2 = uVar8 + auStack_128[0x16] + 0x5cb0a9dc + ((uVar4 ^ uVar5) & uVar7 ^ uVar4) +
          ((uVar7 >> 6 | uVar7 * 0x4000000) ^ (uVar7 >> 0xb | uVar7 * 0x200000) ^
          (uVar7 >> 0x19 | uVar7 * 0x80));
  uVar9 = uVar9 + iVar2;
  uVar8 = (uVar10 & uVar6 | (uVar10 | uVar6) & uVar11) +
          ((uVar6 >> 2 | uVar6 * 0x40000000) ^ (uVar6 >> 0xd | uVar6 * 0x80000) ^
          (uVar6 >> 0x16 | uVar6 * 0x400)) + iVar2;
  iVar2 = ((uVar9 >> 6 | uVar9 * 0x4000000) ^ (uVar9 >> 0xb | uVar9 * 0x200000) ^
          (uVar9 >> 0x19 | uVar9 * 0x80)) +
          uVar4 + auStack_128[0x17] + 0x76f988da + ((uVar5 ^ uVar7) & uVar9 ^ uVar5);
  uVar11 = uVar11 + iVar2;
  uVar4 = ((uVar8 >> 2 | uVar8 * 0x40000000) ^ (uVar8 >> 0xd | uVar8 * 0x80000) ^
          (uVar8 >> 0x16 | uVar8 * 0x400)) + ((uVar6 | uVar8) & uVar10 | uVar6 & uVar8) + iVar2;
  iVar2 = uVar5 + auStack_128[0x18] + -0x67c1aeae + ((uVar7 ^ uVar9) & uVar11 ^ uVar7) +
          ((uVar11 >> 6 | uVar11 * 0x4000000) ^ (uVar11 >> 0xb | uVar11 * 0x200000) ^
          (uVar11 >> 0x19 | uVar11 * 0x80));
  uVar10 = uVar10 + iVar2;
  uVar5 = (uVar8 & uVar4 | (uVar8 | uVar4) & uVar6) +
          ((uVar4 >> 2 | uVar4 * 0x40000000) ^ (uVar4 >> 0xd | uVar4 * 0x80000) ^
          (uVar4 >> 0x16 | uVar4 * 0x400)) + iVar2;
  iVar2 = ((uVar10 >> 6 | uVar10 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 * 0x200000) ^
          (uVar10 >> 0x19 | uVar10 * 0x80)) +
          uVar7 + auStack_128[0x19] + -0x57ce3993 + ((uVar9 ^ uVar11) & uVar10 ^ uVar9);
  uVar6 = uVar6 + iVar2;
  uVar7 = ((uVar5 >> 2 | uVar5 * 0x40000000) ^ (uVar5 >> 0xd | uVar5 * 0x80000) ^
          (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar4 | uVar5) & uVar8 | uVar4 & uVar5) + iVar2;
  iVar2 = uVar9 + auStack_128[0x1a] + -0x4ffcd838 + ((uVar11 ^ uVar10) & uVar6 ^ uVar11) +
          ((uVar6 >> 6 | uVar6 * 0x4000000) ^ (uVar6 >> 0xb | uVar6 * 0x200000) ^
          (uVar6 >> 0x19 | uVar6 * 0x80));
  uVar8 = uVar8 + iVar2;
  uVar9 = (uVar5 & uVar7 | (uVar5 | uVar7) & uVar4) +
          ((uVar7 >> 2 | uVar7 * 0x40000000) ^ (uVar7 >> 0xd | uVar7 * 0x80000) ^
          (uVar7 >> 0x16 | uVar7 * 0x400)) + iVar2;
  iVar2 = ((uVar8 >> 6 | uVar8 * 0x4000000) ^ (uVar8 >> 0xb | uVar8 * 0x200000) ^
          (uVar8 >> 0x19 | uVar8 * 0x80)) +
          uVar11 + auStack_128[0x1b] + -0x40a68039 + ((uVar10 ^ uVar6) & uVar8 ^ uVar10);
  uVar4 = uVar4 + iVar2;
  uVar11 = ((uVar9 >> 2 | uVar9 * 0x40000000) ^ (uVar9 >> 0xd | uVar9 * 0x80000) ^
           (uVar9 >> 0x16 | uVar9 * 0x400)) + ((uVar7 | uVar9) & uVar5 | uVar7 & uVar9) + iVar2;
  iVar2 = uVar10 + auStack_128[0x1c] + -0x391ff40d + ((uVar6 ^ uVar8) & uVar4 ^ uVar6) +
          ((uVar4 >> 6 | uVar4 * 0x4000000) ^ (uVar4 >> 0xb | uVar4 * 0x200000) ^
          (uVar4 >> 0x19 | uVar4 * 0x80));
  uVar5 = uVar5 + iVar2;
  uVar10 = ((uVar9 | uVar11) & uVar7 | uVar9 & uVar11) +
           ((uVar11 >> 2 | uVar11 * 0x40000000) ^ (uVar11 >> 0xd | uVar11 * 0x80000) ^
           (uVar11 >> 0x16 | uVar11 * 0x400)) + iVar2;
  iVar2 = ((uVar5 >> 6 | uVar5 * 0x4000000) ^ (uVar5 >> 0xb | uVar5 * 0x200000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80)) +
          uVar6 + auStack_128[0x1d] + -0x2a586eb9 + ((uVar8 ^ uVar4) & uVar5 ^ uVar8);
  uVar7 = uVar7 + iVar2;
  uVar6 = ((uVar10 >> 2 | uVar10 * 0x40000000) ^ (uVar10 >> 0xd | uVar10 * 0x80000) ^
          (uVar10 >> 0x16 | uVar10 * 0x400)) + ((uVar11 | uVar10) & uVar9 | uVar11 & uVar10) + iVar2
  ;
  iVar2 = uVar8 + auStack_128[0x1e] + 0x6ca6351 + ((uVar4 ^ uVar5) & uVar7 ^ uVar4) +
          ((uVar7 >> 6 | uVar7 * 0x4000000) ^ (uVar7 >> 0xb | uVar7 * 0x200000) ^
          (uVar7 >> 0x19 | uVar7 * 0x80));
  uVar9 = uVar9 + iVar2;
  uVar8 = (uVar10 & uVar6 | (uVar10 | uVar6) & uVar11) +
          ((uVar6 >> 2 | uVar6 * 0x40000000) ^ (uVar6 >> 0xd | uVar6 * 0x80000) ^
          (uVar6 >> 0x16 | uVar6 * 0x400)) + iVar2;
  iVar2 = ((uVar9 >> 6 | uVar9 * 0x4000000) ^ (uVar9 >> 0xb | uVar9 * 0x200000) ^
          (uVar9 >> 0x19 | uVar9 * 0x80)) +
          uVar4 + auStack_128[0x1f] + 0x14292967 + ((uVar5 ^ uVar7) & uVar9 ^ uVar5);
  uVar11 = uVar11 + iVar2;
  uVar4 = ((uVar8 >> 2 | uVar8 * 0x40000000) ^ (uVar8 >> 0xd | uVar8 * 0x80000) ^
          (uVar8 >> 0x16 | uVar8 * 0x400)) + ((uVar6 | uVar8) & uVar10 | uVar6 & uVar8) + iVar2;
  iVar2 = uVar5 + auStack_128[0x20] + 0x27b70a85 + ((uVar7 ^ uVar9) & uVar11 ^ uVar7) +
          ((uVar11 >> 6 | uVar11 * 0x4000000) ^ (uVar11 >> 0xb | uVar11 * 0x200000) ^
          (uVar11 >> 0x19 | uVar11 * 0x80));
  uVar10 = uVar10 + iVar2;
  uVar5 = (uVar8 & uVar4 | (uVar8 | uVar4) & uVar6) +
          ((uVar4 >> 2 | uVar4 * 0x40000000) ^ (uVar4 >> 0xd | uVar4 * 0x80000) ^
          (uVar4 >> 0x16 | uVar4 * 0x400)) + iVar2;
  iVar2 = ((uVar10 >> 6 | uVar10 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 * 0x200000) ^
          (uVar10 >> 0x19 | uVar10 * 0x80)) +
          uVar7 + auStack_128[0x21] + 0x2e1b2138 + ((uVar9 ^ uVar11) & uVar10 ^ uVar9);
  uVar6 = uVar6 + iVar2;
  uVar7 = ((uVar5 >> 2 | uVar5 * 0x40000000) ^ (uVar5 >> 0xd | uVar5 * 0x80000) ^
          (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar4 | uVar5) & uVar8 | uVar4 & uVar5) + iVar2;
  iVar2 = uVar9 + auStack_128[0x22] + 0x4d2c6dfc + ((uVar11 ^ uVar10) & uVar6 ^ uVar11) +
          ((uVar6 >> 6 | uVar6 * 0x4000000) ^ (uVar6 >> 0xb | uVar6 * 0x200000) ^
          (uVar6 >> 0x19 | uVar6 * 0x80));
  uVar8 = uVar8 + iVar2;
  uVar9 = (uVar5 & uVar7 | (uVar5 | uVar7) & uVar4) +
          ((uVar7 >> 2 | uVar7 * 0x40000000) ^ (uVar7 >> 0xd | uVar7 * 0x80000) ^
          (uVar7 >> 0x16 | uVar7 * 0x400)) + iVar2;
  iVar2 = ((uVar8 >> 6 | uVar8 * 0x4000000) ^ (uVar8 >> 0xb | uVar8 * 0x200000) ^
          (uVar8 >> 0x19 | uVar8 * 0x80)) +
          uVar11 + auStack_128[0x23] + 0x53380d13 + ((uVar10 ^ uVar6) & uVar8 ^ uVar10);
  uVar4 = uVar4 + iVar2;
  uVar12 = ((uVar9 >> 2 | uVar9 * 0x40000000) ^ (uVar9 >> 0xd | uVar9 * 0x80000) ^
           (uVar9 >> 0x16 | uVar9 * 0x400)) + ((uVar7 | uVar9) & uVar5 | uVar7 & uVar9) + iVar2;
  iVar2 = uVar10 + auStack_128[0x24] + 0x650a7354 + ((uVar6 ^ uVar8) & uVar4 ^ uVar6) +
          ((uVar4 >> 6 | uVar4 * 0x4000000) ^ (uVar4 >> 0xb | uVar4 * 0x200000) ^
          (uVar4 >> 0x19 | uVar4 * 0x80));
  uVar5 = uVar5 + iVar2;
  uVar11 = ((uVar9 | uVar12) & uVar7 | uVar9 & uVar12) +
           ((uVar12 >> 2 | uVar12 * 0x40000000) ^ (uVar12 >> 0xd | uVar12 * 0x80000) ^
           (uVar12 >> 0x16 | uVar12 * 0x400)) + iVar2;
  iVar2 = ((uVar5 >> 6 | uVar5 * 0x4000000) ^ (uVar5 >> 0xb | uVar5 * 0x200000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80)) +
          uVar6 + auStack_128[0x25] + 0x766a0abb + ((uVar8 ^ uVar4) & uVar5 ^ uVar8);
  uVar7 = uVar7 + iVar2;
  uVar6 = ((uVar11 >> 2 | uVar11 * 0x40000000) ^ (uVar11 >> 0xd | uVar11 * 0x80000) ^
          (uVar11 >> 0x16 | uVar11 * 0x400)) + ((uVar12 | uVar11) & uVar9 | uVar12 & uVar11) + iVar2
  ;
  iVar2 = uVar8 + auStack_128[0x26] + -0x7e3d36d2 + ((uVar4 ^ uVar5) & uVar7 ^ uVar4) +
          ((uVar7 >> 6 | uVar7 * 0x4000000) ^ (uVar7 >> 0xb | uVar7 * 0x200000) ^
          (uVar7 >> 0x19 | uVar7 * 0x80));
  uVar9 = uVar9 + iVar2;
  uVar8 = (uVar11 & uVar6 | (uVar11 | uVar6) & uVar12) +
          ((uVar6 >> 2 | uVar6 * 0x40000000) ^ (uVar6 >> 0xd | uVar6 * 0x80000) ^
          (uVar6 >> 0x16 | uVar6 * 0x400)) + iVar2;
  iVar2 = ((uVar9 >> 6 | uVar9 * 0x4000000) ^ (uVar9 >> 0xb | uVar9 * 0x200000) ^
          (uVar9 >> 0x19 | uVar9 * 0x80)) +
          uVar4 + auStack_128[0x27] + -0x6d8dd37b + ((uVar5 ^ uVar7) & uVar9 ^ uVar5);
  uVar12 = uVar12 + iVar2;
  uVar4 = ((uVar8 >> 2 | uVar8 * 0x40000000) ^ (uVar8 >> 0xd | uVar8 * 0x80000) ^
          (uVar8 >> 0x16 | uVar8 * 0x400)) + ((uVar6 | uVar8) & uVar11 | uVar6 & uVar8) + iVar2;
  iVar2 = uVar5 + auStack_128[0x28] + -0x5d40175f + ((uVar7 ^ uVar9) & uVar12 ^ uVar7) +
          ((uVar12 >> 0xb | uVar12 * 0x200000) ^ (uVar12 >> 6 | uVar12 * 0x4000000) ^
          (uVar12 >> 0x19 | uVar12 * 0x80));
  uVar11 = uVar11 + iVar2;
  uVar5 = (uVar8 & uVar4 | (uVar8 | uVar4) & uVar6) +
          ((uVar4 >> 0xd | uVar4 * 0x80000) ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^
          (uVar4 >> 0x16 | uVar4 * 0x400)) + iVar2;
  iVar2 = ((uVar11 >> 0xb | uVar11 * 0x200000) ^ (uVar11 >> 6 | uVar11 * 0x4000000) ^
          (uVar11 >> 0x19 | uVar11 * 0x80)) +
          uVar7 + auStack_128[0x29] + -0x57e599b5 + ((uVar9 ^ uVar12) & uVar11 ^ uVar9);
  uVar6 = uVar6 + iVar2;
  uVar7 = ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
          (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar4 | uVar5) & uVar8 | uVar4 & uVar5) + iVar2;
  iVar2 = uVar9 + auStack_128[0x2a] + -0x3db47490 + ((uVar12 ^ uVar11) & uVar6 ^ uVar12) +
          ((uVar6 >> 0xb | uVar6 * 0x200000) ^ (uVar6 >> 6 | uVar6 * 0x4000000) ^
          (uVar6 >> 0x19 | uVar6 * 0x80));
  uVar8 = uVar8 + iVar2;
  uVar10 = (uVar5 & uVar7 | (uVar5 | uVar7) & uVar4) +
           ((uVar7 >> 0xd | uVar7 * 0x80000) ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^
           (uVar7 >> 0x16 | uVar7 * 0x400)) + iVar2;
  iVar2 = ((uVar8 >> 0xb | uVar8 * 0x200000) ^ (uVar8 >> 6 | uVar8 * 0x4000000) ^
          (uVar8 >> 0x19 | uVar8 * 0x80)) +
          uVar12 + auStack_128[0x2b] + -0x3893ae5d + ((uVar11 ^ uVar6) & uVar8 ^ uVar11);
  uVar4 = uVar4 + iVar2;
  uVar12 = ((uVar10 >> 0xd | uVar10 * 0x80000) ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^
           (uVar10 >> 0x16 | uVar10 * 0x400)) + ((uVar7 | uVar10) & uVar5 | uVar7 & uVar10) + iVar2;
  iVar2 = uVar11 + auStack_128[0x2c] + -0x2e6d17e7 + ((uVar6 ^ uVar8) & uVar4 ^ uVar6) +
          ((uVar4 >> 0xb | uVar4 * 0x200000) ^ (uVar4 >> 6 | uVar4 * 0x4000000) ^
          (uVar4 >> 0x19 | uVar4 * 0x80));
  uVar5 = uVar5 + iVar2;
  uVar11 = ((uVar10 | uVar12) & uVar7 | uVar10 & uVar12) +
           ((uVar12 >> 0xd | uVar12 * 0x80000) ^ (uVar12 >> 2 | uVar12 * 0x40000000) ^
           (uVar12 >> 0x16 | uVar12 * 0x400)) + iVar2;
  iVar2 = ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80)) +
          uVar6 + auStack_128[0x2d] + -0x2966f9dc + ((uVar8 ^ uVar4) & uVar5 ^ uVar8);
  uVar7 = uVar7 + iVar2;
  uVar6 = ((uVar11 >> 0xd | uVar11 * 0x80000) ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^
          (uVar11 >> 0x16 | uVar11 * 0x400)) + ((uVar12 | uVar11) & uVar10 | uVar12 & uVar11) +
          iVar2;
  iVar2 = uVar8 + auStack_128[0x2e] + -0xbf1ca7b + ((uVar4 ^ uVar5) & uVar7 ^ uVar4) +
          ((uVar7 >> 0xb | uVar7 * 0x200000) ^ (uVar7 >> 6 | uVar7 * 0x4000000) ^
          (uVar7 >> 0x19 | uVar7 * 0x80));
  uVar10 = uVar10 + iVar2;
  uVar8 = (uVar11 & uVar6 | (uVar11 | uVar6) & uVar12) +
          ((uVar6 >> 0xd | uVar6 * 0x80000) ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^
          (uVar6 >> 0x16 | uVar6 * 0x400)) + iVar2;
  iVar2 = ((uVar10 >> 0xb | uVar10 * 0x200000) ^ (uVar10 >> 6 | uVar10 * 0x4000000) ^
          (uVar10 >> 0x19 | uVar10 * 0x80)) +
          uVar4 + auStack_128[0x2f] + 0x106aa070 + ((uVar5 ^ uVar7) & uVar10 ^ uVar5);
  uVar12 = uVar12 + iVar2;
  uVar4 = ((uVar8 >> 0xd | uVar8 * 0x80000) ^ (uVar8 >> 2 | uVar8 * 0x40000000) ^
          (uVar8 >> 0x16 | uVar8 * 0x400)) + ((uVar6 | uVar8) & uVar11 | uVar6 & uVar8) + iVar2;
  iVar2 = uVar5 + auStack_128[0x30] + 0x19a4c116 + ((uVar7 ^ uVar10) & uVar12 ^ uVar7) +
          ((uVar12 >> 0xb | uVar12 * 0x200000) ^ (uVar12 >> 6 | uVar12 * 0x4000000) ^
          (uVar12 >> 0x19 | uVar12 * 0x80));
  uVar11 = uVar11 + iVar2;
  uVar5 = (uVar8 & uVar4 | (uVar8 | uVar4) & uVar6) +
          ((uVar4 >> 0xd | uVar4 * 0x80000) ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^
          (uVar4 >> 0x16 | uVar4 * 0x400)) + iVar2;
  iVar2 = ((uVar11 >> 0xb | uVar11 * 0x200000) ^ (uVar11 >> 6 | uVar11 * 0x4000000) ^
          (uVar11 >> 0x19 | uVar11 * 0x80)) +
          uVar7 + auStack_128[0x31] + 0x1e376c08 + ((uVar10 ^ uVar12) & uVar11 ^ uVar10);
  uVar6 = uVar6 + iVar2;
  uVar9 = ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
          (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar4 | uVar5) & uVar8 | uVar4 & uVar5) + iVar2;
  iVar2 = uVar10 + auStack_128[0x32] + 0x2748774c + ((uVar12 ^ uVar11) & uVar6 ^ uVar12) +
          ((uVar6 >> 0xb | uVar6 * 0x200000) ^ (uVar6 >> 6 | uVar6 * 0x4000000) ^
          (uVar6 >> 0x19 | uVar6 * 0x80));
  uVar8 = uVar8 + iVar2;
  uVar10 = (uVar5 & uVar9 | (uVar5 | uVar9) & uVar4) +
           ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
           (uVar9 >> 0x16 | uVar9 * 0x400)) + iVar2;
  iVar2 = ((uVar8 >> 0xb | uVar8 * 0x200000) ^ (uVar8 >> 6 | uVar8 * 0x4000000) ^
          (uVar8 >> 0x19 | uVar8 * 0x80)) +
          uVar12 + auStack_128[0x33] + 0x34b0bcb5 + ((uVar11 ^ uVar6) & uVar8 ^ uVar11);
  uVar4 = uVar4 + iVar2;
  uVar12 = ((uVar10 >> 0xd | uVar10 * 0x80000) ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^
           (uVar10 >> 0x16 | uVar10 * 0x400)) + ((uVar9 | uVar10) & uVar5 | uVar9 & uVar10) + iVar2;
  iVar2 = uVar11 + auStack_128[0x34] + 0x391c0cb3 + ((uVar6 ^ uVar8) & uVar4 ^ uVar6) +
          ((uVar4 >> 0xb | uVar4 * 0x200000) ^ (uVar4 >> 6 | uVar4 * 0x4000000) ^
          (uVar4 >> 0x19 | uVar4 * 0x80));
  uVar5 = uVar5 + iVar2;
  uVar11 = ((uVar10 | uVar12) & uVar9 | uVar10 & uVar12) +
           ((uVar12 >> 0xd | uVar12 * 0x80000) ^ (uVar12 >> 2 | uVar12 * 0x40000000) ^
           (uVar12 >> 0x16 | uVar12 * 0x400)) + iVar2;
  iVar2 = ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80)) +
          uVar6 + auStack_128[0x35] + 0x4ed8aa4a + ((uVar8 ^ uVar4) & uVar5 ^ uVar8);
  uVar9 = uVar9 + iVar2;
  uVar7 = ((uVar11 >> 0xd | uVar11 * 0x80000) ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^
          (uVar11 >> 0x16 | uVar11 * 0x400)) + ((uVar12 | uVar11) & uVar10 | uVar12 & uVar11) +
          iVar2;
  iVar2 = uVar8 + auStack_128[0x36] + 0x5b9cca4f + ((uVar4 ^ uVar5) & uVar9 ^ uVar4) +
          ((uVar9 >> 0xb | uVar9 * 0x200000) ^ (uVar9 >> 6 | uVar9 * 0x4000000) ^
          (uVar9 >> 0x19 | uVar9 * 0x80));
  uVar10 = uVar10 + iVar2;
  uVar8 = (uVar11 & uVar7 | (uVar11 | uVar7) & uVar12) +
          ((uVar7 >> 0xd | uVar7 * 0x80000) ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^
          (uVar7 >> 0x16 | uVar7 * 0x400)) + iVar2;
  iVar2 = ((uVar10 >> 0xb | uVar10 * 0x200000) ^ (uVar10 >> 6 | uVar10 * 0x4000000) ^
          (uVar10 >> 0x19 | uVar10 * 0x80)) +
          ((uVar5 ^ uVar9) & uVar10 ^ uVar5) + uVar4 + auStack_128[0x37] + 0x682e6ff3;
  uVar6 = ((uVar8 >> 0xd | uVar8 * 0x80000) ^ (uVar8 >> 2 | uVar8 * 0x40000000) ^
          (uVar8 >> 0x16 | uVar8 * 0x400)) + ((uVar7 | uVar8) & uVar11 | uVar7 & uVar8) + iVar2;
  uVar12 = uVar12 + iVar2;
  iVar2 = ((uVar9 ^ uVar10) & uVar12 ^ uVar9) + uVar5 + auStack_128[0x38] + 0x748f82ee +
          ((uVar12 >> 0xb | uVar12 * 0x200000) ^ (uVar12 >> 6 | uVar12 * 0x4000000) ^
          (uVar12 >> 0x19 | uVar12 * 0x80));
  uVar11 = uVar11 + iVar2;
  uVar4 = ((uVar8 | uVar6) & uVar7 | uVar8 & uVar6) +
          ((uVar6 >> 0xd | uVar6 * 0x80000) ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^
          (uVar6 >> 0x16 | uVar6 * 0x400)) + iVar2;
  iVar2 = ((uVar11 >> 0xb | uVar11 * 0x200000) ^ (uVar11 >> 6 | uVar11 * 0x4000000) ^
          (uVar11 >> 0x19 | uVar11 * 0x80)) +
          uVar9 + auStack_128[0x39] + 0x78a5636f + ((uVar10 ^ uVar12) & uVar11 ^ uVar10);
  uVar7 = uVar7 + iVar2;
  uVar9 = ((uVar4 >> 0xd | uVar4 * 0x80000) ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^
          (uVar4 >> 0x16 | uVar4 * 0x400)) + ((uVar6 | uVar4) & uVar8 | uVar6 & uVar4) + iVar2;
  iVar2 = uVar10 + auStack_128[0x3a] + -0x7b3787ec + ((uVar12 ^ uVar11) & uVar7 ^ uVar12) +
          ((uVar7 >> 0xb | uVar7 * 0x200000) ^ (uVar7 >> 6 | uVar7 * 0x4000000) ^
          (uVar7 >> 0x19 | uVar7 * 0x80));
  uVar8 = uVar8 + iVar2;
  uVar10 = (uVar4 & uVar9 | (uVar4 | uVar9) & uVar6) +
           ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
           (uVar9 >> 0x16 | uVar9 * 0x400)) + iVar2;
  iVar2 = ((uVar8 >> 0xb | uVar8 * 0x200000) ^ (uVar8 >> 6 | uVar8 * 0x4000000) ^
          (uVar8 >> 0x19 | uVar8 * 0x80)) +
          uVar12 + auStack_128[0x3b] + -0x7338fdf8 + ((uVar11 ^ uVar7) & uVar8 ^ uVar11);
  uVar6 = uVar6 + iVar2;
  uVar12 = ((uVar10 >> 0xd | uVar10 * 0x80000) ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^
           (uVar10 >> 0x16 | uVar10 * 0x400)) + ((uVar9 | uVar10) & uVar4 | uVar9 & uVar10) + iVar2;
  iVar2 = ((uVar6 >> 0xb | uVar6 * 0x200000) ^ (uVar6 >> 6 | uVar6 * 0x4000000) ^
          (uVar6 >> 0x19 | uVar6 * 0x80)) +
          uVar11 + auStack_128[0x3c] + -0x6f410006 + ((uVar7 ^ uVar8) & uVar6 ^ uVar7);
  uVar4 = uVar4 + iVar2;
  uVar11 = ((uVar10 | uVar12) & uVar9 | uVar10 & uVar12) +
           ((uVar12 >> 0xd | uVar12 * 0x80000) ^ (uVar12 >> 2 | uVar12 * 0x40000000) ^
           (uVar12 >> 0x16 | uVar12 * 0x400)) + iVar2;
  iVar2 = ((uVar4 >> 0xb | uVar4 * 0x200000) ^ (uVar4 >> 6 | uVar4 * 0x4000000) ^
          (uVar4 >> 0x19 | uVar4 * 0x80)) +
          uVar7 + auStack_128[0x3d] + -0x5baf9315 + ((uVar8 ^ uVar6) & uVar4 ^ uVar8);
  uVar9 = uVar9 + iVar2;
  uVar7 = (uVar12 & uVar11 | (uVar12 | uVar11) & uVar10) +
          ((uVar11 >> 0xd | uVar11 * 0x80000) ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^
          (uVar11 >> 0x16 | uVar11 * 0x400)) + iVar2;
  iVar2 = ((uVar6 ^ uVar4) & uVar9 ^ uVar6) + auStack_128[0x3e] + -0x41065c09 + uVar8 +
          ((uVar9 >> 0xb | uVar9 * 0x200000) ^ (uVar9 >> 6 | uVar9 * 0x4000000) ^
          (uVar9 >> 0x19 | uVar9 * 0x80));
  uVar10 = uVar10 + iVar2;
  uVar5 = iVar2 + ((uVar7 >> 0xd | uVar7 * 0x80000) ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^
                  (uVar7 >> 0x16 | uVar7 * 0x400)) + ((uVar11 | uVar7) & uVar12 | uVar11 & uVar7);
  param_1[7] = param_1[7] + uVar4;
  param_1[3] = param_1[3] + uVar11;
  iVar2 = ((uVar4 ^ uVar9) & uVar10 ^ uVar4) + uVar6 + auStack_128[0x3f] + -0x398e870e +
          ((uVar10 >> 0xb | uVar10 * 0x200000) ^ (uVar10 >> 6 | uVar10 * 0x4000000) ^
          (uVar10 >> 0x19 | uVar10 * 0x80));
  param_1[2] = uVar7 + param_1[2];
  param_1[1] = uVar5 + param_1[1];
  param_1[6] = uVar9 + param_1[6];
  param_1[5] = uVar10 + param_1[5];
  *param_1 = ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
             (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar7 | uVar5) & uVar11 | uVar7 & uVar5) +
             *param_1 + iVar2;
  param_1[4] = iVar2 + param_1[4] + uVar12;
  memzero_explicit(auStack_128,0x100);
  return;
}
