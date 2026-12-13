// 功能：功能未能确认；通过 s->type + 0x60 处的函数指针间接调用。
// 名称：SSL_get_default_timeout
// 地址：0x33d3c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

long SSL_get_default_timeout(SSL *s)

{
  long lVar1;

                    /* WARNING: Could not recover jumptable at 0x00033d40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)(s->type + 0x60))();
  return lVar1;
}
