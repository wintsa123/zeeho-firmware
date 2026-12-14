// 功能：实现 Camellia_encrypt：转换、编码或序列化数据；操作全局量 DAT_0017b5b8，根据条件分支处理，包含循环遍历，使用常量 0x100、0xffff、0x300。
// 名称：Camellia_encrypt
// 地址：0x98538
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void Camellia_encrypt(uchar *in,uchar *out,CAMELLIA_KEY *key)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  CAMELLIA_KEY *pCVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  iVar1 = key->grand_rounds * 0x40;
  uVar9 = (((uint)in[1] << 0x10 | (uint)*in << 0x18) ^ (uint)in[3] | (uint)in[2] << 8) ^
          (key->u).rd_key[0];
  uVar2 = (key->u).rd_key[3] ^
          (((uint)in[0xd] << 0x10 | (uint)in[0xc] << 0x18) ^ (uint)in[0xf] | (uint)in[0xe] << 8);
  uVar4 = (key->u).rd_key[2] ^
          (((uint)in[9] << 0x10 | (uint)in[8] << 0x18) ^ (uint)in[0xb] | (uint)in[10] << 8);
  uVar3 = (key->u).rd_key[1] ^
          (((uint)in[5] << 0x10 | (uint)in[4] << 0x18) ^ (uint)in[7] | (uint)in[6] << 8);
  pCVar5 = key;
  while( true ) {
    uVar8 = uVar3 ^ (pCVar5->u).rd_key[5];
    uVar6 = uVar9 ^ (pCVar5->u).rd_key[4];
    uVar6 = *(uint *)(&DAT_0017b5b8 + ((uVar6 & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (uVar6 >> 0x18) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (((uVar6 & 0xffff) >> 8) + 0x300) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (((uVar6 & 0xffffff) >> 0x10) + 0x200) * 4);
    uVar8 = uVar6 ^ *(uint *)(&DAT_0017b5b8 + ((uVar8 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_0017b5b8 + (uVar8 & 0xff) * 4) ^
                    *(uint *)(&DAT_0017b5b8 + (((uVar8 & 0xffff) >> 8) + 0x100) * 4) ^
                    *(uint *)(&DAT_0017b5b8 + (((uVar8 & 0xffffff) >> 0x10) + 0x300) * 4);
    uVar4 = uVar4 ^ uVar8;
    uVar2 = uVar8 ^ (uVar6 >> 8 | uVar6 << 0x18) ^ uVar2;
    uVar6 = (pCVar5->u).rd_key[7] ^ uVar2;
    uVar8 = uVar4 ^ (pCVar5->u).rd_key[6];
    uVar8 = *(uint *)(&DAT_0017b5b8 + (uVar8 >> 0x18) * 4) ^
            *(uint *)(&DAT_0017b5b8 + ((uVar8 & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (((uVar8 & 0xffff) >> 8) + 0x300) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (((uVar8 & 0xffffff) >> 0x10) + 0x200) * 4);
    uVar6 = uVar8 ^ *(uint *)(&DAT_0017b5b8 + ((uVar6 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_0017b5b8 + (uVar6 & 0xff) * 4) ^
                    *(uint *)(&DAT_0017b5b8 + (((uVar6 & 0xffff) >> 8) + 0x100) * 4) ^
                    *(uint *)(&DAT_0017b5b8 + (((uVar6 & 0xffffff) >> 0x10) + 0x300) * 4);
    uVar9 = uVar9 ^ uVar6;
    uVar7 = uVar9 ^ (pCVar5->u).rd_key[8];
    uVar6 = uVar3 ^ (uVar8 >> 8 | uVar8 << 0x18) ^ uVar6;
    uVar3 = (pCVar5->u).rd_key[9] ^ uVar6;
    uVar8 = *(uint *)(&DAT_0017b5b8 + (uVar7 >> 0x18) * 4) ^
            *(uint *)(&DAT_0017b5b8 + ((uVar7 & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (((uVar7 & 0xffff) >> 8) + 0x300) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (((uVar7 & 0xffffff) >> 0x10) + 0x200) * 4);
    uVar7 = uVar8 ^ *(uint *)(&DAT_0017b5b8 + ((uVar3 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_0017b5b8 + (uVar3 & 0xff) * 4) ^
                    *(uint *)(&DAT_0017b5b8 + (((uVar3 & 0xffff) >> 8) + 0x100) * 4) ^
                    *(uint *)(&DAT_0017b5b8 + (((uVar3 & 0xffffff) >> 0x10) + 0x300) * 4);
    uVar4 = uVar4 ^ uVar7;
    uVar3 = uVar4 ^ (pCVar5->u).rd_key[10];
    uVar2 = uVar7 ^ (uVar8 >> 8 | uVar8 << 0x18) ^ uVar2;
    uVar8 = uVar2 ^ (pCVar5->u).rd_key[0xb];
    uVar3 = *(uint *)(&DAT_0017b5b8 + (uVar3 >> 0x18) * 4) ^
            *(uint *)(&DAT_0017b5b8 + ((uVar3 & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (((uVar3 & 0xffff) >> 8) + 0x300) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (((uVar3 & 0xffffff) >> 0x10) + 0x200) * 4);
    uVar8 = uVar3 ^ *(uint *)(&DAT_0017b5b8 + ((uVar8 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_0017b5b8 + (uVar8 & 0xff) * 4) ^
                    *(uint *)(&DAT_0017b5b8 + (((uVar8 & 0xffff) >> 8) + 0x100) * 4) ^
                    *(uint *)(&DAT_0017b5b8 + (((uVar8 & 0xffffff) >> 0x10) + 0x300) * 4);
    uVar9 = uVar9 ^ uVar8;
    uVar7 = uVar9 ^ (pCVar5->u).rd_key[0xc];
    uVar8 = uVar6 ^ (uVar3 >> 8 | uVar3 << 0x18) ^ uVar8;
    uVar3 = (pCVar5->u).rd_key[0xd] ^ uVar8;
    uVar6 = *(uint *)(&DAT_0017b5b8 + (uVar7 >> 0x18) * 4) ^
            *(uint *)(&DAT_0017b5b8 + ((uVar7 & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (((uVar7 & 0xffff) >> 8) + 0x300) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (((uVar7 & 0xffffff) >> 0x10) + 0x200) * 4);
    uVar3 = *(uint *)(&DAT_0017b5b8 + (((uVar3 & 0xffff) >> 8) + 0x100) * 4) ^
            *(uint *)(&DAT_0017b5b8 + ((uVar3 >> 0x18) + 0x200) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (uVar3 & 0xff) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (((uVar3 & 0xffffff) >> 0x10) + 0x300) * 4) ^ uVar6;
    uVar4 = uVar4 ^ uVar3;
    uVar2 = uVar3 ^ (uVar6 >> 8 | uVar6 << 0x18) ^ uVar2;
    uVar3 = uVar4 ^ (pCVar5->u).rd_key[0xe];
    uVar7 = uVar2 ^ (pCVar5->u).rd_key[0xf];
    uVar6 = *(uint *)(&DAT_0017b5b8 + (uVar3 >> 0x18) * 4) ^
            *(uint *)(&DAT_0017b5b8 + ((uVar3 & 0xff) + 0x100) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (((uVar3 & 0xffff) >> 8) + 0x300) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (((uVar3 & 0xffffff) >> 0x10) + 0x200) * 4);
    uVar3 = *(uint *)(&DAT_0017b5b8 + ((uVar7 >> 0x18) + 0x200) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (uVar7 & 0xff) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (((uVar7 & 0xffff) >> 8) + 0x100) * 4) ^
            *(uint *)(&DAT_0017b5b8 + (((uVar7 & 0xffffff) >> 0x10) + 0x300) * 4) ^ uVar6;
    uVar9 = uVar9 ^ uVar3;
    uVar3 = uVar8 ^ (uVar6 >> 8 | uVar6 << 0x18) ^ uVar3;
    if (pCVar5 == (CAMELLIA_KEY *)((int)&key->u + iVar1 + -0x40)) break;
    uVar6 = uVar9 & (((CAMELLIA_KEY *)((pCVar5->u).rd_key + 0x10))->u).rd_key[0];
    uVar4 = (uVar2 | (pCVar5->u).rd_key[0x13]) ^ uVar4;
    uVar8 = (pCVar5->u).rd_key[0x12] & uVar4;
    uVar3 = uVar3 ^ (uVar6 >> 0x1f | uVar6 << 1);
    uVar2 = uVar2 ^ (uVar8 >> 0x1f | uVar8 << 1);
    uVar9 = ((pCVar5->u).rd_key[0x11] | uVar3) ^ uVar9;
    pCVar5 = (CAMELLIA_KEY *)((pCVar5->u).rd_key + 0x10);
  }
  uVar4 = uVar4 ^ *(uint *)((int)&key->u + iVar1);
  uVar9 = uVar9 ^ *(uint *)((int)&key->u + iVar1 + 8);
  uVar2 = uVar2 ^ *(uint *)((int)&key->u + iVar1 + 4);
  uVar3 = uVar3 ^ *(uint *)((int)&key->u + iVar1 + 0xc);
  *out = (uchar)(uVar4 >> 0x18);
  out[3] = (uchar)uVar4;
  out[7] = (uchar)uVar2;
  out[0xb] = (uchar)uVar9;
  out[0xf] = (uchar)uVar3;
  out[1] = (uchar)(uVar4 >> 0x10);
  out[4] = (uchar)(uVar2 >> 0x18);
  out[5] = (uchar)(uVar2 >> 0x10);
  out[8] = (uchar)(uVar9 >> 0x18);
  out[2] = (uchar)(uVar4 >> 8);
  out[6] = (uchar)(uVar2 >> 8);
  out[9] = (uchar)(uVar9 >> 0x10);
  out[10] = (uchar)(uVar9 >> 8);
  out[0xc] = (uchar)(uVar3 >> 0x18);
  out[0xd] = (uchar)(uVar3 >> 0x10);
  out[0xe] = (uchar)(uVar3 >> 8);
  return;
}
