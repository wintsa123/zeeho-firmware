// 功能：功能未能确认；可见函数指针操作。
// 名称：SSL_get_verify_depth
// 地址：0x33b2c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_get_verify_depth(SSL *s)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_00021b64)(s->write_hash);
  return iVar1;
}
