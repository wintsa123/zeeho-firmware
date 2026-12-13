// 功能：功能未能确认；可见对 rfc_get_reg_server_chan 的调用。
// 名称：rfc_get_reg_server_chan_by_dlci
// 地址：0x28166c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002816ae) */

void rfc_get_reg_server_chan_by_dlci(int param_1,uint param_2)

{
  if ((param_2 & 1) == -((int)((uint)*(ushort *)(*(int *)(param_1 + 4) + 0x34) << 0x18) >> 0x1f)) {
    rfc_get_reg_server_chan(param_1,param_2 >> 1);
    return;
  }
  return;
}
