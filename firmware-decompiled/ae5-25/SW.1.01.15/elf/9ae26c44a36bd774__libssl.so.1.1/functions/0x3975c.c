// 功能：实现 SSL_SESSION_get_ex_data：查询、读取或获取所需数据；操作全局量 LAB_000210a8，返回处理结果。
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
