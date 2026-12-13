// 功能：功能未能确认；可见函数指针操作。
// 名称：SSL_SESSION_set_ex_data
// 地址：0x39754
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_SESSION_set_ex_data(SSL_SESSION *ss,int idx,void *data)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_00021104)(ss->krb5_client_princ + 0x78);
  return iVar1;
}
