// 功能：实现 BF_decrypt：处理相关业务逻辑；使用常量 0xffffff、0x100、0xffff。
// 名称：BF_decrypt
// 地址：0x77d6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BF_decrypt(uint *data,BF_KEY *key)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar1 = *data ^ key->P[0x11];
  uVar4 = (key->S[((uVar1 & 0xffffff) >> 0x10) + 0x100] + key->S[uVar1 >> 0x18] ^
          key->S[((uVar1 & 0xffff) >> 8) + 0x200]) + key->S[(uVar1 & 0xff) + 0x300] ^
          data[1] ^ key->P[0x10];
  uVar2 = (key->S[((uVar4 & 0xffffff) >> 0x10) + 0x100] + key->S[uVar4 >> 0x18] ^
          key->S[((uVar4 & 0xffff) >> 8) + 0x200]) + key->S[(uVar4 & 0xff) + 0x300] ^
          key->P[0xf] ^ uVar1;
  uVar1 = (key->S[((uVar2 & 0xffffff) >> 0x10) + 0x100] + key->S[uVar2 >> 0x18] ^
          key->S[((uVar2 & 0xffff) >> 8) + 0x200]) + key->S[(uVar2 & 0xff) + 0x300] ^
          uVar4 ^ key->P[0xe];
  uVar2 = (key->S[((uVar1 & 0xffffff) >> 0x10) + 0x100] + key->S[uVar1 >> 0x18] ^
          key->S[((uVar1 & 0xffff) >> 8) + 0x200]) + key->S[(uVar1 & 0xff) + 0x300] ^
          uVar2 ^ key->P[0xd];
  uVar4 = key->P[0xc] ^ uVar1 ^
          (key->S[((uVar2 & 0xffffff) >> 0x10) + 0x100] + key->S[uVar2 >> 0x18] ^
          key->S[((uVar2 & 0xffff) >> 8) + 0x200]) + key->S[(uVar2 & 0xff) + 0x300];
  uVar1 = (key->S[((uVar4 & 0xffffff) >> 0x10) + 0x100] + key->S[uVar4 >> 0x18] ^
          key->S[((uVar4 & 0xffff) >> 8) + 0x200]) + key->S[(uVar4 & 0xff) + 0x300] ^
          uVar2 ^ key->P[0xb];
  uVar2 = (key->S[((uVar1 & 0xffffff) >> 0x10) + 0x100] + key->S[uVar1 >> 0x18] ^
          key->S[((uVar1 & 0xffff) >> 8) + 0x200]) + key->S[(uVar1 & 0xff) + 0x300] ^
          uVar4 ^ key->P[10];
  uVar4 = (key->S[((uVar2 & 0xffffff) >> 0x10) + 0x100] + key->S[uVar2 >> 0x18] ^
          key->S[((uVar2 & 0xffff) >> 8) + 0x200]) + key->S[(uVar2 & 0xff) + 0x300] ^
          uVar1 ^ key->P[9];
  uVar1 = (key->S[((uVar4 & 0xffffff) >> 0x10) + 0x100] + key->S[uVar4 >> 0x18] ^
          key->S[((uVar4 & 0xffff) >> 8) + 0x200]) + key->S[(uVar4 & 0xff) + 0x300] ^
          uVar2 ^ key->P[8];
  uVar2 = (key->S[((uVar1 & 0xffffff) >> 0x10) + 0x100] + key->S[uVar1 >> 0x18] ^
          key->S[((uVar1 & 0xffff) >> 8) + 0x200]) + key->S[(uVar1 & 0xff) + 0x300] ^
          uVar4 ^ key->P[7];
  uVar4 = (key->S[((uVar2 & 0xffffff) >> 0x10) + 0x100] + key->S[uVar2 >> 0x18] ^
          key->S[((uVar2 & 0xffff) >> 8) + 0x200]) + key->S[(uVar2 & 0xff) + 0x300] ^
          uVar1 ^ key->P[6];
  uVar1 = (key->S[((uVar4 & 0xffffff) >> 0x10) + 0x100] + key->S[uVar4 >> 0x18] ^
          key->S[((uVar4 & 0xffff) >> 8) + 0x200]) + key->S[(uVar4 & 0xff) + 0x300] ^
          key->P[5] ^ uVar2;
  uVar4 = (key->S[((uVar1 & 0xffffff) >> 0x10) + 0x100] + key->S[uVar1 >> 0x18] ^
          key->S[((uVar1 & 0xffff) >> 8) + 0x200]) + key->S[(uVar1 & 0xff) + 0x300] ^
          uVar4 ^ key->P[4];
  uVar3 = key->P[1];
  uVar2 = (key->S[((uVar4 & 0xffffff) >> 0x10) + 0x100] + key->S[uVar4 >> 0x18] ^
          key->S[((uVar4 & 0xffff) >> 8) + 0x200]) + key->S[(uVar4 & 0xff) + 0x300] ^
          key->P[3] ^ uVar1;
  uVar4 = (key->S[((uVar2 & 0xffffff) >> 0x10) + 0x100] + key->S[uVar2 >> 0x18] ^
          key->S[((uVar2 & 0xffff) >> 8) + 0x200]) + key->S[(uVar2 & 0xff) + 0x300] ^
          key->P[2] ^ uVar4;
  uVar1 = key->S[((uVar4 & 0xffffff) >> 0x10) + 0x100];
  uVar7 = key->S[uVar4 >> 0x18];
  uVar6 = key->S[((uVar4 & 0xffff) >> 8) + 0x200];
  uVar5 = key->S[(uVar4 & 0xff) + 0x300];
  *data = uVar4 ^ key->P[0];
  data[1] = (uVar1 + uVar7 ^ uVar6) + uVar5 ^ uVar3 ^ uVar2;
  return;
}
