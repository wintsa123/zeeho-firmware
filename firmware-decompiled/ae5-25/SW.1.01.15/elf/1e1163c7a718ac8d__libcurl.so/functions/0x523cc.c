// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_STORE_free，操作全局量 DAT_00075874，根据条件分支处理。
// 名称：FUN_000523cc
// 地址：0x523cc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000523cc(undefined4 *param_1)

{
  if ((X509_STORE *)param_1[1] != (X509_STORE *)0x0) {
    X509_STORE_free((X509_STORE *)param_1[1]);
  }
  (*DAT_00075874)(*param_1);
  (*DAT_00075874)(param_1);
  return;
}
