// 功能：显式清零敏感内存且防止编译器优化掉写操作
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
