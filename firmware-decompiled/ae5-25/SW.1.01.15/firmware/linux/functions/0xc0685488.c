// 功能：/proc/net/snmp输出IcmpMsg行：按ICMP类型/代码打印收发计数。
// 名称：icmpmsg_put_line.part.0
// 地址：0xc0685488
// 组件：Linux
// 反编译器：Ghidra 12.2

void icmpmsg_put_line_part_0(undefined4 param_1,undefined4 *param_2,ushort *param_3,int param_4)

{
  undefined *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  ushort *puVar5;
  ushort *puVar4;
  int iVar6;

  iVar6 = param_4;
  seq_puts(param_1,"\nIcmpMsg:");
  if (param_4 < 1) {
    seq_puts(param_1,"\nIcmpMsg:");
    return;
  }
  puVar4 = param_3;
  do {
    puVar5 = puVar4 + 1;
    if ((*puVar4 & 0x100) == 0) {
      puVar1 = &DAT_c07886e0;
    }
    else {
      puVar1 = &DAT_c07886dc;
    }
    seq_printf(param_1," %sType%u",puVar1,(char)*puVar4,iVar6);
    puVar4 = puVar5;
  } while (puVar5 != param_3 + param_4);
  seq_puts(param_1,"\nIcmpMsg:");
  puVar2 = param_2;
  do {
    puVar3 = puVar2 + 1;
    seq_printf(param_1," %lu",*puVar2);
    puVar2 = puVar3;
  } while (param_2 + param_4 != puVar3);
  return;
}
