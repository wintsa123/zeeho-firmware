// 功能：功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。
// 名称：FUN_ram_02f1be0e
// 地址：0x2f1be0e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_02f1be0e(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6
                     )

{
  byte bVar1;
  byte bVar2;
  undefined4 unaff_s0;
  undefined4 unaff_s1;
  uint unaff_s2;
  undefined4 unaff_s3;
  int unaff_s4;
  undefined4 uVar3;
  undefined4 unaff_gp;
  undefined4 unaff_lp;
  undefined1 *puVar4;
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
  puVar4 = auStack_140;
  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  uVar3 = *(undefined4 *)(param_1 + 4);
  if (param_6 != param_2) {
    puVar4 = auStack_1e0;
    if (unaff_s4 != 0) {
      unaff_s2 = in_pc & 0xfffffffc;
    }
    uVar3 = *(undefined4 *)(param_5 + 4);
    if (param_6 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  *(undefined4 *)(puVar4 + -4) = unaff_lp;
  *(undefined4 *)(puVar4 + -8) = unaff_gp;
  *(undefined4 *)(puVar4 + -0xc) = uVar3;
  *(int *)(puVar4 + -0x10) = unaff_s4;
  *(undefined4 *)(puVar4 + -0x14) = unaff_s3;
  *(uint *)(puVar4 + -0x18) = unaff_s2;
  *(undefined4 *)(puVar4 + -0x1c) = unaff_s1;
  *(undefined4 *)(puVar4 + -0x20) = unaff_s0;
  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  uVar3 = *(undefined4 *)(param_5 + 4);
  if (param_6 == param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(puVar4 + -0xa4) = unaff_lp;
  *(undefined4 *)(puVar4 + -0xa8) = unaff_gp;
  *(undefined4 *)(puVar4 + -0xac) = uVar3;
  *(int *)(puVar4 + -0xb0) = unaff_s4;
  *(undefined4 *)(puVar4 + -0xb4) = unaff_s3;
  *(uint *)(puVar4 + -0xb8) = unaff_s2;
  *(undefined4 *)(puVar4 + -0xbc) = unaff_s1;
  *(undefined4 *)(puVar4 + -0xc0) = unaff_s0;
  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  bVar1 = *(byte *)(param_1 + 1);
  if (param_6 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar2 = *(byte *)(param_4 + -0x2ea4);
  *(undefined4 *)(puVar4 + -0x144) = unaff_lp;
  *(undefined4 *)(puVar4 + -0x148) = unaff_gp;
  *(uint *)(puVar4 + -0x14c) = (uint)bVar1;
  *(int *)(puVar4 + -0x150) = unaff_s4;
  *(undefined4 *)(puVar4 + -0x154) = unaff_s3;
  *(uint *)(puVar4 + -0x158) = unaff_s2;
  *(undefined4 *)(puVar4 + -0x15c) = unaff_s1;
  *(undefined4 *)(puVar4 + -0x160) = unaff_s0;
  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  uVar3 = *(undefined4 *)(param_5 + 4);
  if (param_6 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(puVar4 + -0x1e4) = unaff_lp;
  *(undefined4 *)(puVar4 + -0x1e8) = unaff_gp;
  *(undefined4 *)(puVar4 + -0x1ec) = uVar3;
  *(int *)(puVar4 + -0x1f0) = unaff_s4;
  *(undefined4 *)(puVar4 + -500) = unaff_s3;
  *(uint *)(puVar4 + -0x1f8) = unaff_s2;
  *(undefined4 *)(puVar4 + -0x1fc) = unaff_s1;
  *(undefined4 *)(puVar4 + -0x200) = unaff_s0;
  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  uVar3 = *(undefined4 *)(param_5 + 4);
  if (param_6 == param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(puVar4 + -0x284) = unaff_lp;
  *(undefined4 *)(puVar4 + -0x288) = unaff_gp;
  *(undefined4 *)(puVar4 + -0x28c) = uVar3;
  *(int *)(puVar4 + -0x290) = unaff_s4;
  *(undefined4 *)(puVar4 + -0x294) = unaff_s3;
  *(uint *)(puVar4 + -0x298) = unaff_s2;
  *(undefined4 *)(puVar4 + -0x29c) = unaff_s1;
  *(undefined4 *)(puVar4 + -0x2a0) = unaff_s0;
  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  bVar1 = *(byte *)(bVar2 + 1);
  if (param_6 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(puVar4 + -0x324) = unaff_lp;
  *(undefined4 *)(puVar4 + -0x328) = unaff_gp;
  *(uint *)(puVar4 + -0x32c) = (uint)bVar1;
  *(int *)(puVar4 + -0x330) = unaff_s4;
  *(undefined4 *)(puVar4 + -0x334) = unaff_s3;
  *(uint *)(puVar4 + -0x338) = unaff_s2;
  *(undefined4 *)(puVar4 + -0x33c) = unaff_s1;
  *(undefined4 *)(puVar4 + -0x340) = unaff_s0;
  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  uVar3 = *(undefined4 *)(param_5 + 4);
  if (param_6 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(puVar4 + -0x3c4) = unaff_lp;
  *(undefined4 *)(puVar4 + -0x3c8) = unaff_gp;
  *(undefined4 *)(puVar4 + -0x3cc) = uVar3;
  *(int *)(puVar4 + -0x3d0) = unaff_s4;
  *(undefined4 *)(puVar4 + -0x3d4) = unaff_s3;
  *(uint *)(puVar4 + -0x3d8) = unaff_s2;
  *(undefined4 *)(puVar4 + -0x3dc) = unaff_s1;
  *(undefined4 *)(puVar4 + -0x3e0) = unaff_s0;
  if (param_6 == param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
