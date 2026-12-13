// 功能：功能未能确认；可见对 CONF_parse_list 的调用。
// 名称：ASN1_str2mask
// 地址：0x6d174
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_str2mask(char *param_1,undefined4 *param_2)

{
  *param_2 = 0;
  CONF_parse_list(param_1,0x7c,1,(list_cb *)&LAB_0006ccf8_1,param_2);
  return;
}
