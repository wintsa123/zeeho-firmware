// 功能：功能未能确认；可见对 ERR_func_error_string、ERR_load_strings_const 的调用。
// 名称：ERR_load_RAND_strings
// 地址：0x1330dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_RAND_strings(void)

{
  char *pcVar1;

  pcVar1 = ERR_func_error_string(0x24065000);
  if (pcVar1 == (char *)0x0) {
    ERR_load_strings_const(&DAT_001d3b80);
    ERR_load_strings_const(&DAT_001d3c48);
    return;
  }
  return;
}
