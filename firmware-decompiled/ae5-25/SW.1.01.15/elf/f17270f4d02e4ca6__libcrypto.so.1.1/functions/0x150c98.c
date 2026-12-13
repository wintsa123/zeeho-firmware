// 功能：功能未能确认。
// 名称：OSSL_STORE_INFO_type_string
// 地址：0x150c98
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined * OSSL_STORE_INFO_type_string(int param_1)

{
  if (param_1 - 1U < 5) {
    return (&PTR_s_Name_0019a4ec_0x14_001d4a60)[param_1 - 1U];
  }
  return (undefined *)0x0;
}
