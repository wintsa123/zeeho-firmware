// 功能：功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。
// 名称：FUN_ram_02f1be6e
// 地址：0x2f1be6e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x02f1c242) overlaps instruction at (ram,0x02f1c240)
    */

void FUN_ram_02f1be6e(int param_1,undefined1 *param_2,int param_3,undefined1 *param_4,
                     undefined1 *param_5,undefined1 *param_6)

{
  byte bVar1;
  undefined4 unaff_s0;
  undefined4 unaff_s1;
  uint unaff_s2;
  undefined4 unaff_s3;
  int unaff_s4;
  int in_t0;
  undefined4 uVar2;
  undefined4 unaff_gp;
  int unaff_lp;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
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
  puVar3 = auStack_140;
  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  uVar2 = *(undefined4 *)(param_1 + 4);
  if (param_6 != param_2) {
    puVar3 = auStack_1e0;
    if (unaff_s4 != 0) {
      unaff_s2 = in_pc & 0xfffffffc;
    }
    uVar2 = *(undefined4 *)(param_5 + 4);
    if (param_6 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  if (param_6 == param_2) {
    *(int *)(puVar3 + -4) = unaff_lp;
    *(undefined4 *)(puVar3 + -8) = unaff_gp;
    *(undefined4 *)(puVar3 + -0xc) = uVar2;
    *(uint *)(puVar3 + -0x10) = unaff_s2;
    *(undefined4 *)(puVar3 + -0x14) = unaff_s1;
    *(undefined4 *)(puVar3 + -0x18) = unaff_s0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(puVar3 + -4) = unaff_lp;
  *(undefined4 *)(puVar3 + -8) = unaff_gp;
  *(undefined4 *)(puVar3 + -0xc) = uVar2;
  *(int *)(puVar3 + -0x10) = unaff_s4;
  *(undefined4 *)(puVar3 + -0x14) = unaff_s3;
  *(uint *)(puVar3 + -0x18) = unaff_s2;
  *(undefined4 *)(puVar3 + -0x1c) = unaff_s1;
  *(undefined4 *)(puVar3 + -0x20) = unaff_s0;
  puVar4 = puVar3 + -0xa0;
  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  uVar2 = *(undefined4 *)(param_1 + 4);
  if (param_6 != param_2) {
    *(int *)(puVar3 + -0xa4) = unaff_lp;
    *(undefined4 *)(puVar3 + -0xa8) = unaff_gp;
    *(undefined4 *)(puVar3 + -0xac) = uVar2;
    *(int *)(puVar3 + -0xb0) = unaff_s4;
    *(undefined4 *)(puVar3 + -0xb4) = unaff_s3;
    *(uint *)(puVar3 + -0xb8) = unaff_s2;
    *(undefined4 *)(puVar3 + -0xbc) = unaff_s1;
    *(undefined4 *)(puVar3 + -0xc0) = unaff_s0;
    puVar4 = puVar3 + -0x140;
    if (unaff_s4 != 0) {
      unaff_s2 = in_pc & 0xfffffffc;
    }
    uVar2 = *(undefined4 *)(param_5 + 4);
    if (param_6 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  if (param_6 == param_2) {
    *(int *)(puVar4 + -4) = unaff_lp;
    *(undefined4 *)(puVar4 + -8) = unaff_gp;
    *(undefined4 *)(puVar4 + -0xc) = uVar2;
    *(uint *)(puVar4 + -0x10) = unaff_s2;
    *(undefined4 *)(puVar4 + -0x14) = unaff_s1;
    *(undefined4 *)(puVar4 + -0x18) = unaff_s0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(puVar4 + -4) = unaff_lp;
  *(undefined4 *)(puVar4 + -8) = unaff_gp;
  *(undefined4 *)(puVar4 + -0xc) = uVar2;
  *(int *)(puVar4 + -0x10) = unaff_s4;
  *(undefined4 *)(puVar4 + -0x14) = unaff_s3;
  *(uint *)(puVar4 + -0x18) = unaff_s2;
  *(undefined4 *)(puVar4 + -0x1c) = unaff_s1;
  *(undefined4 *)(puVar4 + -0x20) = unaff_s0;
  puVar5 = puVar4 + -0xa0;
  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  uVar2 = *(undefined4 *)(param_1 + 4);
  if (param_6 != param_2) {
    *(int *)(puVar4 + -0xa4) = unaff_lp;
    *(undefined4 *)(puVar4 + -0xa8) = unaff_gp;
    *(undefined4 *)(puVar4 + -0xac) = uVar2;
    *(int *)(puVar4 + -0xb0) = unaff_s4;
    *(undefined4 *)(puVar4 + -0xb4) = unaff_s3;
    *(uint *)(puVar4 + -0xb8) = unaff_s2;
    *(undefined4 *)(puVar4 + -0xbc) = unaff_s1;
    *(undefined4 *)(puVar4 + -0xc0) = unaff_s0;
    puVar5 = puVar4 + -0x140;
    if (unaff_s4 != 0) {
      unaff_s2 = in_pc & 0xfffffffc;
    }
    uVar2 = *(undefined4 *)(param_5 + 4);
    if (param_6 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  if (param_6 == param_2) {
    *(int *)(puVar5 + -4) = unaff_lp;
    *(undefined4 *)(puVar5 + -8) = unaff_gp;
    *(undefined4 *)(puVar5 + -0xc) = uVar2;
    *(uint *)(puVar5 + -0x10) = unaff_s2;
    *(undefined4 *)(puVar5 + -0x14) = unaff_s1;
    *(undefined4 *)(puVar5 + -0x18) = unaff_s0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(puVar5 + -4) = unaff_lp;
  *(undefined4 *)(puVar5 + -8) = unaff_gp;
  *(undefined4 *)(puVar5 + -0xc) = uVar2;
  *(int *)(puVar5 + -0x10) = unaff_s4;
  *(undefined4 *)(puVar5 + -0x14) = unaff_s3;
  *(uint *)(puVar5 + -0x18) = unaff_s2;
  *(undefined4 *)(puVar5 + -0x1c) = unaff_s1;
  *(undefined4 *)(puVar5 + -0x20) = unaff_s0;
  puVar6 = puVar5 + -0xa0;
  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  uVar2 = *(undefined4 *)(param_1 + 4);
  if (param_6 != param_2) {
    *(int *)(puVar5 + -0xa4) = unaff_lp;
    *(undefined4 *)(puVar5 + -0xa8) = unaff_gp;
    *(undefined4 *)(puVar5 + -0xac) = uVar2;
    *(int *)(puVar5 + -0xb0) = unaff_s4;
    *(undefined4 *)(puVar5 + -0xb4) = unaff_s3;
    *(uint *)(puVar5 + -0xb8) = unaff_s2;
    *(undefined4 *)(puVar5 + -0xbc) = unaff_s1;
    *(undefined4 *)(puVar5 + -0xc0) = unaff_s0;
    puVar6 = puVar5 + -0x140;
    if (unaff_s4 != 0) {
      unaff_s2 = in_pc & 0xfffffffc;
    }
    uVar2 = *(undefined4 *)(param_5 + 4);
    if (param_6 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  if (param_6 == param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(puVar6 + -4) = unaff_lp;
  *(undefined4 *)(puVar6 + -8) = unaff_gp;
  *(undefined4 *)(puVar6 + -0xc) = uVar2;
  *(int *)(puVar6 + -0x10) = unaff_s4;
  *(undefined4 *)(puVar6 + -0x14) = unaff_s3;
  *(uint *)(puVar6 + -0x18) = unaff_s2;
  *(undefined4 *)(puVar6 + -0x1c) = unaff_s1;
  *(undefined4 *)(puVar6 + -0x20) = unaff_s0;
  puVar7 = puVar6 + -0xa0;
  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  uVar2 = *(undefined4 *)(param_1 + 4);
  if (param_6 != param_2) {
    *(int *)(puVar6 + -0xa4) = unaff_lp;
    *(undefined4 *)(puVar6 + -0xa8) = unaff_gp;
    *(undefined4 *)(puVar6 + -0xac) = uVar2;
    *(int *)(puVar6 + -0xb0) = unaff_s4;
    *(undefined4 *)(puVar6 + -0xb4) = unaff_s3;
    *(uint *)(puVar6 + -0xb8) = unaff_s2;
    *(undefined4 *)(puVar6 + -0xbc) = unaff_s1;
    *(undefined4 *)(puVar6 + -0xc0) = unaff_s0;
    puVar7 = puVar6 + -0x140;
    if (unaff_s4 != 0) {
      unaff_s2 = in_pc & 0xfffffffc;
    }
    uVar2 = *(undefined4 *)(param_5 + 4);
    if (param_6 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  *(int *)(puVar7 + -4) = unaff_lp;
  *(undefined4 *)(puVar7 + -8) = unaff_gp;
  *(undefined4 *)(puVar7 + -0xc) = uVar2;
  *(int *)(puVar7 + -0x10) = unaff_s4;
  *(undefined4 *)(puVar7 + -0x14) = unaff_s3;
  *(uint *)(puVar7 + -0x18) = unaff_s2;
  *(undefined4 *)(puVar7 + -0x1c) = unaff_s1;
  *(undefined4 *)(puVar7 + -0x20) = unaff_s0;
  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  if (param_6 != param_5) {
    if (param_6 == param_5) {
      *(int *)(puVar7 + -100) = unaff_lp;
      *(undefined4 *)(puVar7 + -0x68) = unaff_gp;
      *(undefined4 *)(puVar7 + -0x6c) = uVar2;
      *(int *)(puVar7 + -0x70) = unaff_s4;
      *(undefined4 *)(puVar7 + -0x74) = unaff_s3;
      *(uint *)(puVar7 + -0x78) = unaff_s2;
      *(undefined4 *)(puVar7 + -0x7c) = unaff_s1;
      *(undefined4 *)(puVar7 + -0x80) = unaff_s0;
      if (unaff_s4 != 0) {
        unaff_s2 = in_pc & 0xfffffffc;
      }
      uVar2 = *(undefined4 *)(param_1 + 4);
      if (param_6 != param_2) {
        *(int *)(puVar7 + -0x104) = unaff_lp;
        *(undefined4 *)(puVar7 + -0x108) = unaff_gp;
        *(undefined4 *)(puVar7 + -0x10c) = uVar2;
        *(int *)(puVar7 + -0x110) = unaff_s4;
        *(undefined4 *)(puVar7 + -0x114) = unaff_s3;
        *(uint *)(puVar7 + -0x118) = unaff_s2;
        *(undefined4 *)(puVar7 + -0x11c) = unaff_s1;
        *(undefined4 *)(puVar7 + -0x120) = unaff_s0;
        if (param_6 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
    }
    else {
      *(int *)(puVar7 + -100) = unaff_lp;
      *(undefined4 *)(puVar7 + -0x68) = unaff_gp;
      *(undefined4 *)(puVar7 + -0x6c) = uVar2;
      *(int *)(puVar7 + -0x70) = unaff_s4;
      *(undefined4 *)(puVar7 + -0x74) = unaff_s3;
      *(uint *)(puVar7 + -0x78) = unaff_s2;
      *(undefined4 *)(puVar7 + -0x7c) = unaff_s1;
      *(undefined4 *)(puVar7 + -0x80) = unaff_s0;
      if (unaff_s4 != 0) {
        unaff_s2 = in_pc & 0xfffffffc;
      }
      bVar1 = *(byte *)(param_3 + 1);
      if (param_6 != param_2) goto code_r0x02f1c246;
      *(int *)(puVar7 + -0x104) = unaff_lp;
      *(undefined4 *)(puVar7 + -0x108) = unaff_gp;
      *(uint *)(puVar7 + -0x10c) = (uint)bVar1;
      *(int *)(puVar7 + -0x110) = unaff_s4;
      *(undefined4 *)(puVar7 + -0x114) = unaff_s3;
      *(uint *)(puVar7 + -0x118) = unaff_s2;
      *(undefined4 *)(puVar7 + -0x11c) = unaff_s1;
      *(undefined4 *)(puVar7 + -0x120) = unaff_s0;
      if (param_6 != param_4) {
        *(short *)(unaff_lp + -0x4f6e) = (short)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_6 != param_5) {
    if (param_6 != param_5) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar2 = *(undefined4 *)(in_t0 + 4);
    if (param_6 != param_2) {
      *(int *)(puVar7 + -100) = unaff_lp;
      *(undefined4 *)(puVar7 + -0x68) = unaff_gp;
      *(undefined4 *)(puVar7 + -0x6c) = uVar2;
      *(int *)(puVar7 + -0x70) = unaff_s4;
      *(undefined4 *)(puVar7 + -0x74) = unaff_s3;
      *(uint *)(puVar7 + -0x78) = unaff_s2;
      *(undefined4 *)(puVar7 + -0x7c) = unaff_s1;
      *(undefined4 *)(puVar7 + -0x80) = unaff_s0;
      if (unaff_s4 != 0) {
        unaff_s2 = in_pc & 0xfffffffc;
      }
      uVar2 = *(undefined4 *)(param_1 + 4);
      if (param_6 != param_2) {
        *(int *)(puVar7 + -0x104) = unaff_lp;
        *(undefined4 *)(puVar7 + -0x108) = unaff_gp;
        *(undefined4 *)(puVar7 + -0x10c) = uVar2;
        *(int *)(puVar7 + -0x110) = unaff_s4;
        *(undefined4 *)(puVar7 + -0x114) = unaff_s3;
        *(uint *)(puVar7 + -0x118) = unaff_s2;
        *(undefined4 *)(puVar7 + -0x11c) = unaff_s1;
        *(undefined4 *)(puVar7 + -0x120) = unaff_s0;
        if (param_6 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(int *)(puVar7 + -100) = unaff_lp;
    *(undefined4 *)(puVar7 + -0x68) = unaff_gp;
    *(undefined4 *)(puVar7 + -0x6c) = uVar2;
    *(int *)(puVar7 + -0x70) = unaff_s4;
    *(undefined4 *)(puVar7 + -0x74) = unaff_s3;
    *(uint *)(puVar7 + -0x78) = unaff_s2;
    *(undefined4 *)(puVar7 + -0x7c) = unaff_s1;
    *(undefined4 *)(puVar7 + -0x80) = unaff_s0;
    if (param_6 != param_2) {
      *(undefined1 **)(puVar7 + -0xa0) = param_6;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *param_4 = (char)param_1;
    if (param_6 == param_4 + -0x3b0) {
code_r0x02f1c246:
      *(undefined1 **)(puVar7 + -0xa0) = param_6;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
