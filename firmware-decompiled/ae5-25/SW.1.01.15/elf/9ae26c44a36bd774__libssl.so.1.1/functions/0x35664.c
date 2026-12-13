// 功能：功能未能确认。
// 名称：SSL_get_privatekey
// 地址：0x35664
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

evp_pkey_st * SSL_get_privatekey(SSL *ssl)

{
  evp_pkey_st *peVar1;

  peVar1 = (evp_pkey_st *)0x0;
  if ((int *)ssl[2].error != (int *)0x0) {
    peVar1 = *(evp_pkey_st **)(*(int *)ssl[2].error + 4);
  }
  return peVar1;
}
