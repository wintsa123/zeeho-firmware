// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：SSL_set_tlsext_max_fragment_length
// 地址：0x522c0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_set_tlsext_max_fragment_length(int param_1,uint param_2)

{
  if (param_2 < 5) {
    *(char *)(param_1 + 0x5ac) = (char)param_2;
    return 1;
  }
  ERR_put_error(0x14,0x226,0xe8,"ssl/t1_lib.c",0xaa0);
  return 0;
}
