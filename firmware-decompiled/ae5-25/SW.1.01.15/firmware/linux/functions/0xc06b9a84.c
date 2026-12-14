// 功能：/proc/net/ip6_flowlabel行输出：打印label、属主sock、pid、users、linger、过期时间、目的地址与选项长度。
// 名称：ip6fl_seq_show
// 地址：0xc06b9a84
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip6fl_seq_show(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;

  if (param_2 == 1) {
    seq_puts(param_1,"Label S Owner  Users  Linger Expires  Dst                              Opt\n")
    ;
    return 0;
  }
  cVar1 = *(char *)(param_2 + 0x2c);
  uVar3 = *(uint *)(param_2 + 4);
  if (cVar1 == '\x02') {
    iVar4 = pid_nr_ns(*(undefined4 *)(param_2 + 0x30),**(undefined4 **)(param_1 + 0x48));
  }
  else if (cVar1 == '\x03') {
    iVar4 = *(int *)(param_2 + 0x30);
    if (iVar4 == -1) {
      iVar4 = 0xfffe;
    }
  }
  else {
    iVar4 = 0;
  }
  uVar2 = 0;
  if (*(int *)(param_2 + 0x1c) != 0) {
    uVar2 = *(undefined2 *)(*(int *)(param_2 + 0x1c) + 10);
  }
  seq_printf(param_1,"%05X %-1d %-6d %-6d %-6ld %-8ld %pi6 %-4d\n",
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18,cVar1,iVar4,*(undefined4 *)(param_2 + 8),*(uint *)(param_2 + 0x20) / 100,
             (*(int *)(param_2 + 0x38) + 30000) / 100,param_2 + 0xc,uVar2);
  return 0;
}
