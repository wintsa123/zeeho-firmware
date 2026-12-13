// 功能：功能未能确认。
// 名称：sk_is_sorted
// 地址：0x1d072c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int sk_is_sorted(_STACK *st)

{
  if (st == (_STACK *)0x0) {
    return 1;
  }
  return st->sorted;
}
