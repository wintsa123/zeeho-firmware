// 功能：通过过程链接表转发对 sk_new 的调用。
// 名称：sk_new
// 地址：0xe191c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

_STACK * sk_new(cmp *cmp)

{
  _STACK *p_Var1;

  p_Var1 = sk_new(cmp);
  return p_Var1;
}
