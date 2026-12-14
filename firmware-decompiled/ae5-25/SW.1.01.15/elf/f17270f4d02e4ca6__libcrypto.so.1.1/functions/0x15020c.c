// 功能：实现 OSSL_STORE_INFO_new_PKEY：设置、写入或发送数据；调用 CRYPTO_zalloc、ERR_put_error，使用字符串 "crypto/store/store_lib.c"，根据条件分支处理，返回处理结果。
// 名称：OSSL_STORE_INFO_new_PKEY
// 地址：0x15020c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * OSSL_STORE_INFO_new_PKEY(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)CRYPTO_zalloc(0xc,"crypto/store/store_lib.c",0xec);
  if (puVar1 == (undefined4 *)0x0) {
    ERR_put_error(0x2c,0x6f,0x41,"crypto/store/store_lib.c",0x121);
  }
  else {
    puVar1[1] = param_1;
    *puVar1 = 3;
  }
  return puVar1;
}
