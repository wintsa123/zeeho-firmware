// 功能：调用 CRYPTO_get_ex_data 并返回其结果。
// 名称：ENGINE_get_ex_data
// 地址：0xfda90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * ENGINE_get_ex_data(ENGINE *e,int idx)

{
  void *pvVar1;

  pvVar1 = CRYPTO_get_ex_data((CRYPTO_EX_DATA *)(e + 0x58),idx);
  return pvVar1;
}
