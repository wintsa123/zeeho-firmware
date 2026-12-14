// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error，使用字符串 "ssl/ssl_lib.c"，返回处理结果。
// 名称：FUN_0003552c
// 地址：0x3552c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003552c(void)

{
  ERR_put_error(0x14,0xf4,0x42,"ssl/ssl_lib.c",0xe12);
  return 0;
}
