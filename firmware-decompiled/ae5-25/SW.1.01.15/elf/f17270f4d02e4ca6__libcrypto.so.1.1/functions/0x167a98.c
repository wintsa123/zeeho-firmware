// 功能：功能未能确认；可见对 NAMING_AUTHORITY_free 的调用。
// 名称：PROFESSION_INFO_set0_namingAuthority
// 地址：0x167a98
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PROFESSION_INFO_set0_namingAuthority(undefined4 *param_1,undefined4 param_2)

{
  NAMING_AUTHORITY_free(*param_1);
  *param_1 = param_2;
  return;
}
