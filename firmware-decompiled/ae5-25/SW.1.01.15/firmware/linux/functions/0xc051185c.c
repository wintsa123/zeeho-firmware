// 功能：将调用转交给 drbg_uninstantiate。
// 名称：drbg_kcapi_cleanup
// 地址：0xc051185c
// 组件：Linux
// 反编译器：Ghidra 12.2

void drbg_kcapi_cleanup(int param_1)

{
  drbg_uninstantiate(param_1 + 0x40);
  return;
}
