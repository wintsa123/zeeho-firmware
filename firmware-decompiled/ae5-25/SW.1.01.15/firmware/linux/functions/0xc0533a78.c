// 功能：功能未能确认；可见对 __memzero 的调用。
// 名称：memzero_explicit
// 地址：0xc0533a78
// 组件：Linux
// 反编译器：Ghidra 12.2

void memzero_explicit(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  __memzero();
  return;
}
