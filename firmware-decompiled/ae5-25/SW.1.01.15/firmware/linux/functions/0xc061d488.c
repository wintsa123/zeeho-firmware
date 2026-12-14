// 功能：判断当前发送是否具备 TX 时间戳权限：经 skb 关联 socket 的文件定位其用户命名空间并检查 CAP_NET_RAW(13) 能力。
// 名称：skb_may_tx_timestamp.part.0
// 地址：0xc061d488
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 skb_may_tx_timestamp_part_0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  uVar2 = 0;
  if ((*(int *)(param_1 + 0x184) != 0) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x184) + 0x10), uVar2 = 0, iVar1 != 0)) {
    uVar2 = file_ns_capable(iVar1,&DAT_c0808774,0xd);
  }
  __local_bh_enable_ip(0xc061d4b8,0x200);
  return uVar2;
}
