// 功能：调用 CRYPTO_get_ex_data 并返回其结果。
// 名称：ENGINE_get_ex_data
// 地址：0x1ccd34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * ENGINE_get_ex_data(ENGINE *e,int idx)

{
  void *pvVar1;

  pvVar1 = CRYPTO_get_ex_data((CRYPTO_EX_DATA *)(e + 0x60),idx);
  return pvVar1;
}
