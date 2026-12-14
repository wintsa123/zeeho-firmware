// 功能：实现 EVP_CIPHER_do_all_sorted：处理相关业务逻辑；调用 OPENSSL_init_crypto、OBJ_NAME_do_all_sorted，操作全局量 LAB_0010d680_1。
// 名称：EVP_CIPHER_do_all_sorted
// 地址：0x10d7ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_CIPHER_do_all_sorted(fn *fn,void *arg)

{
  void *local_18;
  fn *pfStack_14;

  OPENSSL_init_crypto(4,0,0);
  local_18 = arg;
  pfStack_14 = fn;
  OBJ_NAME_do_all_sorted(2,(fn *)&LAB_0010d680_1,&local_18);
  return;
}
