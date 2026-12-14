// 功能：实现 CRYPTO_get_ex_data_implementation：查询、读取或获取所需数据；调用 CRYPTO_lock，使用字符串 "ex_data.c"，并访问全局量 DAT_0037275c，根据条件分支处理。
// 名称：CRYPTO_get_ex_data_implementation
// 地址：0x1bf49c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CRYPTO_EX_DATA_IMPL * CRYPTO_get_ex_data_implementation(void)

{
  if (DAT_0037275c != (CRYPTO_EX_DATA_IMPL *)0x0) {
    return DAT_0037275c;
  }
  CRYPTO_lock(9,2,"ex_data.c",0xc9);
  if (DAT_0037275c == (CRYPTO_EX_DATA_IMPL *)0x0) {
    DAT_0037275c = (CRYPTO_EX_DATA_IMPL *)&DAT_00362830;
  }
  CRYPTO_lock(10,2,"ex_data.c",0xcc);
  return DAT_0037275c;
}
