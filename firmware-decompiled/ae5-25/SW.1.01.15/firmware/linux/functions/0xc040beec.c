// 功能：将调用转交给 vfp_double_ftosi，不传入参数。
// 名称：vfp_double_ftosiz
// 地址：0xc040beec
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_double_ftosiz(void)

{
  vfp_double_ftosi();
  return;
}
