// 功能：输出/proc/net/sockstat6：打印TCP6、UDP6、UDPLITE6、RAW6的inuse数量与FRAG6内存统计。
// 名称：sockstat6_seq_show
// 地址：0xc06bc54c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sockstat6_seq_show(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x48);
  uVar1 = sock_prot_inuse_get(iVar2,&PTR_tcp_close_1_c0833184,param_3,param_4,param_4);
  seq_printf(param_1,"TCP6: inuse %d\n",uVar1);
  uVar1 = sock_prot_inuse_get(iVar2,&DAT_c0832cd0);
  seq_printf(param_1,"UDP6: inuse %d\n",uVar1);
  uVar1 = sock_prot_inuse_get(iVar2,&DAT_c0832dec);
  seq_printf(param_1,"UDPLITE6: inuse %d\n",uVar1);
  uVar1 = sock_prot_inuse_get(iVar2,&DAT_c0832ee8);
  seq_printf(param_1,"RAW6: inuse %d\n",uVar1);
  seq_printf(param_1,"FRAG6: inuse %u memory %lu\n",*(undefined4 *)(iVar2 + 0x3a4),
             *(undefined4 *)(iVar2 + 0x3a8));
  return 0;
}
