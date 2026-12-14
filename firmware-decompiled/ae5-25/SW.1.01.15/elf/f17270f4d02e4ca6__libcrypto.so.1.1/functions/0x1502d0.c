// 功能：实现 OSSL_STORE_INFO_get1_NAME：设置、写入或发送数据；调用 CRYPTO_strdup、ERR_put_error，使用字符串 "crypto/store/store_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：OSSL_STORE_INFO_get1_NAME
// 地址：0x1502d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * OSSL_STORE_INFO_get1_NAME(int *param_1)

{
  char *pcVar1;

  if (*param_1 == 1) {
    pcVar1 = CRYPTO_strdup((char *)param_1[1],"crypto/store/store_lib.c",0x14c);
    if (pcVar1 == (char *)0x0) {
      ERR_put_error(0x2c,0x67,0x41,"crypto/store/store_lib.c",0x14f);
    }
  }
  else {
    pcVar1 = (char *)0x0;
    ERR_put_error(0x2c,0x67,0x67,"crypto/store/store_lib.c",0x153);
  }
  return pcVar1;
}
