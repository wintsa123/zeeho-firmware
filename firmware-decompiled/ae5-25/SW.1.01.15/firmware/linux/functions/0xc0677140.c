// 功能：构造并发送 ICMP 应答：回显 IP 选项，取接收报文 TOS/源地址并计算 fib 特定源地址，建立输出路由，经 icmpv4_xrlim_allow 限速后调用 icmp_push_reply。
// 名称：icmp_reply.constprop.0
// 地址：0xc0677140
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0677162) */

void icmp_reply_constprop_0(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uStack_70;
  undefined1 auStack_6c [8];
  undefined4 uStack_64;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 auStack_50 [2];
  undefined4 uStack_48;
  byte bStack_44;
  undefined1 uStack_42;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uStack_70 = *(uint *)(param_2 + 0x48) & 0xfffffffe;
  iVar2 = __ip_options_echo(param_1 + 0x2c,param_2,param_2 + 0x1c);
  if ((iVar2 == 0) &&
     (*(int *)(((uint)&uStack_70 & 0xffffe000) + 4) =
           *(int *)(((uint)&uStack_70 & 0xffffe000) + 4) + 0x200, iVar2 = iRam00000000,
     iRam00000000 != 0)) {
    *(undefined2 *)(param_1 + 0xe) = 0;
    uVar1 = *(undefined1 *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98) + 1);
    *(undefined4 *)(iVar2 + 0x140) = 0;
    *(undefined1 *)(iVar2 + 0x1e0) = uVar1;
    uVar3 = *(undefined4 *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98) + 0xc);
    uStack_64 = uVar3;
    uStack_30 = fib_compute_spec_dst(param_2);
    uStack_58 = 0xffff0000;
    iStack_5c = 0;
    if ((*(char *)(param_1 + 0x34) != '\0') &&
       (iStack_5c = param_1 + 0x24, *(char *)(param_1 + 0x35) != '\0')) {
      uVar3 = *(undefined4 *)(param_1 + 0x2c);
    }
    __memzero(auStack_50,0x30);
    auStack_50[0] = 0;
    bStack_44 = *(byte *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98) + 1) & 0x1e;
    uStack_42 = 1;
    uStack_48 = 0;
    uStack_2c = uVar3;
    uStack_70 = ip_route_output_flow(&DAT_c082e2c8,auStack_50);
    if (uStack_70 < 0xfffff001) {
      iVar2 = icmpv4_xrlim_allow_constprop_0
                        (uStack_70,auStack_50,*(undefined1 *)(param_1 + 0xc),
                         *(undefined1 *)(param_1 + 0xd));
      if (iVar2 != 0) {
        icmp_push_reply(param_1,auStack_50,auStack_6c,&uStack_70);
      }
      dst_release(uStack_70);
    }
    __local_bh_enable_ip(0xc067723a,0x200);
  }
  return;
}
