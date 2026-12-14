// 功能：/proc/net/netstat输出TcpExt扩展统计：遍历snmp计数项打印名称与数值。
// 名称：netstat_seq_show
// 地址：0xc068529c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netstat_seq_show(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar7;

  iVar6 = *(int *)(param_1 + 0x48);
  seq_puts(param_1,"TcpExt:");
  pcVar3 = "SyncookiesSent";
  puVar5 = (undefined4 *)&UNK_c06fa400;
  do {
    seq_printf(param_1," %s",pcVar3);
    puVar5 = puVar5 + 2;
    pcVar3 = (char *)*puVar5;
  } while (pcVar3 != (char *)0x0);
  seq_puts(param_1,"\nTcpExt:");
  iVar2 = 1;
  piVar4 = (int *)&UNK_c06fa400;
  while( true ) {
    uVar1 = snmp_fold_field(*(undefined4 *)(iVar6 + 0xdc),iVar2);
    seq_printf(param_1," %lu",uVar1);
    if (piVar4[2] == 0) break;
    iVar2 = piVar4[3];
    piVar4 = piVar4 + 2;
  }
  seq_puts(param_1,"\nIpExt:");
  pcVar3 = "InNoRoutes";
  puVar5 = (undefined4 *)&UNK_c06fa7b8;
  do {
    seq_printf(param_1," %s",pcVar3);
    puVar5 = puVar5 + 2;
    pcVar3 = (char *)*puVar5;
  } while (pcVar3 != (char *)0x0);
  seq_puts(param_1,"\nIpExt:");
  iVar2 = 9;
  piVar4 = (int *)&UNK_c06fa7b8;
  while( true ) {
    uVar7 = snmp_fold_field64(*(undefined4 *)(iVar6 + 0xd8),iVar2,0x128);
    seq_printf(param_1," %llu",(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    if (piVar4[2] == 0) break;
    iVar2 = piVar4[3];
    piVar4 = piVar4 + 2;
  }
  seq_putc(param_1,10);
  return 0;
}
