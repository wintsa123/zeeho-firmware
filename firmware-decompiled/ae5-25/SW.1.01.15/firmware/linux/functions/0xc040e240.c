// 功能：在内核 oops 时转储寄存器现场：打印 PC/LR 符号、r0-r12/sp/ip/fp、CPSR 各标志、CP15 控制/表/DAC 寄存器及栈内容
// 名称：__show_regs
// 地址：0xc040e240
// 组件：Linux
// 反编译器：Ghidra 12.2

void __show_regs(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  uint param4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined1 auStackY_e8 [128];
  char cStack_58;
  undefined1 uStack_57;
  undefined1 uStack_56;
  undefined1 uStack_55;
  undefined1 uStack_54;

  param4 = coprocessor_movefromRt(0xf,0,0,in_cr3,in_cr0);
  show_regs_print_info(&DAT_c0748130);
  __print_symbol("PC is at %s\n",param_1[0xf]);
  __print_symbol("LR is at %s\n",param_1[0xe]);
  printk("pc : [<%08lx>]    lr : [<%08lx>]    psr: %08lx\nsp : %08lx  ip : %08lx  fp : %08lx\n",
         param_1[0xf],param_1[0xe],param_1[0x10]);
  printk("r10: %08lx  r9 : %08lx  r8 : %08lx\n",param_1[10],param_1[9],param_1[8]);
  printk("r7 : %08lx  r6 : %08lx  r5 : %08lx  r4 : %08lx\n",param_1[7],param_1[6],param_1[5]);
  printk("r3 : %08lx  r2 : %08lx  r1 : %08lx  r0 : %08lx\n",param_1[3],param_1[2],param_1[1]);
  uVar1 = param_1[0x10];
  uStack_54 = 0;
  if ((int)uVar1 < 0) {
    cStack_58 = 'N';
  }
  else {
    cStack_58 = 'n';
  }
  if ((uVar1 & 0x40000000) == 0) {
    uStack_57 = 0x7a;
  }
  else {
    uStack_57 = 0x5a;
  }
  if ((uVar1 & 0x20000000) == 0) {
    uStack_56 = 99;
  }
  else {
    uStack_56 = 0x43;
  }
  if ((uVar1 & 0x10000000) == 0) {
    uStack_55 = 0x76;
  }
  else {
    uStack_55 = 0x56;
  }
  pcVar4 = "ff";
  if ((uVar1 & 0x80) == 0) {
    pcVar3 = "n";
  }
  else {
    pcVar3 = "ff";
  }
  if ((uVar1 & 0x40) == 0) {
    pcVar4 = "n";
  }
  printk("Flags: %s  IRQs o%s  FIQs o%s  Mode %s  ISA %s  Segment %s\n",&cStack_58,pcVar3,pcVar4);
  uVar1 = coprocessor_movefromRt(0xf,0,0,in_cr2,in_cr0);
  cStack_58 = '\0';
  snprintf(&cStack_58,0x40,"  Table: %08x  DAC: %08x",uVar1,param4);
  uVar2 = coprocessor_movefromRt(0xf,0,0,in_cr1,in_cr0);
  printk("Control: %08x%s\n",uVar2,&cStack_58);
  uVar2 = *(undefined4 *)(((uint)(auStackY_e8 + 0x80) & 0xffffe000) + 8);
  *(undefined4 *)(((uint)(auStackY_e8 + 0x80) & 0xffffe000) + 8) = 0;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  if (param_1[0xf] + 0x3fffff80U < 0x3fffff01) {
    show_data_part_0_constprop_0(param_1[0xf] + -0x80,&DAT_c0748298);
  }
  if (param_1[0xe] + 0x3fffff80U < 0x3fffff01) {
    show_data_part_0_constprop_0(param_1[0xe] + -0x80,&DAT_c074829c);
  }
  if (param_1[0xd] + 0x3fffff80U < 0x3fffff01) {
    show_data_part_0_constprop_0(param_1[0xd] + -0x80,"SP");
  }
  if (param_1[0xc] + 0x3fffff80U < 0x3fffff01) {
    show_data_part_0_constprop_0(param_1[0xc] + -0x80,"IP");
  }
  if (param_1[0xb] + 0x3fffff80U < 0x3fffff01) {
    show_data_part_0_constprop_0(param_1[0xb] + -0x80,&DAT_c07482a0);
  }
  if (*param_1 + 0x3fffff80U < 0x3fffff01) {
    show_data_part_0_constprop_0(*param_1 + -0x80,&DAT_c07482a4);
  }
  if (param_1[1] + 0x3fffff80U < 0x3fffff01) {
    show_data_part_0_constprop_0(param_1[1] + -0x80,&DAT_c07482a8);
  }
  if (param_1[2] + 0x3fffff80U < 0x3fffff01) {
    show_data_part_0_constprop_0(param_1[2] + -0x80,&DAT_c077f29c);
  }
  if (param_1[3] + 0x3fffff80U < 0x3fffff01) {
    show_data_part_0_constprop_0(param_1[3] + -0x80,&DAT_c07482ac);
  }
  if (param_1[4] + 0x3fffff80U < 0x3fffff01) {
    show_data_part_0_constprop_0(param_1[4] + -0x80,&DAT_c07482b0);
  }
  if (param_1[5] + 0x3fffff80U < 0x3fffff01) {
    show_data_part_0_constprop_0(param_1[5] + -0x80,&DAT_c07482b4);
  }
  if (param_1[6] + 0x3fffff80U < 0x3fffff01) {
    show_data_part_0_constprop_0(param_1[6] + -0x80,&DAT_c07482b8);
  }
  if (param_1[7] + 0x3fffff80U < 0x3fffff01) {
    show_data_part_0_constprop_0(param_1[7] + -0x80,&DAT_c07482bc);
  }
  if (param_1[8] + 0x3fffff80U < 0x3fffff01) {
    show_data_part_0_constprop_0(param_1[8] + -0x80,&DAT_c07482c0);
  }
  if (param_1[9] + 0x3fffff80U < 0x3fffff01) {
    show_data_part_0_constprop_0(param_1[9] + -0x80,&DAT_c07482c4);
  }
  if (param_1[10] + 0x3fffff80U < 0x3fffff01) {
    show_data_part_0_constprop_0(param_1[10] + -0x80,&DAT_c07482c8);
  }
  *(undefined4 *)(((uint)(auStackY_e8 + 0x80) & 0xffffe000) + 8) = uVar2;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  return;
}
