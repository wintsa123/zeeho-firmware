// 功能：功能未能确认；可见对 snmp_seq_show_ipstats_constprop_0、seq_puts 的调用。
// 名称：snmp_seq_show
// 地址：0xc06855dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 snmp_seq_show(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined *puVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  char *pcVar14;
  int *piVar15;
  int iStack_d4;
  int aiStack_d0 [14];
  undefined4 uStack_98;
  char *pcStack_90;
  int iStack_8c;
  undefined2 auStack_88 [16];
  int aiStack_68 [17];

  snmp_seq_show_ipstats_constprop_0();
  iVar7 = *(int *)(param_1 + 0x48);
  iVar12 = *(int *)(iVar7 + 0xec);
  seq_puts(param_1,"\nIcmp: InMsgs InErrors InCsumErrors");
  pcVar3 = "DestUnreachs";
  puVar13 = (undefined4 *)&UNK_c06faa48;
  do {
    seq_printf(param_1," In%s",pcVar3);
    puVar13 = puVar13 + 2;
    pcVar3 = (char *)*puVar13;
  } while (pcVar3 != (char *)0x0);
  seq_puts(param_1," OutMsgs OutErrors");
  pcVar3 = "DestUnreachs";
  puVar13 = (undefined4 *)&UNK_c06faa48;
  do {
    seq_printf(param_1," Out%s",pcVar3);
    puVar13 = puVar13 + 2;
    pcVar3 = (char *)*puVar13;
  } while (pcVar3 != (char *)0x0);
  uVar1 = snmp_fold_field(*(undefined4 *)(iVar7 + 0xe8),1);
  uVar2 = snmp_fold_field(*(undefined4 *)(iVar7 + 0xe8),2);
  uStack_98 = snmp_fold_field(*(undefined4 *)(iVar7 + 0xe8),0x1b);
  seq_printf(param_1,"\nIcmp: %lu %lu %lu",uVar1,uVar2);
  iVar5 = 3;
  piVar9 = (int *)&UNK_c06faa48;
  while( true ) {
    seq_printf(param_1," %lu",*(undefined4 *)(iVar12 + iVar5 * 4));
    if (piVar9[2] == 0) break;
    iVar5 = piVar9[3];
    piVar9 = piVar9 + 2;
  }
  uVar1 = snmp_fold_field(*(undefined4 *)(iVar7 + 0xe8),0xe);
  uVar2 = snmp_fold_field(*(undefined4 *)(iVar7 + 0xe8),0xf);
  seq_printf(param_1," %lu %lu",uVar1,uVar2);
  uVar6 = 3;
  piVar9 = (int *)&UNK_c06faa48;
  while( true ) {
    seq_printf(param_1," %lu",*(undefined4 *)(iVar12 + (uVar6 | 0x100) * 4));
    if (piVar9[2] == 0) break;
    uVar6 = piVar9[3];
    piVar9 = piVar9 + 2;
  }
  iVar5 = *(int *)(param_1 + 0x48);
  iVar7 = 0;
  iVar12 = 0;
  do {
    while( true ) {
      iVar4 = *(int *)(*(int *)(iVar5 + 0xec) + iVar12 * 4);
      if (iVar4 != 0) {
        auStack_88[iVar7] = (short)iVar12;
        aiStack_68[iVar7] = iVar4;
        iVar7 = iVar7 + 1;
      }
      iVar12 = iVar12 + 1;
      if (iVar7 != 0x10) break;
      icmpmsg_put_line_part_0(param_1,aiStack_68,auStack_88);
      iVar7 = 0;
      if (iVar12 == 0x200) goto LAB_c068574c;
    }
  } while (iVar12 != 0x200);
LAB_c068574c:
  if (iVar7 != 0) {
    icmpmsg_put_line_part_0(param_1,aiStack_68,auStack_88);
  }
  iStack_8c = *(int *)(param_1 + 0x48);
  __memzero(aiStack_d0,0x40);
  seq_puts(param_1,"\nTcp:");
  pcVar3 = "RtoAlgorithm";
  puVar13 = (undefined4 *)&UNK_c06faaa8;
  do {
    seq_printf(param_1," %s",pcVar3);
    puVar13 = puVar13 + 2;
    pcVar3 = (char *)*puVar13;
  } while (pcVar3 != (char *)0x0);
  piVar8 = &iStack_d4;
  seq_puts(param_1,"\nTcp:");
  iVar7 = 1;
  piVar11 = (int *)&UNK_c06faaa8;
  piVar9 = piVar8;
  while( true ) {
    iVar7 = snmp_get_cpu_field(*(undefined4 *)(iStack_8c + 0xd4),0,iVar7);
    piVar9 = piVar9 + 1;
    iVar12 = piVar11[2];
    *piVar9 = *piVar9 + iVar7;
    if (iVar12 == 0) break;
    iVar7 = piVar11[3];
    piVar11 = piVar11 + 2;
  }
  pcVar14 = "RtoMin";
  iVar7 = 1;
  pcVar3 = " %lu";
  puVar10 = &UNK_c06faaa8;
  piVar9 = aiStack_d0;
  while( true ) {
    pcStack_90 = pcVar3;
    if (iVar7 == 4) {
      pcVar3 = " %ld";
    }
    seq_printf(param_1,pcVar3,*piVar9);
    piVar9 = piVar9 + 1;
    if (pcVar14 == (char *)0x0) break;
    iVar7 = *(int *)(puVar10 + 0xc);
    pcVar14 = *(char **)(puVar10 + 0x10);
    pcVar3 = pcStack_90;
    puVar10 = puVar10 + 8;
  }
  piVar11 = (int *)&UNK_c06fab28;
  __memzero(aiStack_d0,0x40);
  iVar7 = 1;
  piVar15 = (int *)&UNK_c06fab28;
  piVar9 = piVar8;
  while( true ) {
    iVar7 = snmp_get_cpu_field(*(undefined4 *)(iStack_8c + 0xe0),0,iVar7);
    piVar9 = piVar9 + 1;
    iVar12 = piVar15[2];
    *piVar9 = *piVar9 + iVar7;
    if (iVar12 == 0) break;
    iVar7 = piVar15[3];
    piVar15 = piVar15 + 2;
  }
  seq_puts(param_1,"\nUdp:");
  pcVar3 = "InDatagrams";
  puVar13 = (undefined4 *)&UNK_c06fab28;
  do {
    seq_printf(param_1," %s",pcVar3);
    puVar13 = puVar13 + 2;
    pcVar3 = (char *)*puVar13;
  } while (pcVar3 != (char *)0x0);
  seq_puts(param_1,"\nUdp:");
  piVar15 = (int *)&UNK_c06fab28;
  piVar9 = piVar8;
  do {
    piVar9 = piVar9 + 1;
    seq_printf(param_1," %lu",*piVar9);
    piVar15 = piVar15 + 2;
  } while (*piVar15 != 0);
  __memzero(aiStack_d0,0x40);
  seq_puts(param_1,"\nUdpLite:");
  iVar7 = 1;
  piVar9 = piVar8;
  piVar15 = (int *)&UNK_c06fab28;
  while( true ) {
    iVar7 = snmp_get_cpu_field(*(undefined4 *)(iStack_8c + 0xe4),0,iVar7);
    piVar9 = piVar9 + 1;
    iVar12 = piVar15[2];
    *piVar9 = *piVar9 + iVar7;
    if (iVar12 == 0) break;
    iVar7 = piVar15[3];
    piVar15 = piVar15 + 2;
  }
  pcVar3 = "InDatagrams";
  puVar13 = (undefined4 *)&UNK_c06fab28;
  do {
    seq_printf(param_1," %s",pcVar3);
    puVar13 = puVar13 + 2;
    pcVar3 = (char *)*puVar13;
  } while (pcVar3 != (char *)0x0);
  seq_puts(param_1,"\nUdpLite:");
  do {
    piVar8 = piVar8 + 1;
    seq_printf(param_1," %lu",*piVar8);
    piVar11 = piVar11 + 2;
  } while (*piVar11 != 0);
  seq_putc(param_1,10);
  return 0;
}
