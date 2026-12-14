// 功能：实现 ENGINE_unregister_pkey_asn1_meths：清理、释放相关资源或注销对象；调用 CRYPTO_THREAD_write_lock、OPENSSL_LH_doall_arg、CRYPTO_THREAD_unlock，操作全局量 DAT_001df5b4、DAT_001dca7c，根据条件分支处理。
// 名称：ENGINE_unregister_pkey_asn1_meths
// 地址：0xfedb0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ENGINE_unregister_pkey_asn1_meths(ENGINE *e)

{
  CRYPTO_THREAD_write_lock(DAT_001df5b4);
  if (DAT_001dca7c != 0) {
    OPENSSL_LH_doall_arg(DAT_001dca7c,0xfe9f5,e);
  }
  CRYPTO_THREAD_unlock(DAT_001df5b4);
  return;
}
