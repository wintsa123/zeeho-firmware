// 功能：通过过程链接表转发对 bn_sqr_recursive 的调用。
// 名称：bn_sqr_recursive
// 地址：0xe0208
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void bn_sqr_recursive(void)

{
  bn_sqr_recursive();
  return;
}
