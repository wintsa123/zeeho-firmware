// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1bc 处的操作。
// 名称：SSL_CTX_set_srp_cb_arg
// 地址：0x53c64
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002cfce) */

undefined4 SSL_CTX_set_srp_cb_arg(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1bc) = param_2;
  *(uint *)(param_1 + 0x1f8) = *(uint *)(param_1 + 0x1f8) | 0x20;
  return 1;
}
