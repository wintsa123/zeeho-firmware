// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：FUN_0003552c
// 地址：0x3552c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003552c(void)

{
  ERR_put_error(0x14,0xf4,0x42,"ssl/ssl_lib.c",0xe12);
  return 0;
}
