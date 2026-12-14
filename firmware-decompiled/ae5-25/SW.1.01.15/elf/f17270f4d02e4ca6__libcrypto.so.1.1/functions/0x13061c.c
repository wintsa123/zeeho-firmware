// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CipherUpdate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0013061c
// 地址：0x13061c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0013061c(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *out;
  int local_1c [2];

  out = (uint *)(param_1 + 100);
  puVar5 = (uint *)(param_1 + 0x54);
  local_1c[0] = 0x10;
  if (puVar5 < param_2 + 4 && param_2 < out) {
    *(byte *)(param_1 + 0x54) = *(byte *)(param_1 + 0x54) ^ (byte)*param_2;
    *(byte *)(param_1 + 0x55) = *(byte *)(param_1 + 0x55) ^ *(byte *)((int)param_2 + 1);
    *(byte *)(param_1 + 0x56) = *(byte *)(param_1 + 0x56) ^ *(byte *)((int)param_2 + 2);
    *(byte *)(param_1 + 0x57) = *(byte *)(param_1 + 0x57) ^ *(byte *)((int)param_2 + 3);
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) ^ (byte)param_2[1];
    *(byte *)(param_1 + 0x59) = *(byte *)(param_1 + 0x59) ^ *(byte *)((int)param_2 + 5);
    *(byte *)(param_1 + 0x5a) = *(byte *)(param_1 + 0x5a) ^ *(byte *)((int)param_2 + 6);
    *(byte *)(param_1 + 0x5b) = *(byte *)(param_1 + 0x5b) ^ *(byte *)((int)param_2 + 7);
    *(byte *)(param_1 + 0x5c) = *(byte *)(param_1 + 0x5c) ^ (byte)param_2[2];
    *(byte *)(param_1 + 0x5d) = *(byte *)(param_1 + 0x5d) ^ *(byte *)((int)param_2 + 9);
    *(byte *)(param_1 + 0x5e) = *(byte *)(param_1 + 0x5e) ^ *(byte *)((int)param_2 + 10);
    *(byte *)(param_1 + 0x5f) = *(byte *)(param_1 + 0x5f) ^ *(byte *)((int)param_2 + 0xb);
    *(byte *)(param_1 + 0x60) = *(byte *)(param_1 + 0x60) ^ (byte)param_2[3];
    *(byte *)(param_1 + 0x61) = *(byte *)(param_1 + 0x61) ^ *(byte *)((int)param_2 + 0xd);
    *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) ^ *(byte *)((int)param_2 + 0xe);
    *(byte *)(param_1 + 99) = *(byte *)(param_1 + 99) ^ *(byte *)((int)param_2 + 0xf);
  }
  else {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    *puVar5 = *puVar5 ^ *param_2;
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) ^ uVar1;
    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) ^ uVar2;
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) ^ uVar3;
  }
  iVar4 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 4),(uchar *)puVar5,local_1c,
                           (uchar *)puVar5,0x10);
  if ((iVar4 != 0) && (local_1c[0] == 0x10)) {
    if ((uint)((param_1 + 0x73) - (int)param_2) < 0x1f) {
      *(byte *)(param_1 + 100) = *(byte *)(param_1 + 100) ^ (byte)*param_2;
      *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) ^ *(byte *)((int)param_2 + 1);
      *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) ^ *(byte *)((int)param_2 + 2);
      *(byte *)(param_1 + 0x67) = *(byte *)(param_1 + 0x67) ^ *(byte *)((int)param_2 + 3);
      *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) ^ (byte)param_2[1];
      *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) ^ *(byte *)((int)param_2 + 5);
      *(byte *)(param_1 + 0x6a) = *(byte *)(param_1 + 0x6a) ^ *(byte *)((int)param_2 + 6);
      *(byte *)(param_1 + 0x6b) = *(byte *)(param_1 + 0x6b) ^ *(byte *)((int)param_2 + 7);
      *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) ^ (byte)param_2[2];
      *(byte *)(param_1 + 0x6d) = *(byte *)(param_1 + 0x6d) ^ *(byte *)((int)param_2 + 9);
      *(byte *)(param_1 + 0x6e) = *(byte *)(param_1 + 0x6e) ^ *(byte *)((int)param_2 + 10);
      *(byte *)(param_1 + 0x6f) = *(byte *)(param_1 + 0x6f) ^ *(byte *)((int)param_2 + 0xb);
      *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) ^ (byte)param_2[3];
      *(byte *)(param_1 + 0x71) = *(byte *)(param_1 + 0x71) ^ *(byte *)((int)param_2 + 0xd);
      *(byte *)(param_1 + 0x72) = *(byte *)(param_1 + 0x72) ^ *(byte *)((int)param_2 + 0xe);
      *(byte *)(param_1 + 0x73) = *(byte *)(param_1 + 0x73) ^ *(byte *)((int)param_2 + 0xf);
    }
    else {
      uVar1 = param_2[1];
      uVar2 = param_2[2];
      uVar3 = param_2[3];
      *out = *out ^ *param_2;
      *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) ^ uVar1;
      *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) ^ uVar2;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) ^ uVar3;
    }
    iVar4 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 4),(uchar *)out,local_1c,(uchar *)out,
                             0x10);
    if ((iVar4 != 0) && (local_1c[0] == 0x10)) {
      if (*(int *)(param_1 + 0xc) != 0x10) {
        puVar5 = (uint *)(param_1 + 0x74);
        if ((uint)((param_1 + 0x83) - (int)param_2) < 0x1f) {
          *(byte *)(param_1 + 0x74) = *(byte *)(param_1 + 0x74) ^ (byte)*param_2;
          *(byte *)(param_1 + 0x75) = *(byte *)(param_1 + 0x75) ^ *(byte *)((int)param_2 + 1);
          *(byte *)(param_1 + 0x76) = *(byte *)((int)param_2 + 2) ^ *(byte *)(param_1 + 0x76);
          *(byte *)(param_1 + 0x77) = *(byte *)(param_1 + 0x77) ^ *(byte *)((int)param_2 + 3);
          *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) ^ (byte)param_2[1];
          *(byte *)(param_1 + 0x79) = *(byte *)(param_1 + 0x79) ^ *(byte *)((int)param_2 + 5);
          *(byte *)(param_1 + 0x7a) = *(byte *)(param_1 + 0x7a) ^ *(byte *)((int)param_2 + 6);
          *(byte *)(param_1 + 0x7b) = *(byte *)(param_1 + 0x7b) ^ *(byte *)((int)param_2 + 7);
          *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) ^ (byte)param_2[2];
          *(byte *)(param_1 + 0x7d) = *(byte *)(param_1 + 0x7d) ^ *(byte *)((int)param_2 + 9);
          *(byte *)(param_1 + 0x7e) = *(byte *)(param_1 + 0x7e) ^ *(byte *)((int)param_2 + 10);
          *(byte *)(param_1 + 0x7f) = *(byte *)(param_1 + 0x7f) ^ *(byte *)((int)param_2 + 0xb);
          *(byte *)(param_1 + 0x80) = *(byte *)(param_1 + 0x80) ^ (byte)param_2[3];
          *(byte *)(param_1 + 0x81) = *(byte *)(param_1 + 0x81) ^ *(byte *)((int)param_2 + 0xd);
          *(byte *)(param_1 + 0x82) = *(byte *)(param_1 + 0x82) ^ *(byte *)((int)param_2 + 0xe);
          *(byte *)(param_1 + 0x83) = *(byte *)((int)param_2 + 0xf) ^ *(byte *)(param_1 + 0x83);
        }
        else {
          uVar1 = param_2[1];
          uVar2 = param_2[2];
          uVar3 = param_2[3];
          *puVar5 = *param_2 ^ *puVar5;
          *(uint *)(param_1 + 0x78) = uVar1 ^ *(uint *)(param_1 + 0x78);
          *(uint *)(param_1 + 0x7c) = uVar2 ^ *(uint *)(param_1 + 0x7c);
          *(uint *)(param_1 + 0x80) = uVar3 ^ *(uint *)(param_1 + 0x80);
        }
        iVar4 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(param_1 + 4),(uchar *)puVar5,local_1c,
                                 (uchar *)puVar5,0x10);
        if (iVar4 == 0) {
          return 0;
        }
        if (local_1c[0] != 0x10) {
          return 0;
        }
      }
      return 1;
    }
  }
  return 0;
}
