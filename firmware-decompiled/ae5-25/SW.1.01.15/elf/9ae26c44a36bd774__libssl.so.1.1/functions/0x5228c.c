// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：SSL_CTX_set_tlsext_max_fragment_length
// 地址：0x5228c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CTX_set_tlsext_max_fragment_length(int param_1,uint param_2)

{
  if (param_2 < 5) {
    *(char *)(param_1 + 0x158) = (char)param_2;
    return 1;
  }
  ERR_put_error(0x14,0x227,0xe8,"ssl/t1_lib.c",0xa93);
  return 0;
}
