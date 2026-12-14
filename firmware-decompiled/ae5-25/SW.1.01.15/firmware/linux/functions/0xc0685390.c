// 功能：/proc/net/sockstat输出当前socket统计：TCP inuse/orphan/tw/alloc、UDP/UDPLITE/RAW/FRAG等计数与内存。
// 名称：sockstat_seq_show
// 地址：0xc0685390
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sockstat_seq_show(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  iVar3 = *(int *)(param_1 + 0x48);
  *(int *)(((uint)&uStack_30 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_30 & 0xffffe000) + 4) + 0x200;
  uVar2 = _DAT_c084d170;
  uVar4 = _DAT_c084d168;
  __local_bh_enable_ip(sockstat_seq_show,0x200);
  socket_seq_show(param_1);
  uVar1 = sock_prot_inuse_get(iVar3,&PTR_tcp_close_1_c083009c);
  uStack_28 = _DAT_c084d178;
  uStack_30 = 0;
  uStack_2c = uVar4;
  seq_printf(param_1,"TCP: inuse %d orphan %d tw %d alloc %d mem %ld\n",uVar1,uVar2);
  uVar2 = sock_prot_inuse_get(iVar3,&DAT_c0830368);
  seq_printf(param_1,"UDP: inuse %d mem %ld\n",uVar2,_DAT_c084d644);
  uVar2 = sock_prot_inuse_get(iVar3,&DAT_c0830450);
  seq_printf(param_1,"UDPLITE: inuse %d\n",uVar2);
  uVar2 = sock_prot_inuse_get(iVar3,&DAT_c083024c);
  seq_printf(param_1,"RAW: inuse %d\n",uVar2);
  seq_printf(param_1,"FRAG: inuse %u memory %lu\n",*(undefined4 *)(iVar3 + 0x1dc),
             *(undefined4 *)(iVar3 + 0x1e0));
  return 0;
}
