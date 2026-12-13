// 功能：功能未能确认；可见对 ERR_func_error_string、ERR_load_strings_const 的调用。
// 名称：ERR_load_CT_strings
// 地址：0xa3570
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 ERR_load_CT_strings(void)

{
  char *pcVar1;

  pcVar1 = ERR_func_error_string(0x32075000);
  if (pcVar1 == (char *)0x0) {
    ERR_load_strings_const(&DAT_001c7d54);
    ERR_load_strings_const(&DAT_001c7e34);
    return 1;
  }
  return 1;
}
