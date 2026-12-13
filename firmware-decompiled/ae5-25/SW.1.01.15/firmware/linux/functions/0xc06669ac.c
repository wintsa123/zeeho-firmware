// 功能：功能未能确认；可见对 tcp_rearm_rto、disableIRQinterrupts 的调用。
// 名称：tcp_event_new_data_sent
// 地址：0xc06669ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_event_new_data_sent(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_2;
  iVar1 = *(int *)(param_1 + 0x438);
  if (iVar2 == param_1 + 0xd4) {
    iVar2 = 0;
  }
  *(int *)(param_1 + 0x194) = iVar2;
  *(int *)(param_1 + 900) = param_2[7];
  *(uint *)(param_1 + 0x438) = (uint)*(ushort *)(param_2 + 8) + iVar1;
  if ((iVar1 == 0) || (*(byte *)(param_1 + 0x2d6) - 4 < 2)) {
    tcp_rearm_rto();
  }
  disableIRQinterrupts();
  iRam0000019c = iRam0000019c + (uint)*(ushort *)(param_2 + 8);
  return;
}
