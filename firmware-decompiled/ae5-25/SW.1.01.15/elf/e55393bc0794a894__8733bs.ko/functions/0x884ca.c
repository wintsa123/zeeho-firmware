// 功能：功能未能确认；可见对 dump_ap_b2u_flags 的调用。
// 名称：proc_get_ap_b2u_flags
// 地址：0x884ca
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_ap_b2u_flags(int param_1)

{
  if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x48) + 0x480) + 0x18) & 0x10) != 0) {
    dump_ap_b2u_flags();
  }
  return 0;
}
