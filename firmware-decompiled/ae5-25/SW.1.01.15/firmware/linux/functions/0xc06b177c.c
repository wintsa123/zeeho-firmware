// 功能：功能未能确认；可见对 seq_puts、seq_printf 的调用。
// 名称：igmp6_mcf_seq_show
// 地址：0xc06b177c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 igmp6_mcf_seq_show(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 1) {
    seq_puts(param_1,
             "Idx Device                Multicast Address                   Source Address    INC    EXC\n"
            );
    return 0;
  }
  iVar1 = **(int **)(param_1 + 0x48);
  seq_printf(param_1,"%3d %6.6s %pi6 %pi6 %6lu %6lu\n",*(undefined4 *)(iVar1 + 0xc0),iVar1,
             (*(int **)(param_1 + 0x48))[2],param_2 + 4,*(undefined4 *)(param_2 + 0x18),
             *(undefined4 *)(param_2 + 0x14));
  return 0;
}
