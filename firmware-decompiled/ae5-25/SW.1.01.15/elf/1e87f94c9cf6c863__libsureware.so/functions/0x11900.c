// 功能：功能未能确认；可见对 ERR_unload_strings 的调用。
// 名称：FUN_00011900
// 地址：0x11900
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011900(void)

{
  if (DAT_0001d244 == 0) {
    ERR_unload_strings(DAT_0001d3d0,(ERR_STRING_DATA *)&DAT_0001d254);
    ERR_unload_strings(DAT_0001d3d0,(ERR_STRING_DATA *)&DAT_0001d2cc);
    ERR_unload_strings(0,(ERR_STRING_DATA *)&DAT_0001d314);
    DAT_0001d244 = 1;
  }
  return 1;
}
