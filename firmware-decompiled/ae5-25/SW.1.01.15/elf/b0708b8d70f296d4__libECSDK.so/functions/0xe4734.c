// 功能：通过过程链接表转发对 sk_dup 的调用。
// 名称：sk_dup
// 地址：0xe4734
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

_STACK * sk_dup(_STACK *st)

{
  _STACK *p_Var1;

  p_Var1 = sk_dup(st);
  return p_Var1;
}
