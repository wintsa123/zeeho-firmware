// 功能：功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。
// 名称：FUN_ram_02f1bdde
// 地址：0x2f1bdde
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_02f1bdde(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                     int param_6)

{
  undefined4 unaff_s0;
  undefined4 unaff_s1;
  uint unaff_s2;
  undefined4 unaff_s3;
  int unaff_s4;
  undefined4 uVar1;
  undefined4 unaff_gp;
  undefined4 unaff_lp;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint in_pc;
  undefined1 auStack_1e0 [128];
  undefined1 auStack_140 [128];

  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  if (param_6 == param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar2 = auStack_140;
  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  uVar1 = *(undefined4 *)(param_1 + 4);
  if (param_6 != param_2) {
    puVar2 = auStack_1e0;
    if (unaff_s4 != 0) {
      unaff_s2 = in_pc & 0xfffffffc;
    }
    uVar1 = *(undefined4 *)(param_5 + 4);
    if (param_6 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  if (param_6 == param_2) {
    *(undefined4 *)(puVar2 + -4) = unaff_lp;
    *(undefined4 *)(puVar2 + -8) = unaff_gp;
    *(undefined4 *)(puVar2 + -0xc) = uVar1;
    *(uint *)(puVar2 + -0x10) = unaff_s2;
    *(undefined4 *)(puVar2 + -0x14) = unaff_s1;
    *(undefined4 *)(puVar2 + -0x18) = unaff_s0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(puVar2 + -4) = unaff_lp;
  *(undefined4 *)(puVar2 + -8) = unaff_gp;
  *(undefined4 *)(puVar2 + -0xc) = uVar1;
  *(int *)(puVar2 + -0x10) = unaff_s4;
  *(undefined4 *)(puVar2 + -0x14) = unaff_s3;
  *(uint *)(puVar2 + -0x18) = unaff_s2;
  *(undefined4 *)(puVar2 + -0x1c) = unaff_s1;
  *(undefined4 *)(puVar2 + -0x20) = unaff_s0;
  puVar3 = puVar2 + -0xa0;
  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  uVar1 = *(undefined4 *)(param_1 + 4);
  if (param_6 != param_2) {
    *(undefined4 *)(puVar2 + -0xa4) = unaff_lp;
    *(undefined4 *)(puVar2 + -0xa8) = unaff_gp;
    *(undefined4 *)(puVar2 + -0xac) = uVar1;
    *(int *)(puVar2 + -0xb0) = unaff_s4;
    *(undefined4 *)(puVar2 + -0xb4) = unaff_s3;
    *(uint *)(puVar2 + -0xb8) = unaff_s2;
    *(undefined4 *)(puVar2 + -0xbc) = unaff_s1;
    *(undefined4 *)(puVar2 + -0xc0) = unaff_s0;
    puVar3 = puVar2 + -0x140;
    if (unaff_s4 != 0) {
      unaff_s2 = in_pc & 0xfffffffc;
    }
    uVar1 = *(undefined4 *)(param_5 + 4);
    if (param_6 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  if (param_6 == param_2) {
    *(undefined4 *)(puVar3 + -4) = unaff_lp;
    *(undefined4 *)(puVar3 + -8) = unaff_gp;
    *(undefined4 *)(puVar3 + -0xc) = uVar1;
    *(uint *)(puVar3 + -0x10) = unaff_s2;
    *(undefined4 *)(puVar3 + -0x14) = unaff_s1;
    *(undefined4 *)(puVar3 + -0x18) = unaff_s0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(puVar3 + -4) = unaff_lp;
  *(undefined4 *)(puVar3 + -8) = unaff_gp;
  *(undefined4 *)(puVar3 + -0xc) = uVar1;
  *(int *)(puVar3 + -0x10) = unaff_s4;
  *(undefined4 *)(puVar3 + -0x14) = unaff_s3;
  *(uint *)(puVar3 + -0x18) = unaff_s2;
  *(undefined4 *)(puVar3 + -0x1c) = unaff_s1;
  *(undefined4 *)(puVar3 + -0x20) = unaff_s0;
  puVar4 = puVar3 + -0xa0;
  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  uVar1 = *(undefined4 *)(param_1 + 4);
  if (param_6 != param_2) {
    *(undefined4 *)(puVar3 + -0xa4) = unaff_lp;
    *(undefined4 *)(puVar3 + -0xa8) = unaff_gp;
    *(undefined4 *)(puVar3 + -0xac) = uVar1;
    *(int *)(puVar3 + -0xb0) = unaff_s4;
    *(undefined4 *)(puVar3 + -0xb4) = unaff_s3;
    *(uint *)(puVar3 + -0xb8) = unaff_s2;
    *(undefined4 *)(puVar3 + -0xbc) = unaff_s1;
    *(undefined4 *)(puVar3 + -0xc0) = unaff_s0;
    puVar4 = puVar3 + -0x140;
    if (unaff_s4 != 0) {
      unaff_s2 = in_pc & 0xfffffffc;
    }
    uVar1 = *(undefined4 *)(param_5 + 4);
    if (param_6 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  if (param_6 == param_2) {
    *(undefined4 *)(puVar4 + -4) = unaff_lp;
    *(undefined4 *)(puVar4 + -8) = unaff_gp;
    *(undefined4 *)(puVar4 + -0xc) = uVar1;
    *(uint *)(puVar4 + -0x10) = unaff_s2;
    *(undefined4 *)(puVar4 + -0x14) = unaff_s1;
    *(undefined4 *)(puVar4 + -0x18) = unaff_s0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(puVar4 + -4) = unaff_lp;
  *(undefined4 *)(puVar4 + -8) = unaff_gp;
  *(undefined4 *)(puVar4 + -0xc) = uVar1;
  *(int *)(puVar4 + -0x10) = unaff_s4;
  *(undefined4 *)(puVar4 + -0x14) = unaff_s3;
  *(uint *)(puVar4 + -0x18) = unaff_s2;
  *(undefined4 *)(puVar4 + -0x1c) = unaff_s1;
  *(undefined4 *)(puVar4 + -0x20) = unaff_s0;
  puVar5 = puVar4 + -0xa0;
  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  uVar1 = *(undefined4 *)(param_1 + 4);
  if (param_6 != param_2) {
    *(undefined4 *)(puVar4 + -0xa4) = unaff_lp;
    *(undefined4 *)(puVar4 + -0xa8) = unaff_gp;
    *(undefined4 *)(puVar4 + -0xac) = uVar1;
    *(int *)(puVar4 + -0xb0) = unaff_s4;
    *(undefined4 *)(puVar4 + -0xb4) = unaff_s3;
    *(uint *)(puVar4 + -0xb8) = unaff_s2;
    *(undefined4 *)(puVar4 + -0xbc) = unaff_s1;
    *(undefined4 *)(puVar4 + -0xc0) = unaff_s0;
    puVar5 = puVar4 + -0x140;
    if (unaff_s4 != 0) {
      unaff_s2 = in_pc & 0xfffffffc;
    }
    uVar1 = *(undefined4 *)(param_5 + 4);
    if (param_6 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  if (param_6 == param_2) {
    *(undefined4 *)(puVar5 + -4) = unaff_lp;
    *(undefined4 *)(puVar5 + -8) = unaff_gp;
    *(undefined4 *)(puVar5 + -0xc) = uVar1;
    *(uint *)(puVar5 + -0x10) = unaff_s2;
    *(undefined4 *)(puVar5 + -0x14) = unaff_s1;
    *(undefined4 *)(puVar5 + -0x18) = unaff_s0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(puVar5 + -4) = unaff_lp;
  *(undefined4 *)(puVar5 + -8) = unaff_gp;
  *(undefined4 *)(puVar5 + -0xc) = uVar1;
  *(int *)(puVar5 + -0x10) = unaff_s4;
  *(undefined4 *)(puVar5 + -0x14) = unaff_s3;
  *(uint *)(puVar5 + -0x18) = unaff_s2;
  *(undefined4 *)(puVar5 + -0x1c) = unaff_s1;
  *(undefined4 *)(puVar5 + -0x20) = unaff_s0;
  puVar6 = puVar5 + -0xa0;
  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  uVar1 = *(undefined4 *)(param_1 + 4);
  if (param_6 != param_2) {
    *(undefined4 *)(puVar5 + -0xa4) = unaff_lp;
    *(undefined4 *)(puVar5 + -0xa8) = unaff_gp;
    *(undefined4 *)(puVar5 + -0xac) = uVar1;
    *(int *)(puVar5 + -0xb0) = unaff_s4;
    *(undefined4 *)(puVar5 + -0xb4) = unaff_s3;
    *(uint *)(puVar5 + -0xb8) = unaff_s2;
    *(undefined4 *)(puVar5 + -0xbc) = unaff_s1;
    *(undefined4 *)(puVar5 + -0xc0) = unaff_s0;
    puVar6 = puVar5 + -0x140;
    if (unaff_s4 != 0) {
      unaff_s2 = in_pc & 0xfffffffc;
    }
    uVar1 = *(undefined4 *)(param_5 + 4);
    if (param_6 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  if (param_6 == param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(puVar6 + -4) = unaff_lp;
  *(undefined4 *)(puVar6 + -8) = unaff_gp;
  *(undefined4 *)(puVar6 + -0xc) = uVar1;
  *(int *)(puVar6 + -0x10) = unaff_s4;
  *(undefined4 *)(puVar6 + -0x14) = unaff_s3;
  *(uint *)(puVar6 + -0x18) = unaff_s2;
  *(undefined4 *)(puVar6 + -0x1c) = unaff_s1;
  *(undefined4 *)(puVar6 + -0x20) = unaff_s0;
  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  uVar1 = *(undefined4 *)(param_1 + 4);
  if (param_6 != param_2) {
    *(undefined4 *)(puVar6 + -0xa4) = unaff_lp;
    *(undefined4 *)(puVar6 + -0xa8) = unaff_gp;
    *(undefined4 *)(puVar6 + -0xac) = uVar1;
    *(int *)(puVar6 + -0xb0) = unaff_s4;
    *(undefined4 *)(puVar6 + -0xb4) = unaff_s3;
    *(uint *)(puVar6 + -0xb8) = unaff_s2;
    *(undefined4 *)(puVar6 + -0xbc) = unaff_s1;
    *(undefined4 *)(puVar6 + -0xc0) = unaff_s0;
    if (param_6 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
