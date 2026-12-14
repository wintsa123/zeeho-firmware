// 功能：实现 EVP_PKEY_asn1_copy：复制、移动或整理数据；读写参数对象字段。
// 名称：EVP_PKEY_asn1_copy
// 地址：0x1e04b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_PKEY_asn1_copy(EVP_PKEY_ASN1_METHOD *dst,EVP_PKEY_ASN1_METHOD *src)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar5 = *(undefined4 *)(src + 0x18);
  uVar4 = *(undefined4 *)(src + 0x1c);
  uVar3 = *(undefined4 *)(src + 0x20);
  uVar1 = *(undefined4 *)(src + 0x24);
  *(undefined4 *)(dst + 0x14) = *(undefined4 *)(src + 0x14);
  uVar2 = *(undefined4 *)(src + 0x28);
  *(undefined4 *)(dst + 0x18) = uVar5;
  uVar5 = *(undefined4 *)(src + 0x2c);
  *(undefined4 *)(dst + 0x1c) = uVar4;
  uVar4 = *(undefined4 *)(src + 0x60);
  *(undefined4 *)(dst + 0x20) = uVar3;
  uVar3 = *(undefined4 *)(src + 0x5c);
  *(undefined4 *)(dst + 0x24) = uVar1;
  uVar1 = *(undefined4 *)(src + 0x30);
  *(undefined4 *)(dst + 0x28) = uVar2;
  uVar2 = *(undefined4 *)(src + 0x34);
  *(undefined4 *)(dst + 0x2c) = uVar5;
  uVar5 = *(undefined4 *)(src + 0x38);
  *(undefined4 *)(dst + 0x60) = uVar4;
  uVar4 = *(undefined4 *)(src + 0x3c);
  *(undefined4 *)(dst + 0x5c) = uVar3;
  uVar3 = *(undefined4 *)(src + 0x40);
  *(undefined4 *)(dst + 0x30) = uVar1;
  uVar1 = *(undefined4 *)(src + 0x44);
  *(undefined4 *)(dst + 0x34) = uVar2;
  uVar2 = *(undefined4 *)(src + 0x48);
  *(undefined4 *)(dst + 0x38) = uVar5;
  *(undefined4 *)(dst + 0x3c) = uVar4;
  *(undefined4 *)(dst + 0x40) = uVar3;
  *(undefined4 *)(dst + 0x44) = uVar1;
  *(undefined4 *)(dst + 0x48) = uVar2;
  uVar4 = *(undefined4 *)(src + 0x54);
  uVar3 = *(undefined4 *)(src + 0x58);
  uVar2 = *(undefined4 *)(src + 100);
  uVar1 = *(undefined4 *)(src + 0x68);
  *(undefined4 *)(dst + 0x4c) = *(undefined4 *)(src + 0x4c);
  *(undefined4 *)(dst + 0x54) = uVar4;
  *(undefined4 *)(dst + 0x58) = uVar3;
  *(undefined4 *)(dst + 100) = uVar2;
  *(undefined4 *)(dst + 0x68) = uVar1;
  return;
}
