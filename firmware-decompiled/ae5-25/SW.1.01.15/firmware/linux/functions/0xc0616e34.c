// 功能：功能未能确认；可见对 put_cmsg 的调用。
// 名称：__sock_recv_wifi_status
// 地址：0xc0616e34
// 组件：Linux
// 反编译器：Ghidra 12.2

void __sock_recv_wifi_status(undefined4 param_1,int param_2,int param_3)

{
  uint uStack_c;

  if (-1 < *(int *)(param_2 + 0x50) << 0xb) {
    return;
  }
  if ((int)((uint)*(byte *)(param_3 + 0x65) << 0x1a) < 0) {
    uStack_c = (*(byte *)(param_3 + 0x65) & 0x7f) >> 6;
    put_cmsg(param_1,1,0x29,4,&uStack_c);
    return;
  }
  return;
}
