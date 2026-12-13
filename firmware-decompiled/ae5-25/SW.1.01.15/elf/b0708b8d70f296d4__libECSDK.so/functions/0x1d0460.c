// 功能：功能未能确认；可见对 memset 的调用。
// 名称：sk_zero
// 地址：0x1d0460
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void sk_zero(_STACK *st)

{
  if ((st == (_STACK *)0x0) || (st->num < 1)) {
    return;
  }
  memset(st->data,0,st->num << 2);
  st->num = 0;
  return;
}
