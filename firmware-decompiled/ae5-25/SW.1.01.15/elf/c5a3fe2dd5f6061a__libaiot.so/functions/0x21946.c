// 功能：调用 memset 按字节填充内存。
// 名称：mbedtls_rsa_init
// 地址：0x21946
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_rsa_init(void *param_1,undefined4 param_2,undefined4 param_3)

{
  memset(param_1,0,0xac);
  *(undefined4 *)((int)param_1 + 0xa4) = param_2;
  *(undefined4 *)((int)param_1 + 0xa8) = param_3;
  return;
}
