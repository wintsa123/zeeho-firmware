// 功能：功能未能确认；可见对 ERR_func_error_string、ERR_load_strings_const 的调用。
// 名称：ERR_load_ENGINE_strings
// 地址：0xfd33c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_ENGINE_strings(void)

{
  char *pcVar1;

  pcVar1 = ERR_func_error_string(0x260c6000);
  if (pcVar1 == (char *)0x0) {
    ERR_load_strings_const(&DAT_001c98c0);
    ERR_load_strings_const(&DAT_001c9a08);
    return;
  }
  return;
}
