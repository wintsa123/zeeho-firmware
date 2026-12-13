// 功能：功能未能确认；可见对 ERR_get_next_error_library、ERR_load_strings 的调用。
// 名称：ERR_load_GOST_strings
// 地址：0x14c5c
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void ERR_load_GOST_strings(void)

{
  if (DAT_0002bf18 == 0) {
    DAT_0002bf18 = ERR_get_next_error_library();
  }
  if (DAT_0002b63c == 0) {
    return;
  }
  DAT_0002b63c = 0;
  ERR_load_strings(DAT_0002bf18,(ERR_STRING_DATA *)&DAT_0002b640);
  ERR_load_strings(DAT_0002bf18,(ERR_STRING_DATA *)&DAT_0002b7a0);
  return;
}
