// 功能：功能未能确认；可见对 X509v3_add_ext 的调用。
// 名称：TS_REQ_add_ext
// 地址：0x152538
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool TS_REQ_add_ext(int param_1,X509_EXTENSION *param_2,int param_3)

{
  stack_st_X509_EXTENSION *psVar1;

  psVar1 = X509v3_add_ext((stack_st_X509_EXTENSION **)(param_1 + 0x14),param_2,param_3);
  return psVar1 != (stack_st_X509_EXTENSION *)0x0;
}
