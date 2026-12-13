// 功能：将调用转交给 mbedtls_md_setup。
// 名称：mbedtls_md_init_ctx
// 地址：0x2b6b4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_md_init_ctx(undefined4 param_1,undefined4 param_2)

{
  mbedtls_md_setup(param_1,param_2,1);
  return;
}
