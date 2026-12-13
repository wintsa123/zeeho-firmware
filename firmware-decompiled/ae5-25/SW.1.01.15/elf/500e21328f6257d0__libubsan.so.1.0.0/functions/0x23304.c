// 功能：将调用转交给 real_pthread_attr_getstack，不传入参数。
// 名称：FUN_00023304
// 地址：0x23304
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000144dc) */
/* WARNING: Removing unreachable block (ram,0x000144e0) */

void FUN_00023304(void)

{
  real_pthread_attr_getstack();
  return;
}
