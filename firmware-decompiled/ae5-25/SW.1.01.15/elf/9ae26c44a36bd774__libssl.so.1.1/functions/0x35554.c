// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：FUN_00035554
// 地址：0x35554
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00035554(void)

{
  ERR_put_error(0x14,0xa0,0x42,"ssl/ssl_lib.c",0xe1e);
  return 0;
}
