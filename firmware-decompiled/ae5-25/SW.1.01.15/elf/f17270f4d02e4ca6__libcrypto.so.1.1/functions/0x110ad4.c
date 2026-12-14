// 功能：实现 EVP_PKEY_meth_get0：查询、读取或获取所需数据；调用 OPENSSL_sk_num、OPENSSL_sk_value，操作全局量 PTR_DAT_001dc068、DAT_001ddffc，根据条件分支处理。
// 名称：EVP_PKEY_meth_get0
// 地址：0x110ad4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined *
EVP_PKEY_meth_get0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 extraout_r2;

  if (param_1 < 0x12) {
    return (&PTR_DAT_001dc068)[param_1];
  }
  if (DAT_001ddffc != 0) {
    uVar1 = OPENSSL_sk_num();
    if (param_1 - 0x12 < uVar1) {
      puVar2 = (undefined *)OPENSSL_sk_value(DAT_001ddffc,param_1 - 0x12,extraout_r2,param_4);
      return puVar2;
    }
  }
  return (undefined *)0x0;
}
