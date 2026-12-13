// 功能：功能未能确认；可见对 L2CA_DisconnectReq、L2CA_UnmapFixedCidReq 的调用。
// 名称：att_disconnect
// 地址：0x278800
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0027883e) */

void att_disconnect(int param_1)

{
  if ((*(ushort *)(param_1 + 6) & 0x18) == 0) {
    L2CA_DisconnectReq(*(undefined2 *)(param_1 + 4));
    return;
  }
  L2CA_UnmapFixedCidReq(*(undefined2 *)(param_1 + 4));
  return;
}
