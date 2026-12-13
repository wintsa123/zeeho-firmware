// 功能：功能未能确认；可见函数指针操作。
// 名称：SSL_set_trust
// 地址：0x33188
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_set_trust(SSL *s,int trust)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_00021c78)(s->write_hash);
  return iVar1;
}
