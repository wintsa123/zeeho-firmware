// 功能：功能未能确认；可见函数指针操作。
// 名称：SSL_CTX_get_ex_data
// 地址：0x35afc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void * SSL_CTX_get_ex_data(SSL_CTX *ssl,int idx)

{
  void *pvVar1;

  pvVar1 = (void *)(*(code *)&LAB_000210a8)(&ssl->md5);
  return pvVar1;
}
