// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：FUN_00032d3c
// 地址：0x32d3c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00032d3c(void)

{
  ERR_put_error(0x14,0xc5,0x42,"ssl/ssl_lib.c",0xe0c);
  return 0;
}
