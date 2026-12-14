// 功能：实现 SSL_CTX_set_srp_password：设置、写入或发送数据；调用 block、CRYPTO_free、CRYPTO_strdup、ERR_put_error，使用字符串 "ssl/s3_lib.c"，并访问全局量 UNK_0002b7d5，根据条件分支处理。
// 名称：SSL_CTX_set_srp_password
// 地址：0x53c44
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002cfce) */

undefined4 SSL_CTX_set_srp_password(int param_1,char *param_2)

{
  char *pcVar1;

  *(undefined **)(param_1 + 0x1c8) = &UNK_0002b7d5;
  if (*(void **)(param_1 + 0x1f0) != (void *)0x0) {
    CRYPTO_free(*(void **)(param_1 + 0x1f0));
  }
  pcVar1 = CRYPTO_strdup(param_2,"ssl/s3_lib.c",0xf2a);
  *(char **)(param_1 + 0x1f0) = pcVar1;
  if (pcVar1 == (char *)0x0) {
    ERR_put_error(0x14,0x85,0x44,"ssl/s3_lib.c",0xf2b);
    return 0;
  }
  return 1;
}
