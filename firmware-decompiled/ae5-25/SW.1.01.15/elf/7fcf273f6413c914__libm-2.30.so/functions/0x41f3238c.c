// 功能：功能未能确认；可见对 NAN 的调用。
// 名称：__iseqsig
// 地址：0x41f3238c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41f323a0) */
/* WARNING: Removing unreachable block (ram,0x41f323ac) */

undefined4 __iseqsig(void)

{
  double in_d0;
  double in_d1;

  if (NAN(in_d0) || NAN(in_d1)) {
    return 0;
  }
  return 1;
}
