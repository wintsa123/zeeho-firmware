// 功能：功能未能确认；可见函数指针操作。
// 名称：SSL_SESSION_get_ex_data
// 地址：0x3975c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void * SSL_SESSION_get_ex_data(SSL_SESSION *ss,int idx)

{
  void *pvVar1;

  pvVar1 = (void *)(*(code *)&LAB_000210a8)(ss->krb5_client_princ + 0x78);
  return pvVar1;
}
