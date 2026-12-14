// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_cfb128_1_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00222b54
// 地址：0x222b54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00222b54(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_30;

  iVar3 = *(int *)(param_1 + 0x60);
  if (*(int *)(param_1 + 0x5c) << 0x12 < 0) {
    CRYPTO_cfb128_1_encrypt
              (param_3,param_2,param_4,iVar3,param_1 + 0x20,param_1 + 0x50,
               *(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar3 + 0xf8));
    return 1;
  }
  local_30 = param_3;
  if (0xfffffff < param_4) {
    local_30 = (param_4 + 0xf0000000 & 0xf0000000) + 0x10000000;
    iVar4 = param_2 + local_30;
    iVar1 = param_2;
    iVar2 = param_3;
    do {
      param_2 = iVar1 + 0x10000000;
      CRYPTO_cfb128_1_encrypt
                (iVar2,iVar1,0x80000000,iVar3,param_1 + 0x20,param_1 + 0x50,
                 *(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar3 + 0xf8));
      iVar1 = param_2;
      iVar2 = iVar2 + 0x10000000;
    } while (param_2 != iVar4);
    param_4 = param_4 & 0xfffffff;
    local_30 = param_3 + local_30;
  }
  if (param_4 == 0) {
    return 1;
  }
  CRYPTO_cfb128_1_encrypt
            (local_30,param_2,param_4 << 3,iVar3,param_1 + 0x20,param_1 + 0x50,
             *(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar3 + 0xf8));
  return 1;
}
