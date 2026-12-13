// 功能：功能未能确认。
// 名称：BN_get_word
// 地址：0x9040c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong BN_get_word(BIGNUM *a)

{
  if (1 < a->top) {
    return 0xffffffff;
  }
  if (a->top == 1) {
    return *a->d;
  }
  return 0;
}
