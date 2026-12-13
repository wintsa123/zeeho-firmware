// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1c4 处的操作。
// 名称：SSL_CTX_set_srp_verify_param_callback
// 地址：0x53c5c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002bae0) */
/* WARNING: Removing unreachable block (ram,0x0002bb40) */

undefined4 SSL_CTX_set_srp_verify_param_callback(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c4) = param_2;
  *(uint *)(param_1 + 0x1f8) = *(uint *)(param_1 + 0x1f8) | 0x20;
  return 1;
}
