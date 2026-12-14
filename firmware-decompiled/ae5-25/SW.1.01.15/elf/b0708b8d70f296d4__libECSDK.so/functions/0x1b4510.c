// 功能：实现 private_AES_set_encrypt_key：转换、编码或序列化数据；操作全局量 LAB_001b4542、DAT_002d259c，根据条件分支处理，包含循环遍历，使用常量 0x100、0xff00、0x1000000。
// 名称：private_AES_set_encrypt_key
// 地址：0x1b4510
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int private_AES_set_encrypt_key(uchar *userKey,int bits,AES_KEY *key)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;

  if (key == (AES_KEY *)0x0 || userKey == (uchar *)0x0) {
    return -1;
  }
  if ((bits & 0xffffffbfU) == 0x80) {
    if (bits == 0x80) {
      key->rounds = 10;
      goto LAB_001b4542;
    }
    if (bits == 0xc0) {
      key->rounds = 0xc;
      goto LAB_001b4542;
    }
  }
  else if (bits != 0x100) {
    return -2;
  }
  key->rounds = 0xe;
LAB_001b4542:
  uVar6 = ((uint)userKey[1] << 0x10 | (uint)*userKey << 0x18) ^ (uint)userKey[3] |
          (uint)userKey[2] << 8;
  key->rd_key[0] = uVar6;
  uVar7 = ((uint)userKey[5] << 0x10 | (uint)userKey[4] << 0x18) ^ (uint)userKey[7] |
          (uint)userKey[6] << 8;
  key->rd_key[1] = uVar7;
  uVar8 = ((uint)userKey[9] << 0x10 | (uint)userKey[8] << 0x18) ^ (uint)userKey[0xb] |
          (uint)userKey[10] << 8;
  key->rd_key[2] = uVar8;
  bVar1 = userKey[0xc];
  bVar2 = userKey[0xe];
  uVar4 = ((uint)userKey[0xd] << 0x10 | (uint)bVar1 << 0x18) ^ (uint)userKey[0xf];
  uVar5 = uVar4 | (uint)bVar2 << 8;
  key->rd_key[3] = uVar5;
  if (bits == 0x80) {
    uVar4 = *(uint *)(&DAT_002d259c + (uVar4 & 0xff) * 4) & 0xff00 ^ uVar6 ^ 0x1000000 ^
            (uint)(byte)(&DAT_002d299c)[(uint)bVar1 * 4] ^
            *(uint *)(&DAT_002d2d9c + ((uVar4 & 0xffffff) >> 0x10) * 4) & 0xff000000 ^
            *(uint *)(&DAT_002d319c + (uint)bVar2 * 4) & 0xff0000;
    uVar7 = uVar4 ^ uVar7;
    key->rd_key[4] = uVar4;
    uVar5 = uVar7 ^ uVar8 ^ uVar5;
    key->rd_key[6] = uVar7 ^ uVar8;
    key->rd_key[5] = uVar7;
    uVar6 = *(uint *)(&DAT_002d259c + (uVar5 & 0xff) * 4);
    key->rd_key[7] = uVar5;
    uVar4 = uVar6 & 0xff00 ^ uVar4 ^ 0x2000000 ^ (uint)(byte)(&DAT_002d299c)[(uVar5 >> 0x18) * 4] ^
            *(uint *)(&DAT_002d2d9c + ((uVar5 & 0xffffff) >> 0x10) * 4) & 0xff000000 ^
            *(uint *)(&DAT_002d319c + ((uVar5 & 0xffff) >> 8) * 4) & 0xff0000;
    uVar8 = uVar4 ^ uVar8;
    uVar6 = uVar8 ^ uVar5;
    key->rd_key[8] = uVar4;
    uVar13 = *(uint *)(&DAT_002d259c + (uVar6 & 0xff) * 4);
    key->rd_key[0xb] = uVar6;
    bVar1 = (&DAT_002d299c)[(uVar6 >> 0x18) * 4];
    key->rd_key[9] = uVar7 ^ uVar4;
    uVar11 = *(uint *)(&DAT_002d2d9c + ((uVar6 & 0xffffff) >> 0x10) * 4);
    key->rd_key[10] = uVar8;
    uVar13 = *(uint *)(&DAT_002d319c + ((uVar6 & 0xffff) >> 8) * 4) & 0xff0000 ^
             uVar13 & 0xff00 ^ uVar4 ^ 0x4000000 ^ (uint)bVar1 ^ uVar11 & 0xff000000;
    uVar7 = uVar7 ^ uVar4 ^ uVar13;
    uVar5 = uVar5 ^ uVar7;
    key->rd_key[0xc] = uVar13;
    uVar4 = *(uint *)(&DAT_002d259c + (uVar5 & 0xff) * 4);
    uVar11 = *(uint *)(&DAT_002d2d9c + ((uVar5 & 0xffffff) >> 0x10) * 4);
    key->rd_key[0xd] = uVar7;
    bVar1 = (&DAT_002d299c)[(uVar5 >> 0x18) * 4];
    key->rd_key[0xf] = uVar5;
    uVar6 = *(uint *)(&DAT_002d319c + ((uVar5 & 0xffff) >> 8) * 4);
    key->rd_key[0xe] = uVar7 ^ uVar8;
    uVar4 = uVar4 & 0xff00 ^ uVar13 ^ 0x8000000 ^ (uint)bVar1 ^ uVar11 & 0xff000000 ^
            uVar6 & 0xff0000;
    uVar8 = uVar8 ^ uVar4;
    uVar6 = uVar8 ^ uVar5;
    key->rd_key[0x11] = uVar4 ^ uVar7;
    key->rd_key[0x12] = uVar8;
    key->rd_key[0x10] = uVar4;
    key->rd_key[0x13] = uVar6;
    uVar6 = *(uint *)(&DAT_002d319c + ((uVar6 & 0xffff) >> 8) * 4) & 0xff0000 ^
            *(uint *)(&DAT_002d259c + (uVar6 & 0xff) * 4) & 0xff00 ^ uVar4 ^ 0x10000000 ^
            (uint)(byte)(&DAT_002d299c)[(uVar6 >> 0x18) * 4] ^
            *(uint *)(&DAT_002d2d9c + ((uVar6 & 0xffffff) >> 0x10) * 4) & 0xff000000;
    uVar11 = uVar4 ^ uVar7 ^ uVar6;
    uVar5 = uVar5 ^ uVar11;
    key->rd_key[0x14] = uVar6;
    uVar7 = *(uint *)(&DAT_002d259c + (uVar5 & 0xff) * 4);
    uVar13 = *(uint *)(&DAT_002d2d9c + ((uVar5 & 0xffffff) >> 0x10) * 4);
    key->rd_key[0x15] = uVar11;
    bVar1 = (&DAT_002d299c)[(uVar5 >> 0x18) * 4];
    key->rd_key[0x17] = uVar5;
    uVar4 = *(uint *)(&DAT_002d319c + ((uVar5 & 0xffff) >> 8) * 4);
    key->rd_key[0x16] = uVar11 ^ uVar8;
    uVar7 = uVar7 & 0xff00 ^ uVar6 ^ 0x20000000 ^ (uint)bVar1 ^ uVar13 & 0xff000000 ^
            uVar4 & 0xff0000;
    uVar8 = uVar8 ^ uVar7;
    uVar13 = uVar5 ^ uVar8;
    key->rd_key[0x18] = uVar7;
    uVar4 = *(uint *)(&DAT_002d259c + (uVar13 & 0xff) * 4);
    key->rd_key[0x1b] = uVar13;
    bVar1 = (&DAT_002d299c)[(uVar13 >> 0x18) * 4];
    key->rd_key[0x19] = uVar11 ^ uVar7;
    uVar6 = *(uint *)(&DAT_002d2d9c + ((uVar13 & 0xffffff) >> 0x10) * 4);
    key->rd_key[0x1a] = uVar8;
    uVar6 = *(uint *)(&DAT_002d319c + ((uVar13 & 0xffff) >> 8) * 4) & 0xff0000 ^
            uVar4 & 0xff00 ^ uVar7 ^ 0x40000000 ^ (uint)bVar1 ^ uVar6 & 0xff000000;
    uVar4 = uVar11 ^ uVar7 ^ uVar6;
    uVar5 = uVar5 ^ uVar4;
    key->rd_key[0x1c] = uVar6;
    key->rd_key[0x1d] = uVar4;
    uVar7 = *(uint *)(&DAT_002d259c + (uVar5 & 0xff) * 4);
    key->rd_key[0x1f] = uVar5;
    bVar1 = (&DAT_002d299c)[(uVar5 >> 0x18) * 4];
    uVar11 = *(uint *)(&DAT_002d2d9c + ((uVar5 & 0xffffff) >> 0x10) * 4);
    uVar13 = *(uint *)(&DAT_002d319c + ((uVar5 & 0xffff) >> 8) * 4);
    key->rd_key[0x1e] = uVar8 ^ uVar4;
    uVar7 = uVar7 & 0xff00 ^ uVar6 + 0x80000000 ^ (uint)bVar1 ^ uVar11 & 0xff000000 ^
            uVar13 & 0xff0000;
    uVar8 = uVar8 ^ uVar7;
    uVar6 = uVar5 ^ uVar8;
    key->rd_key[0x21] = uVar4 ^ uVar7;
    key->rd_key[0x22] = uVar8;
    key->rd_key[0x20] = uVar7;
    key->rd_key[0x23] = uVar6;
    uVar11 = *(uint *)(&DAT_002d259c + (uVar6 & 0xff) * 4) & 0xff00 ^ uVar7 ^ 0x1b000000 ^
             (uint)(byte)(&DAT_002d299c)[(uVar6 >> 0x18) * 4] ^
             *(uint *)(&DAT_002d2d9c + ((uVar6 & 0xffffff) >> 0x10) * 4) & 0xff000000 ^
             *(uint *)(&DAT_002d319c + ((uVar6 & 0xffff) >> 8) * 4) & 0xff0000;
    uVar6 = uVar4 ^ uVar7 ^ uVar11;
    uVar5 = uVar5 ^ uVar6;
    key->rd_key[0x27] = uVar5;
    uVar7 = *(uint *)(&DAT_002d259c + (uVar5 & 0xff) * 4);
    key->rd_key[0x25] = uVar6;
    bVar1 = (&DAT_002d299c)[(uVar5 >> 0x18) * 4];
    uVar13 = *(uint *)(&DAT_002d2d9c + ((uVar5 & 0xffffff) >> 0x10) * 4);
    key->rd_key[0x24] = uVar11;
    uVar4 = *(uint *)(&DAT_002d319c + ((uVar5 & 0xffff) >> 8) * 4);
    key->rd_key[0x26] = uVar8 ^ uVar6;
    uVar7 = uVar7 & 0xff00 ^ uVar11 ^ 0x36000000 ^ (uint)bVar1 ^ uVar13 & 0xff000000 ^
            uVar4 & 0xff0000;
    key->rd_key[0x28] = uVar7;
    key->rd_key[0x2a] = uVar8 ^ uVar7;
    key->rd_key[0x2b] = uVar5 ^ uVar8 ^ uVar7;
    key->rd_key[0x29] = uVar6 ^ uVar7;
  }
  else {
    uVar13 = ((uint)userKey[0x11] << 0x10 | (uint)userKey[0x10] << 0x18) ^ (uint)userKey[0x13] |
             (uint)userKey[0x12] << 8;
    key->rd_key[4] = uVar13;
    bVar1 = userKey[0x14];
    bVar2 = userKey[0x16];
    uVar11 = ((uint)userKey[0x15] << 0x10 | (uint)bVar1 << 0x18) ^ (uint)userKey[0x17];
    uVar4 = uVar11 | (uint)bVar2 << 8;
    key->rd_key[5] = uVar4;
    if (bits == 0xc0) {
      uVar6 = *(uint *)(&DAT_002d259c + (uVar11 & 0xff) * 4) & 0xff00 ^ uVar6 ^ 0x1000000 ^
              (uint)(byte)(&DAT_002d299c)[(uint)bVar1 * 4] ^
              *(uint *)(&DAT_002d2d9c + ((uVar11 & 0xffffff) >> 0x10) * 4) & 0xff000000 ^
              *(uint *)(&DAT_002d319c + (uint)bVar2 * 4) & 0xff0000;
      key->rd_key[6] = uVar6;
      uVar8 = uVar8 ^ uVar7 ^ uVar6;
      key->rd_key[7] = uVar7 ^ uVar6;
      key->rd_key[8] = uVar8;
      uVar13 = uVar5 ^ uVar8 ^ uVar13;
      key->rd_key[9] = uVar5 ^ uVar8;
      uVar4 = uVar4 ^ uVar13;
      key->rd_key[10] = uVar13;
      key->rd_key[0xb] = uVar4;
      uVar11 = (*(uint *)(&DAT_002d259c + (uVar4 & 0xff) * 4) & 0xff00 |
               (uint)(byte)(&DAT_002d299c)[(uVar4 >> 0x18) * 4]) ^ 0x2000000 ^
               *(uint *)(&DAT_002d2d9c + ((uVar4 & 0xffffff) >> 0x10) * 4) & 0xff000000 ^
               *(uint *)(&DAT_002d319c + ((uVar4 & 0xffff) >> 8) * 4) & 0xff0000;
      uVar7 = uVar7 ^ uVar11;
      uVar6 = uVar6 ^ uVar11;
      uVar12 = uVar5 ^ uVar7;
      key->rd_key[0xc] = uVar6;
      uVar13 = uVar12 ^ uVar13;
      key->rd_key[0xf] = uVar12;
      uVar4 = uVar4 ^ uVar13;
      key->rd_key[0x10] = uVar13;
      key->rd_key[0x11] = uVar4;
      uVar11 = *(uint *)(&DAT_002d259c + (uVar4 & 0xff) * 4);
      bVar1 = (&DAT_002d299c)[(uVar4 >> 0x18) * 4];
      uVar10 = *(uint *)(&DAT_002d2d9c + ((uVar4 & 0xffffff) >> 0x10) * 4);
      key->rd_key[0xd] = uVar7;
      uVar14 = *(uint *)(&DAT_002d319c + ((uVar4 & 0xffff) >> 8) * 4);
      key->rd_key[0xe] = uVar8 ^ uVar7;
      uVar6 = (uVar11 & 0xff00 | (uint)bVar1) ^ 0x4000000 ^ uVar10 & 0xff000000 ^ uVar14 & 0xff0000
              ^ uVar6;
      uVar8 = uVar8 ^ uVar6;
      key->rd_key[0x12] = uVar6;
      uVar13 = uVar13 ^ uVar12 ^ uVar8;
      key->rd_key[0x15] = uVar12 ^ uVar8;
      uVar4 = uVar4 ^ uVar13;
      key->rd_key[0x16] = uVar13;
      key->rd_key[0x17] = uVar4;
      uVar11 = *(uint *)(&DAT_002d259c + (uVar4 & 0xff) * 4);
      bVar1 = (&DAT_002d299c)[(uVar4 >> 0x18) * 4];
      key->rd_key[0x13] = uVar7 ^ uVar6;
      key->rd_key[0x14] = uVar8;
      uVar11 = (uVar11 & 0xff00 | (uint)bVar1) ^ 0x8000000 ^
               *(uint *)(&DAT_002d2d9c + ((uVar4 & 0xffffff) >> 0x10) * 4) & 0xff000000 ^
               *(uint *)(&DAT_002d319c + ((uVar4 & 0xffff) >> 8) * 4) & 0xff0000;
      uVar5 = uVar5 ^ uVar11;
      uVar13 = uVar13 ^ uVar5;
      uVar7 = uVar11 ^ uVar7;
      uVar4 = uVar4 ^ uVar13;
      key->rd_key[0x1c] = uVar13;
      uVar10 = *(uint *)(&DAT_002d259c + (uVar4 & 0xff) * 4);
      bVar1 = (&DAT_002d299c)[(uVar4 >> 0x18) * 4];
      uVar12 = *(uint *)(&DAT_002d2d9c + ((uVar4 & 0xffffff) >> 0x10) * 4);
      key->rd_key[0x1d] = uVar4;
      uVar14 = *(uint *)(&DAT_002d319c + ((uVar4 & 0xffff) >> 8) * 4);
      key->rd_key[0x1a] = uVar8 ^ uVar7;
      key->rd_key[0x18] = uVar6 ^ uVar11;
      key->rd_key[0x19] = uVar7;
      uVar11 = (uVar10 & 0xff00 | (uint)bVar1) ^ 0x10000000 ^ uVar12 & 0xff000000 ^
               uVar14 & 0xff0000 ^ uVar6 ^ uVar11;
      key->rd_key[0x1b] = uVar5;
      uVar8 = uVar8 ^ uVar11;
      key->rd_key[0x1f] = uVar7 ^ uVar11;
      uVar13 = uVar5 ^ uVar8 ^ uVar13;
      key->rd_key[0x21] = uVar5 ^ uVar8;
      uVar4 = uVar4 ^ uVar13;
      key->rd_key[0x22] = uVar13;
      key->rd_key[0x23] = uVar4;
      uVar10 = *(uint *)(&DAT_002d259c + (uVar4 & 0xff) * 4);
      bVar1 = (&DAT_002d299c)[(uVar4 >> 0x18) * 4];
      uVar6 = *(uint *)(&DAT_002d2d9c + ((uVar4 & 0xffffff) >> 0x10) * 4);
      key->rd_key[0x1e] = uVar11;
      uVar12 = *(uint *)(&DAT_002d319c + ((uVar4 & 0xffff) >> 8) * 4);
      key->rd_key[0x20] = uVar8;
      uVar6 = (uVar10 & 0xff00 | (uint)bVar1) ^ 0x20000000 ^ uVar6 & 0xff000000 ^ uVar12 & 0xff0000;
      uVar7 = uVar7 ^ uVar6;
      uVar11 = uVar11 ^ uVar6;
      uVar12 = uVar5 ^ uVar7;
      key->rd_key[0x24] = uVar11;
      uVar13 = uVar12 ^ uVar13;
      key->rd_key[0x25] = uVar7;
      uVar4 = uVar4 ^ uVar13;
      key->rd_key[0x28] = uVar13;
      key->rd_key[0x29] = uVar4;
      uVar6 = *(uint *)(&DAT_002d259c + (uVar4 & 0xff) * 4);
      bVar1 = (&DAT_002d299c)[(uVar4 >> 0x18) * 4];
      uVar14 = *(uint *)(&DAT_002d2d9c + ((uVar4 & 0xffffff) >> 0x10) * 4);
      key->rd_key[0x27] = uVar12;
      uVar10 = *(uint *)(&DAT_002d319c + ((uVar4 & 0xffff) >> 8) * 4);
      key->rd_key[0x26] = uVar8 ^ uVar7;
      uVar11 = (uVar6 & 0xff00 | (uint)bVar1) ^ 0x40000000 ^ uVar14 & 0xff000000 ^ uVar10 & 0xff0000
               ^ uVar11;
      uVar8 = uVar8 ^ uVar11;
      key->rd_key[0x2a] = uVar11;
      uVar13 = uVar12 ^ uVar8 ^ uVar13;
      key->rd_key[0x2d] = uVar12 ^ uVar8;
      uVar4 = uVar4 ^ uVar13;
      key->rd_key[0x2e] = uVar13;
      key->rd_key[0x2f] = uVar4;
      uVar6 = *(uint *)(&DAT_002d259c + (uVar4 & 0xff) * 4);
      bVar1 = (&DAT_002d299c)[(uVar4 >> 0x18) * 4];
      uVar13 = *(uint *)(&DAT_002d2d9c + ((uVar4 & 0xffffff) >> 0x10) * 4);
      key->rd_key[0x2c] = uVar8;
      uVar4 = *(uint *)(&DAT_002d319c + ((uVar4 & 0xffff) >> 8) * 4);
      key->rd_key[0x2b] = uVar7 ^ uVar11;
      uVar4 = uVar4 & 0xff0000 ^ (uVar6 & 0xff00 | (uint)bVar1) + 0x80000000 ^ uVar13 & 0xff000000;
      key->rd_key[0x32] = uVar8 ^ uVar7 ^ uVar4;
      key->rd_key[0x33] = uVar5 ^ uVar4;
      key->rd_key[0x30] = uVar4 ^ uVar11;
      key->rd_key[0x31] = uVar7 ^ uVar4;
    }
    else {
      key->rd_key[6] =
           ((uint)userKey[0x19] << 0x10 | (uint)userKey[0x18] << 0x18) ^ (uint)userKey[0x1b] |
           (uint)userKey[0x1a] << 8;
      key->rd_key[7] =
           ((uint)userKey[0x1d] << 0x10 | (uint)userKey[0x1c] << 0x18) ^ (uint)userKey[0x1f] |
           (uint)userKey[0x1e] << 8;
      if (bits == 0x100) {
        puVar3 = key->rd_key;
        puVar9 = &DAT_002d359c;
        while( true ) {
          uVar4 = key->rd_key[7];
          uVar6 = *(uint *)(&DAT_002d319c + ((uVar4 & 0xffff) >> 8) * 4) & 0xff0000 ^
                  *(uint *)(&DAT_002d259c + (uVar4 & 0xff) * 4) & 0xff00 ^ *puVar9 ^ uVar6 ^
                  (uint)(byte)(&DAT_002d299c)[(uVar4 >> 0x18) * 4] ^
                  *(uint *)(&DAT_002d2d9c + ((uVar4 & 0xffffff) >> 0x10) * 4) & 0xff000000;
          uVar7 = uVar7 ^ uVar6;
          key->rd_key[8] = uVar6;
          uVar8 = uVar8 ^ uVar7;
          key->rd_key[9] = uVar7;
          uVar5 = uVar5 ^ uVar8;
          key->rd_key[10] = uVar8;
          key->rd_key[0xb] = uVar5;
          if (key == (AES_KEY *)(puVar3 + 0x30)) break;
          uVar13 = (*(uint *)(&DAT_002d319c + ((uVar5 & 0xffffff) >> 0x10) * 4) & 0xff0000 |
                   *(uint *)(&DAT_002d259c + ((uVar5 & 0xffff) >> 8) * 4) & 0xff00) ^ key->rd_key[4]
                   ^ (*(uint *)(&DAT_002d2d9c + (uVar5 >> 0x18) * 4) & 0xff000000 |
                     (uint)(byte)(&DAT_002d299c)[(uVar5 & 0xff) * 4]);
          uVar11 = key->rd_key[5] ^ uVar13;
          key->rd_key[0xc] = uVar13;
          key->rd_key[0xd] = uVar11;
          uVar11 = key->rd_key[6] ^ uVar11;
          key->rd_key[0xe] = uVar11;
          key->rd_key[0xf] = uVar11 ^ uVar4;
          key = (AES_KEY *)(key->rd_key + 8);
          puVar9 = puVar9 + 1;
        }
      }
    }
  }
  return 0;
}
