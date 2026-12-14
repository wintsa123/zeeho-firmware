// 功能：实现 TS_REQ_ext_free：清理、释放相关资源或注销对象；调用 OPENSSL_sk_pop_free，根据条件分支处理，读写参数对象字段。
// 名称：TS_REQ_ext_free
// 地址：0x1524e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_REQ_ext_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  OPENSSL_sk_pop_free(*(undefined4 *)(param_1 + 0x14),X509_EXTENSION_free + 1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}
