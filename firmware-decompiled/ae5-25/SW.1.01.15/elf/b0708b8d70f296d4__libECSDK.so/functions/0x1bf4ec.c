// 功能：功能未能确认；可见对 CRYPTO_lock 的调用。
// 名称：CRYPTO_set_ex_data_implementation
// 地址：0x1bf4ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_set_ex_data_implementation(CRYPTO_EX_DATA_IMPL *i)

{
  bool bVar1;

  CRYPTO_lock(9,2,"ex_data.c",0xde);
  bVar1 = DAT_0037275c == (CRYPTO_EX_DATA_IMPL *)0x0;
  if (bVar1) {
    DAT_0037275c = i;
  }
  CRYPTO_lock(10,2,"ex_data.c",0xe3);
  return (uint)bVar1;
}
