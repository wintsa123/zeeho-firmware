// 功能：实现 mbedtls_ctr_drbg_seed_entropy_len：处理相关业务逻辑；调用 mbedtls_aes_init、mbedtls_aes_setkey_enc、mbedtls_ctr_drbg_reseed，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_ctr_drbg_seed_entropy_len
// 地址：0x20ec0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ctr_drbg_seed_entropy_len
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_2c = uStack_3c;
  uStack_24 = uStack_3c;
  mbedtls_aes_init(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x138) = param_2;
  *(undefined4 *)(param_1 + 0x13c) = param_3;
  *(undefined4 *)(param_1 + 0x18) = param_6;
  *(undefined4 *)(param_1 + 0x1c) = 10000;
  iVar1 = mbedtls_aes_setkey_enc(param_1 + 0x20,&local_40,0x100);
  if (iVar1 == 0) {
    mbedtls_ctr_drbg_reseed(param_1,param_4,param_5);
  }
  return;
}
