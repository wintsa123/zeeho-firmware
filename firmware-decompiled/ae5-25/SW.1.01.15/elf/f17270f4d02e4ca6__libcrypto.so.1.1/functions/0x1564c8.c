// 功能：调用 CRYPTO_get_ex_data 并返回其结果。
// 名称：UI_get_ex_data
// 地址：0x1564c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * UI_get_ex_data(UI *r,int idx)

{
  void *pvVar1;

  pvVar1 = CRYPTO_get_ex_data((CRYPTO_EX_DATA *)(r + 0xc),idx);
  return pvVar1;
}
