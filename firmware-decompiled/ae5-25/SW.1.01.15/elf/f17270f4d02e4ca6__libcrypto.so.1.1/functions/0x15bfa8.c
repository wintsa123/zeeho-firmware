// 功能：功能未能确认；可见对 X509_VERIFY_PARAM_set_depth 的调用。
// 名称：X509_STORE_set_depth
// 地址：0x15bfa8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_STORE_set_depth(X509_STORE *store,int depth)

{
  X509_VERIFY_PARAM_set_depth(store->param,depth);
  return 1;
}
