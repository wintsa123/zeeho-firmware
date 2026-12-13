// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_00020a34。
// 名称：FUN_00022dd8
// 地址：0x22dd8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00022dd8(int param_1)

{
  FUN_000204c8(2,"QM: Wait time over for sending DSCP request - allow DSCP query");
  *(byte *)(param_1 + 0x10c7) = *(byte *)(param_1 + 0x10c7) & 0xfb;
  FUN_00020a34(param_1,3,"CTRL-EVENT-DSCP-POLICY request_wait end");
  return;
}
