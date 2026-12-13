// 功能：功能未能确认；通过 s->type + 0x54 处的函数指针间接调用。
// 名称：SSL_pending
// 地址：0x33b78
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_pending(SSL *s)

{
  uint uVar1;

  uVar1 = (**(code **)(s->type + 0x54))();
  if (0x7ffffffe < uVar1) {
    uVar1 = 0x7fffffff;
  }
  return uVar1;
}
