// 功能：功能未能确认；可见对 __sock_recv_timestamp、__sock_recv_wifi_status 的调用。
// 名称：__sock_recv_ts_and_drops
// 地址：0xc0616e64
// 组件：Linux
// 反编译器：Ghidra 12.2

void __sock_recv_ts_and_drops(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if ((-1 < *(int *)(param_2 + 0x50) << 0x14) &&
     (uVar3 = (uint)*(ushort *)(param_2 + 0x17c), -1 < (int)(uVar3 << 0x1c))) {
    iVar1 = *(int *)(param_3 + 8);
    iVar2 = *(int *)(param_3 + 0xc);
    if (((iVar1 == 0 && iVar2 == 0) || (-1 < (int)(uVar3 << 0x1b))) &&
       ((*(int *)(*(int *)(param_3 + 0xa0) + 0x10) == 0 &&
         *(int *)(*(int *)(param_3 + 0xa0) + 0x14) == 0 || (-1 < (int)(uVar3 << 0x19))))) {
      *(int *)(param_2 + 0x178) = *(int *)(param_2 + 0x178) + 1;
      *(int *)(param_2 + 0x170) = iVar1;
      *(int *)(param_2 + 0x174) = iVar2;
      *(int *)(param_2 + 0x178) = *(int *)(param_2 + 0x178) + 1;
      goto LAB_c0616e88;
    }
  }
  __sock_recv_timestamp(param_1,param_2,param_3);
LAB_c0616e88:
  if ((*(int *)(param_2 + 0x50) << 0xb < 0) && ((int)((uint)*(byte *)(param_3 + 0x65) << 0x1a) < 0))
  {
    __sock_recv_wifi_status(param_1,param_2,param_3);
  }
  if ((((uint)(param_3 != 0) & *(uint *)(param_2 + 0x50) >> 0x12) == 0) ||
     (*(int *)(param_3 + 0x44) == 0)) {
    return;
  }
  put_cmsg(param_1,1,0x28,4,param_3 + 0x44);
  return;
}
