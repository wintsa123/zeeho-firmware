// 功能：实现 SEED_encrypt：转换、编码或序列化数据；操作全局量 DAT_001aa020，使用常量 0x300、0xffff、0x100。
// 名称：SEED_encrypt
// 地址：0x13ede8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void SEED_encrypt(uchar *s,uchar *d,SEED_KEY_SCHEDULE *ks)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar2 = *(uint *)(s + 8);
  uVar4 = *(uint *)(s + 0xc);
  uVar1 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  uVar5 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  uVar4 = uVar1 ^ ks->data[0];
  uVar3 = *(uint *)s;
  uVar2 = uVar5 ^ ks->data[1] ^ uVar4;
  uVar6 = *(uint *)(s + 4);
  uVar2 = *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar4 = uVar4 + uVar2;
  uVar4 = *(uint *)(&DAT_001aa020 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar4 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar2 = uVar2 + uVar4;
  uVar2 = *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar7 = (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18
          ) ^ uVar2;
  uVar3 = uVar4 + uVar2 ^
          (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
          );
  uVar2 = ks->data[2] ^ uVar3;
  uVar4 = uVar7 ^ ks->data[3] ^ uVar2;
  uVar4 = *(uint *)(&DAT_001aa020 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar4 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar2 = uVar2 + uVar4;
  uVar2 = *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar4 = uVar4 + uVar2;
  uVar4 = *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar4 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4);
  uVar5 = uVar5 ^ uVar4;
  uVar1 = uVar2 + uVar4 ^ uVar1;
  uVar4 = ks->data[4] ^ uVar1;
  uVar2 = uVar4 ^ uVar5 ^ ks->data[5];
  uVar2 = *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar4 = uVar4 + uVar2;
  uVar4 = *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar4 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4);
  uVar2 = uVar2 + uVar4;
  uVar2 = *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4);
  uVar7 = uVar7 ^ uVar2;
  uVar3 = uVar3 ^ uVar4 + uVar2;
  uVar2 = uVar3 ^ ks->data[6];
  uVar4 = uVar7 ^ ks->data[7] ^ uVar2;
  uVar4 = *(uint *)(&DAT_001aa020 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar4 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar2 = uVar2 + uVar4;
  uVar6 = *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4);
  uVar4 = uVar4 + uVar6;
  uVar2 = *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar4 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4);
  uVar5 = uVar5 ^ uVar2;
  uVar1 = uVar1 ^ uVar6 + uVar2;
  uVar4 = ks->data[8] ^ uVar1;
  uVar2 = uVar5 ^ ks->data[9] ^ uVar4;
  uVar2 = *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4);
  uVar4 = uVar4 + uVar2;
  uVar4 = *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar4 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4);
  uVar2 = uVar2 + uVar4;
  uVar2 = *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4);
  uVar7 = uVar7 ^ uVar2;
  uVar3 = uVar3 ^ uVar4 + uVar2;
  uVar2 = uVar3 ^ ks->data[10];
  uVar4 = uVar7 ^ ks->data[0xb] ^ uVar2;
  uVar4 = *(uint *)(&DAT_001aa020 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar4 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar2 = uVar2 + uVar4;
  uVar6 = *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4);
  uVar4 = uVar4 + uVar6;
  uVar2 = *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar4 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4);
  uVar5 = uVar5 ^ uVar2;
  uVar1 = uVar1 ^ uVar6 + uVar2;
  uVar4 = uVar1 ^ ks->data[0xc];
  uVar2 = uVar5 ^ ks->data[0xd] ^ uVar4;
  uVar2 = *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar4 = uVar4 + uVar2;
  uVar4 = *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar4 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4);
  uVar2 = uVar2 + uVar4;
  uVar2 = *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4);
  uVar7 = uVar7 ^ uVar2;
  uVar3 = uVar3 ^ uVar4 + uVar2;
  uVar2 = uVar3 ^ ks->data[0xe];
  uVar4 = uVar7 ^ ks->data[0xf] ^ uVar2;
  uVar4 = *(uint *)(&DAT_001aa020 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar4 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar2 = uVar2 + uVar4;
  uVar6 = *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4);
  uVar4 = uVar4 + uVar6;
  uVar2 = *(uint *)(&DAT_001aa020 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar4 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar5 = uVar5 ^ uVar2;
  uVar1 = uVar6 + uVar2 ^ uVar1;
  uVar4 = ks->data[0x10] ^ uVar1;
  uVar2 = uVar5 ^ ks->data[0x11] ^ uVar4;
  uVar2 = *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4);
  uVar4 = uVar4 + uVar2;
  uVar4 = *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar4 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4);
  uVar2 = uVar2 + uVar4;
  uVar2 = *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4);
  uVar7 = uVar7 ^ uVar2;
  uVar3 = uVar3 ^ uVar4 + uVar2;
  uVar4 = uVar3 ^ ks->data[0x12];
  uVar2 = uVar4 ^ uVar7 ^ ks->data[0x13];
  uVar2 = *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4);
  uVar4 = uVar4 + uVar2;
  uVar4 = *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar4 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4);
  uVar2 = uVar2 + uVar4;
  uVar2 = *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar5 = uVar5 ^ uVar2;
  uVar1 = uVar4 + uVar2 ^ uVar1;
  uVar2 = uVar1 ^ ks->data[0x14];
  uVar4 = uVar5 ^ ks->data[0x15] ^ uVar2;
  uVar6 = *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar4 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4);
  uVar2 = uVar2 + uVar6;
  uVar4 = *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4);
  uVar6 = uVar6 + uVar4;
  uVar2 = *(uint *)(&DAT_001aa020 + (uVar6 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar6 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar6 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar6 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar7 = uVar7 ^ uVar2;
  uVar3 = uVar4 + uVar2 ^ uVar3;
  uVar4 = uVar3 ^ ks->data[0x16];
  uVar2 = uVar7 ^ ks->data[0x17] ^ uVar4;
  uVar2 = *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4);
  uVar4 = uVar4 + uVar2;
  uVar4 = *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar4 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4);
  uVar2 = uVar2 + uVar4;
  uVar2 = *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4);
  uVar5 = uVar5 ^ uVar2;
  uVar1 = uVar4 + uVar2 ^ uVar1;
  uVar4 = uVar1 ^ ks->data[0x18];
  uVar2 = ks->data[0x19] ^ uVar5 ^ uVar4;
  uVar2 = *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar4 = uVar4 + uVar2;
  uVar4 = *(uint *)(&DAT_001aa020 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar4 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar2 = uVar2 + uVar4;
  uVar2 = *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4);
  uVar7 = uVar7 ^ uVar2;
  uVar3 = uVar4 + uVar2 ^ uVar3;
  uVar4 = uVar3 ^ ks->data[0x1a];
  uVar2 = uVar7 ^ ks->data[0x1b] ^ uVar4;
  uVar2 = *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar4 = uVar4 + uVar2;
  uVar4 = *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar4 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4);
  uVar2 = uVar2 + uVar4;
  uVar2 = *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4);
  uVar5 = uVar5 ^ uVar2;
  uVar1 = uVar4 + uVar2 ^ uVar1;
  uVar2 = uVar1 ^ ks->data[0x1c];
  uVar4 = ks->data[0x1d] ^ uVar5 ^ uVar2;
  uVar4 = *(uint *)(&DAT_001aa020 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar4 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar2 = uVar2 + uVar4;
  uVar6 = *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4);
  uVar4 = uVar4 + uVar6;
  uVar2 = *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4) ^
          *(uint *)(&DAT_001aa020 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar4 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4);
  uVar7 = uVar7 ^ uVar2;
  uVar3 = uVar6 + uVar2 ^ uVar3;
  uVar2 = uVar3 ^ ks->data[0x1e];
  uVar4 = ks->data[0x1f] ^ uVar7 ^ uVar2;
  uVar4 = *(uint *)(&DAT_001aa020 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar4 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar2 = uVar2 + uVar4;
  uVar2 = *(uint *)(&DAT_001aa020 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar2 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar2 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar4 = uVar4 + uVar2;
  uVar4 = *(uint *)(&DAT_001aa020 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_001aa020 + ((uVar4 >> 0x18) + 0x300) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffff) >> 8) + 0x100) * 4) ^
          *(uint *)(&DAT_001aa020 + (((uVar4 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar5 = uVar5 ^ uVar4;
  uVar1 = uVar2 + uVar4 ^ uVar1;
  d[0xb] = (uchar)uVar3;
  d[0xf] = (uchar)uVar7;
  d[8] = (uchar)(uVar3 >> 0x18);
  d[7] = (uchar)uVar5;
  d[3] = (uchar)uVar1;
  d[1] = (uchar)(uVar1 >> 0x10);
  *d = (uchar)(uVar1 >> 0x18);
  d[5] = (uchar)(uVar5 >> 0x10);
  d[2] = (uchar)(uVar1 >> 8);
  d[4] = (uchar)(uVar5 >> 0x18);
  d[6] = (uchar)(uVar5 >> 8);
  d[9] = (uchar)(uVar3 >> 0x10);
  d[10] = (uchar)(uVar3 >> 8);
  d[0xc] = (uchar)(uVar7 >> 0x18);
  d[0xd] = (uchar)(uVar7 >> 0x10);
  d[0xe] = (uchar)(uVar7 >> 8);
  return;
}
