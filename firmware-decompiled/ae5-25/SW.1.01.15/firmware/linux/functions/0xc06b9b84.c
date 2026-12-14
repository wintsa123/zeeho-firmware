// 功能：打开/proc/net/ip6_flowlabel：seq_open_net绑定flowlabel序列操作与当前pid命名空间。
// 名称：ip6fl_seq_open
// 地址：0xc06b9b84
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip6fl_seq_open(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uStack_10;

  uStack_10 = param_4;
  iVar1 = seq_open_net(param_1,param_2,&PTR_ip6fl_seq_start_1_c06fc470,8);
  if (iVar1 == 0) {
    puVar3 = *(undefined4 **)(*(int *)(param_2 + 0x78) + 0x48);
    uVar2 = task_active_pid_ns(*(undefined4 *)(((uint)&uStack_10 & 0xffffe000) + 0xc));
    *puVar3 = uVar2;
    return 0;
  }
  return iVar1;
}
