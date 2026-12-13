// 功能：将调用转交给 SSL_CTX_use_serverinfo_ex。
// 名称：SSL_CTX_use_serverinfo
// 地址：0x3939c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_use_serverinfo(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  SSL_CTX_use_serverinfo_ex(param_1,1,param_2,param_3);
  return;
}
