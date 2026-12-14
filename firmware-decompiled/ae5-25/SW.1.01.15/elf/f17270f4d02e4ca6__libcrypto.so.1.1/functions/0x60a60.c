// 功能：实现 AES_set_encrypt_key：转换、编码或序列化数据；操作全局量 DAT_000607e0、DAT_000606e0，根据条件分支处理，包含循环遍历，使用常量 0x100。
// 名称：AES_set_encrypt_key
// 地址：0x60a60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int AES_set_encrypt_key(uchar *userKey,int bits,AES_KEY *key)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;

  if (userKey == (uchar *)0x0) {
    iVar1 = -1;
  }
  else if (key == (AES_KEY *)0x0) {
    iVar1 = -1;
  }
  else if (((bits == 0x80) || (bits == 0xc0)) || (bits == 0x100)) {
    uVar2 = *(uint *)userKey;
    uVar3 = *(uint *)(userKey + 4);
    uVar4 = *(uint *)(userKey + 8);
    uVar5 = *(uint *)(userKey + 0xc);
    uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
    uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18;
    uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
            uVar4 >> 0x18;
    uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
    key->rd_key[0] = uVar2;
    key->rd_key[1] = uVar3;
    key->rd_key[2] = uVar4;
    key->rd_key[3] = uVar5;
    if (bits == 0x80) {
      iVar1 = 10;
      key->rounds = 10;
      puVar6 = &DAT_000607e0;
      puVar9 = key->rd_key + 4;
      do {
        uVar2 = uVar2 ^ ((uint)(byte)(&DAT_000606e0)[uVar5 >> 0x18] |
                         (uint)(byte)(&DAT_000606e0)[uVar5 >> 0x10 & 0xff] << 0x18 |
                         (uint)(byte)(&DAT_000606e0)[uVar5 >> 8 & 0xff] << 0x10 |
                        (uint)(byte)(&DAT_000606e0)[uVar5 & 0xff] << 8) ^ *puVar6;
        uVar3 = uVar3 ^ uVar2;
        *puVar9 = uVar2;
        uVar4 = uVar4 ^ uVar3;
        puVar9[1] = uVar3;
        uVar5 = uVar5 ^ uVar4;
        puVar9[2] = uVar4;
        iVar1 = iVar1 + -1;
        puVar9[3] = uVar5;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 4;
      } while (iVar1 != 0);
    }
    else {
      uVar7 = *(uint *)(userKey + 0x10);
      uVar8 = *(uint *)(userKey + 0x14);
      uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
              uVar8 >> 0x18;
      key->rd_key[4] =
           uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18
      ;
      key->rd_key[5] = uVar8;
      if (bits == 0xc0) {
        key->rounds = 0xc;
        iVar1 = 8;
        puVar6 = &DAT_000607e0;
        puVar9 = key->rd_key + 6;
        while( true ) {
          uVar2 = uVar2 ^ ((uint)(byte)(&DAT_000606e0)[uVar8 >> 0x18] |
                           (uint)(byte)(&DAT_000606e0)[uVar8 >> 0x10 & 0xff] << 0x18 |
                           (uint)(byte)(&DAT_000606e0)[uVar8 >> 8 & 0xff] << 0x10 |
                          (uint)(byte)(&DAT_000606e0)[uVar8 & 0xff] << 8) ^ *puVar6;
          uVar3 = uVar3 ^ uVar2;
          *puVar9 = uVar2;
          uVar4 = uVar4 ^ uVar3;
          puVar9[1] = uVar3;
          uVar5 = uVar5 ^ uVar4;
          puVar9[2] = uVar4;
          iVar1 = iVar1 + -1;
          puVar9[3] = uVar5;
          if (iVar1 == 0) break;
          uVar8 = puVar9[-1] ^ puVar9[-2] ^ uVar5;
          puVar9[4] = puVar9[-2] ^ uVar5;
          puVar9[5] = uVar8;
          puVar6 = puVar6 + 1;
          puVar9 = puVar9 + 6;
        }
      }
      else {
        uVar7 = *(uint *)(userKey + 0x18);
        uVar8 = *(uint *)(userKey + 0x1c);
        uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                uVar8 >> 0x18;
        key->rd_key[6] =
             uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18;
        key->rd_key[7] = uVar8;
        key->rounds = 0xe;
        iVar1 = 7;
        puVar6 = &DAT_000607e0;
        while( true ) {
          uVar2 = uVar2 ^ ((uint)(byte)(&DAT_000606e0)[uVar8 >> 0x18] |
                           (uint)(byte)(&DAT_000606e0)[uVar8 >> 0x10 & 0xff] << 0x18 |
                           (uint)(byte)(&DAT_000606e0)[uVar8 >> 8 & 0xff] << 0x10 |
                          (uint)(byte)(&DAT_000606e0)[uVar8 & 0xff] << 8) ^ *puVar6;
          uVar3 = uVar3 ^ uVar2;
          ((AES_KEY *)(key->rd_key + 8))->rd_key[0] = uVar2;
          uVar4 = uVar4 ^ uVar3;
          key->rd_key[9] = uVar3;
          uVar5 = uVar5 ^ uVar4;
          key->rd_key[10] = uVar4;
          iVar1 = iVar1 + -1;
          key->rd_key[0xb] = uVar5;
          if (iVar1 == 0) break;
          uVar7 = key->rd_key[4] ^
                  CONCAT13((&DAT_000606e0)[uVar5 >> 0x18],
                           CONCAT12((&DAT_000606e0)[uVar5 >> 0x10 & 0xff],
                                    CONCAT11((&DAT_000606e0)[uVar5 >> 8 & 0xff],
                                             (&DAT_000606e0)[uVar5 & 0xff])));
          uVar8 = key->rd_key[5] ^ uVar7;
          key->rd_key[0xc] = uVar7;
          uVar7 = key->rd_key[6] ^ uVar8;
          key->rd_key[0xd] = uVar8;
          uVar8 = key->rd_key[7] ^ uVar7;
          key->rd_key[0xe] = uVar7;
          key->rd_key[0xf] = uVar8;
          puVar6 = puVar6 + 1;
          key = (AES_KEY *)(key->rd_key + 8);
        }
      }
    }
    iVar1 = 0;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
