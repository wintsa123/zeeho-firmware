// 功能：处理 ICMP 目的不可达：确认 IP/ICMP 头与内层传输层头完整，按内层协议解析端口，将报文交给 icmp_socket_deliver 分发，对广播地址限速打印诊断日志。
// 名称：icmp_unreach
// 地址：0xc0676c30
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0676d48) */
/* WARNING: Removing unreachable block (ram,0xc0676d62) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 icmp_unreach(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  uVar3 = *(uint *)(param_1 + 0x54);
  if (((uVar3 - *(int *)(param_1 + 0x58) < 0x14) &&
      ((uVar3 < 0x14 ||
       (iVar6 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x14) - uVar3), iVar6 == 0))))
     || (pbVar4 = *(byte **)(param_1 + 0xa8), (*pbVar4 & 0xf) < 5)) {
    _DAT_00000008 = _DAT_00000008 + 1;
    return 0;
  }
  uVar3 = (uint)*(ushort *)(param_1 + 0x96);
  iVar6 = *(int *)(param_1 + 0xa4);
  iVar7 = iVar6 + uVar3;
  cVar1 = *(char *)(iVar6 + uVar3);
  if (cVar1 == '\v') {
    _DAT_00000010 = _DAT_00000010 + 1;
    if (*(char *)(iVar7 + 1) == '\x01') {
      return 1;
    }
  }
  else {
    if (cVar1 == '\f') {
      uVar5 = *(uint *)(iVar7 + 4) & 0xff;
      goto LAB_c0676c78;
    }
    if (cVar1 == '\x03') {
      if ((*(byte *)(iVar7 + 1) & 0xf) == 4) {
        uVar5 = (*(ushort *)(iVar7 + 6) & 0xff) << 8 | (uint)(*(ushort *)(iVar7 + 6) >> 8);
      }
      else {
        uVar5 = 0;
      }
      if (0xf < *(byte *)(iVar7 + 1)) {
        return 1;
      }
      goto LAB_c0676c78;
    }
  }
  uVar5 = 0;
LAB_c0676c78:
  iVar2 = inet_addr_type_dev_table
                    (&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(pbVar4 + 0x10));
  if (iVar2 == 3) {
    iVar2 = net_ratelimit();
    if (iVar2 == 0) {
      return 1;
    }
    printk(&DAT_c0787480,*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 0xc,
           *(undefined1 *)(iVar6 + uVar3),*(undefined1 *)(iVar7 + 1),pbVar4 + 0x10,
           *(undefined4 *)(param_1 + 0x14));
  }
  else {
    icmp_socket_deliver(param_1,uVar5);
  }
  return 1;
}
