// 功能：将调用转交给 sys_fadvise64_64，不传入参数。
// 名称：sys_arm_fadvise64_64
// 地址：0xc040fba8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_arm_fadvise64_64(void)

{
  sys_fadvise64_64();
  return;
}
