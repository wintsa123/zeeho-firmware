// 功能：通过过程链接表转发对 bn_mul_low_recursive 的调用。
// 名称：bn_mul_low_recursive
// 地址：0xe095c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void bn_mul_low_recursive(void)

{
  bn_mul_low_recursive();
  return;
}
