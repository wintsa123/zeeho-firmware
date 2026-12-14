// 功能：实现 SSL_pending：处理相关业务逻辑；根据条件分支处理，使用常量 0x7ffffffe、0x7fffffff，返回处理结果，反编译提示：通过 s->type + 0x54 处的函数指针间接调用。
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
