// 功能：功能未能确认；可见对 proc_dointvec_minmax 的调用。
// 名称：sysctl_extfrag_handler
// 地址：0xc0478420
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysctl_extfrag_handler(void)

{
  proc_dointvec_minmax();
  return 0;
}
