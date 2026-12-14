// 功能：实现 mbedtls_aes_crypt_cfb128：处理相关业务逻辑；调用 mbedtls_aes_crypt_ecb，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_aes_crypt_cfb128
// 地址：0x2f016
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4
mbedtls_aes_crypt_cfb128
          (undefined4 param_1,int param_2,int param_3,uint *param_4,int param_5,byte *param_6,
          byte *param_7)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;

  uVar2 = *param_4;
  pbVar3 = param_6 + param_3;
  if (param_2 == 0) {
    for (; param_6 != pbVar3; param_6 = param_6 + 1) {
      if (uVar2 == 0) {
        mbedtls_aes_crypt_ecb(param_1,1,param_5,param_5);
      }
      bVar1 = *param_6;
      *param_7 = *(byte *)(param_5 + uVar2) ^ bVar1;
      *(byte *)(param_5 + uVar2) = bVar1;
      uVar2 = uVar2 + 1 & 0xf;
      param_7 = param_7 + 1;
    }
  }
  else {
    for (; param_6 != pbVar3; param_6 = param_6 + 1) {
      if (uVar2 == 0) {
        mbedtls_aes_crypt_ecb(param_1,1,param_5,param_5);
      }
      bVar1 = *(byte *)(param_5 + uVar2) ^ *param_6;
      *param_7 = bVar1;
      *(byte *)(param_5 + uVar2) = bVar1;
      uVar2 = uVar2 + 1 & 0xf;
      param_7 = param_7 + 1;
    }
  }
  *param_4 = uVar2;
  return 0;
}
