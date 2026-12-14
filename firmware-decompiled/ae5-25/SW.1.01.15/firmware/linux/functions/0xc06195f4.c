// 功能：输出 /proc/net/protocols 的一行：首行打印表头，数据行显示协议名、结构大小、socket 数、内存使用、内存压力、最大头长、模块名及各项能力标志。
// 名称：proto_seq_show
// 地址：0xc06195f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proto_seq_show(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uStack_2c;

  if (param_2 == &DAT_c082e094) {
    seq_printf(param_1,"%-9s %-4s %-8s %-6s %-5s %-7s %-4s %-10s %s","protocol","size","sockets",
               "memory","press","maxhdr",&DAT_c07540d4,"module",
               "cl co di ac io in de sh ss gs se re sp bi br ha uh gp em\n");
    return 0;
  }
  if ((undefined4 *)param_2[-0x18] == (undefined4 *)0x0) {
    uStack_2c = 0xffffffff;
  }
  else {
    uStack_2c = *(undefined4 *)param_2[-0x18];
  }
  if ((int *)param_2[-0x16] == (int *)0x0) {
    pcVar2 = "NI";
  }
  else {
    pcVar2 = "yes";
    if (*(int *)param_2[-0x16] == 0) {
      pcVar2 = "no";
    }
  }
  puVar14 = &DAT_c075223c;
  if (param_2[-0x10] != 0) {
    puVar14 = &DAT_c0759074;
  }
  if (param_2[-9] == 0) {
    pcVar3 = "kernel";
  }
  else {
    pcVar3 = (char *)(param_2[-9] + 0xc);
  }
  if (param_2[-0x2f] == 0) {
    uVar4 = 0x6e;
  }
  else {
    uVar4 = 0x79;
  }
  if (param_2[-0x2e] == 0) {
    uVar15 = 0x6e;
  }
  else {
    uVar15 = 0x79;
  }
  if (param_2[-0x2d] == 0) {
    uVar1 = 0x6e;
  }
  else {
    uVar1 = 0x79;
  }
  if (param_2[-0x2c] == 0) {
    uVar16 = 0x6e;
  }
  else {
    uVar16 = 0x79;
  }
  if (param_2[-0x2b] == 0) {
    uVar17 = 0x6e;
  }
  else {
    uVar17 = 0x79;
  }
  if (param_2[-0x2a] == 0) {
    uVar18 = 0x6e;
  }
  else {
    uVar18 = 0x79;
  }
  if (param_2[-0x29] == 0) {
    uVar13 = 0x6e;
  }
  else {
    uVar13 = 0x79;
  }
  if (param_2[-0x28] == 0) {
    uVar11 = 0x6e;
  }
  else {
    uVar11 = 0x79;
  }
  if (param_2[-0x27] == 0) {
    uVar10 = 0x6e;
  }
  else {
    uVar10 = 0x79;
  }
  if (param_2[-0x26] == 0) {
    uVar21 = 0x6e;
  }
  else {
    uVar21 = 0x79;
  }
  if (param_2[-0x25] == 0) {
    uVar19 = 0x6e;
  }
  else {
    uVar19 = 0x79;
  }
  if (param_2[-0x24] == 0) {
    uVar8 = 0x6e;
  }
  else {
    uVar8 = 0x79;
  }
  if (param_2[-0x23] == 0) {
    uVar5 = 0x6e;
  }
  else {
    uVar5 = 0x79;
  }
  uVar12 = uVar11;
  if (param_2[-0x22] == 0) {
    uVar12 = 0x6e;
  }
  if (param_2[-0x22] != 0) {
    uVar12 = 0x79;
  }
  uVar22 = uVar21;
  if (param_2[-0x21] == 0) {
    uVar22 = 0x6e;
  }
  if (param_2[-0x21] != 0) {
    uVar22 = 0x79;
  }
  uVar9 = uVar8;
  if (param_2[-0x1f] == 0) {
    uVar9 = 0x6e;
  }
  if (param_2[-0x1f] != 0) {
    uVar9 = 0x79;
  }
  if (param_2[-0x1e] == 0) {
    uVar20 = 0x6e;
  }
  else {
    uVar20 = 0x79;
  }
  if (param_2[-0x1c] == 0) {
    uVar6 = 0x6e;
  }
  else {
    uVar6 = 0x79;
  }
  if (param_2[-0x19] == 0) {
    uVar7 = 0x6e;
  }
  else {
    uVar7 = 0x79;
  }
  seq_printf(param_1,
             "%-9s %4u %6d  %6ld   %-3s %6u   %-3s  %-10s %2c %2c %2c %2c %2c %2c %2c %2c %2c %2c %2c %2c %2c %2c %2c %2c %2c %2c %2c\n"
             ,param_2 + -8,param_2[-0xf],
             *(uint *)(&DAT_c082e09c + param_2[-0x1b] * 4) &
             ~((int)*(uint *)(&DAT_c082e09c + param_2[-0x1b] * 4) >> 0x1f),uStack_2c,pcVar2,
             param_2[-0x12],puVar14,pcVar3,uVar4,uVar15,uVar1,uVar16,uVar17,uVar18,uVar13,uVar11,
             uVar10,uVar21,uVar19,uVar8,uVar5,uVar12,uVar22,uVar9,uVar20,uVar6,uVar7);
  return 0;
}
