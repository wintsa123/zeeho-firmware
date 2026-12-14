// 功能：实现 mbedtls_aes_setkey_enc：处理相关业务逻辑；调用 FUN_0002e310，操作全局量 DAT_000559a0、DAT_00053778，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_aes_setkey_enc
// 地址：0x2e54a
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_aes_setkey_enc(uint *param_1,byte *param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  byte *pbVar6;

  if (DAT_000559a0 == 0) {
    FUN_0002e310();
    DAT_000559a0 = 1;
  }
  if (param_3 == 0xc0) {
    uVar3 = 0xc;
  }
  else if (param_3 == 0x100) {
    uVar3 = 0xe;
  }
  else {
    if (param_3 != 0x80) {
      return 0xffffffe0;
    }
    uVar3 = 10;
  }
  *param_1 = uVar3;
  pbVar6 = param_2 + (param_3 >> 5) * 4;
  puVar1 = param_1 + 1;
  *puVar1 = (uint)(param_1 + 2);
  for (; pbVar6 != param_2; param_2 = param_2 + 4) {
    puVar1 = puVar1 + 1;
    *puVar1 = (uint)param_2[2] << 0x10 | (uint)param_2[1] << 8 | (uint)*param_2 |
              (uint)param_2[3] << 0x18;
  }
  uVar3 = *param_1;
  if (uVar3 == 0xc) {
    puVar1 = param_1;
    puVar5 = &DAT_00053778;
    do {
      uVar3 = puVar1[7];
      puVar2 = puVar1 + 6;
      uVar4 = (uint)(byte)(&DAT_000537a0)[(uVar3 & 0xffff) >> 8] ^ *puVar5 ^ puVar1[2] ^
              (uint)(byte)(&DAT_000537a0)[uVar3 >> 0x18] << 0x10 ^
              (uint)(byte)(&DAT_000537a0)[uVar3 & 0xff] << 0x18 ^
              (uint)(byte)(&DAT_000537a0)[(uVar3 & 0xffffff) >> 0x10] << 8;
      puVar1[8] = uVar4;
      uVar4 = uVar4 ^ puVar1[3];
      puVar1[9] = uVar4;
      uVar4 = uVar4 ^ puVar1[4];
      puVar1[10] = uVar4;
      uVar4 = uVar4 ^ puVar1[5];
      puVar1[0xb] = uVar4;
      uVar4 = uVar4 ^ *puVar2;
      puVar1[0xc] = uVar4;
      puVar1[0xd] = uVar4 ^ uVar3;
      puVar1 = puVar2;
      puVar5 = puVar5 + 1;
    } while (param_1 + 0x30 != puVar2);
  }
  else if (uVar3 == 0xe) {
    puVar1 = param_1;
    puVar5 = &DAT_00053778;
    do {
      uVar4 = puVar1[9];
      puVar2 = puVar1 + 8;
      uVar3 = (uint)(byte)(&DAT_000537a0)[(uVar4 & 0xffff) >> 8] ^ *puVar5 ^ puVar1[2] ^
              (uint)(byte)(&DAT_000537a0)[uVar4 >> 0x18] << 0x10 ^
              (uint)(byte)(&DAT_000537a0)[uVar4 & 0xff] << 0x18 ^
              (uint)(byte)(&DAT_000537a0)[(uVar4 & 0xffffff) >> 0x10] << 8;
      puVar1[10] = uVar3;
      uVar3 = uVar3 ^ puVar1[3];
      puVar1[0xb] = uVar3;
      uVar3 = uVar3 ^ puVar1[4];
      puVar1[0xc] = uVar3;
      uVar3 = uVar3 ^ puVar1[5];
      puVar1[0xd] = uVar3;
      uVar3 = (uint)(byte)(&DAT_000537a0)[uVar3 & 0xff] ^ puVar1[6] ^
              (uint)(byte)(&DAT_000537a0)[uVar3 >> 0x18] << 0x18 ^
              (uint)(byte)(&DAT_000537a0)[(uVar3 & 0xffff) >> 8] << 8 ^
              (uint)(byte)(&DAT_000537a0)[(uVar3 & 0xffffff) >> 0x10] << 0x10;
      puVar1[0xe] = uVar3;
      uVar3 = uVar3 ^ puVar1[7];
      puVar1[0xf] = uVar3;
      uVar3 = uVar3 ^ *puVar2;
      puVar1[0x10] = uVar3;
      puVar1[0x11] = uVar3 ^ uVar4;
      puVar1 = puVar2;
      puVar5 = puVar5 + 1;
    } while (param_1 + 0x38 != puVar2);
  }
  else if (uVar3 == 10) {
    puVar1 = param_1;
    puVar5 = &DAT_00053778;
    do {
      uVar3 = puVar1[5];
      puVar2 = puVar1 + 4;
      uVar4 = (uint)(byte)(&DAT_000537a0)[(uVar3 & 0xffff) >> 8] ^ *puVar5 ^ puVar1[2] ^
              (uint)(byte)(&DAT_000537a0)[uVar3 >> 0x18] << 0x10 ^
              (uint)(byte)(&DAT_000537a0)[uVar3 & 0xff] << 0x18 ^
              (uint)(byte)(&DAT_000537a0)[(uVar3 & 0xffffff) >> 0x10] << 8;
      puVar1[6] = uVar4;
      uVar4 = uVar4 ^ puVar1[3];
      puVar1[7] = uVar4;
      uVar4 = uVar4 ^ *puVar2;
      puVar1[8] = uVar4;
      puVar1[9] = uVar4 ^ uVar3;
      puVar1 = puVar2;
      puVar5 = puVar5 + 1;
    } while (param_1 + 0x28 != puVar2);
  }
  return 0;
}
