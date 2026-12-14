// 功能：填充接收时间戳控制消息：在 skb 无时间戳时取当前时间，按 SO_TIMESTAMPING/SO_TIMESTAMP 选择 ns_to_timespec 或 ns_to_timeval，并通过 put_cmsg 上报 SCM_TIMESTAMPING/SCM_TIMESTAMP。
// 名称：__sock_recv_timestamp
// 地址：0xc06167f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __sock_recv_timestamp(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar3 = *(int *)(param_3 + 0xa0);
  if (*(int *)(param_2 + 0x50) << 0x14 < 0) {
    if (*(int *)(param_3 + 8) == 0 && *(int *)(param_3 + 0xc) == 0) {
      ktime_get_with_offset(&iStack_40,0);
      *(int *)(param_3 + 8) = iStack_40;
      *(int *)(param_3 + 0xc) = iStack_3c;
      iVar1 = *(int *)(param_2 + 0x50) << 0x13;
      if (-1 < iVar1) goto LAB_c0616874;
LAB_c061681e:
      ns_to_timespec(&uStack_48);
      uVar2 = 0x23;
    }
    else {
      iVar1 = *(int *)(param_2 + 0x50) << 0x13;
      iStack_40 = *(int *)(param_3 + 8);
      iStack_3c = *(int *)(param_3 + 0xc);
      if (iVar1 < 0) goto LAB_c061681e;
LAB_c0616874:
      ns_to_timeval(&uStack_48,iVar1,iStack_40,iStack_3c);
      uVar2 = 0x1d;
    }
    put_cmsg(param_1,1,uVar2,8,auStack_38);
  }
  __memzero(auStack_38,0x18);
  if ((int)((uint)*(ushort *)(param_2 + 0x17c) << 0x1b) < 0) {
    iVar1 = *(int *)(param_3 + 0xc);
    if (*(int *)(param_3 + 8) == 0 && iVar1 == 0) goto LAB_c061685a;
    ns_to_timespec(&uStack_48,iVar1,*(int *)(param_3 + 8),iVar1);
    if (((iVar3 == -0x10) || (-1 < (int)((uint)*(ushort *)(param_2 + 0x17c) << 0x19))) ||
       (*(int *)(iVar3 + 0x10) == 0 && *(int *)(iVar3 + 0x14) == 0)) goto LAB_c06168ae;
  }
  else {
LAB_c061685a:
    if (((iVar3 == -0x10) || (-1 < (int)((uint)*(ushort *)(param_2 + 0x17c) << 0x19))) ||
       (*(int *)(iVar3 + 0x10) == 0 && *(int *)(iVar3 + 0x14) == 0)) {
      return;
    }
  }
  ns_to_timespec(&uStack_48);
  uStack_24 = uStack_44;
  uStack_28 = uStack_48;
LAB_c06168ae:
  put_cmsg(param_1,1,0x25,0x18,auStack_38);
  return;
}
