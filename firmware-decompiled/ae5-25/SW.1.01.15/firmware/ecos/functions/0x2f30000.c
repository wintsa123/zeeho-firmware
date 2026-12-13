// 功能：功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。
// 名称：FUN_ram_02f30000
// 地址：0x2f30000
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x02f3014a) overlaps instruction at (ram,0x02f30148)
    */

void FUN_ram_02f30000(uint param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,
                     uint param_6)

{
  int unaff_s0;
  undefined4 unaff_s1;
  uint unaff_s2;
  undefined4 unaff_s3;
  int unaff_s4;
  int unaff_s8;
  int in_t0;
  short *in_t1;
  int in_t2;
  int in_t9;
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 unaff_gp;
  undefined4 unaff_lp;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar7;
  undefined1 *puVar6;
  undefined1 *puVar8;
  uint in_pc;
  undefined1 auStack_2f0 [128];
  undefined1 auStack_140 [112];

  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  if (param_6 == param_1) {
    if (unaff_s8 != 0) {
      unaff_s2 = in_pc & 0xfffffffc;
    }
    if (unaff_s4 != 0) {
      unaff_s2 = in_pc & 0xfffffffc;
    }
    if (param_6 == param_1) {
      uVar2 = (uint)*(byte *)(param_4 + -0x2ff2);
      puVar8 = auStack_2f0;
      puVar4 = auStack_2f0;
      if (param_6 == uVar2) {
        if (param_6 == uVar2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (uVar2 != 0x1fc) goto LAB_ram_02f301aa;
      param_1 = (uint)*(byte *)(param_2 - 0x3b8);
    }
    else {
      puVar4 = auStack_2f0;
      puVar8 = auStack_2f0;
      if (unaff_s4 != 0) {
        unaff_s2 = in_pc & 0xfffffffc;
      }
      if (param_6 != param_2) {
        param_4 = -unaff_s0;
        param_1 = (uint)*in_t1;
        uVar1 = *(undefined4 *)(param_1 + 4);
        goto LAB_ram_02f300a2;
      }
    }
  }
  else {
    puVar8 = auStack_140;
    if (unaff_s4 != 0) {
      unaff_s2 = in_pc & 0xfffffffc;
    }
    uVar1 = *(undefined4 *)(param_1 + 4);
    if (param_6 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
LAB_ram_02f300a2:
    if (param_6 == param_2) {
      *(char *)(in_t9 + -0x3b0) = (char)in_t2;
      uVar2 = (uint)*(byte *)(in_t2 + 1);
      if (param_6 == param_1) {
        param_1 = (uint)*(byte *)(param_4 + -0x2ffc);
      }
      else {
        uVar1 = *(undefined4 *)(puVar8 + 0x60);
        *(undefined4 *)(puVar8 + -4) = unaff_lp;
        *(undefined4 *)(puVar8 + -8) = unaff_gp;
        *(uint *)(puVar8 + -0xc) = uVar2;
        *(int *)(puVar8 + -0x10) = unaff_s4;
        *(undefined4 *)(puVar8 + -0x14) = unaff_s3;
        *(uint *)(puVar8 + -0x18) = unaff_s2;
        *(undefined4 *)(puVar8 + -0x1c) = uVar1;
        *(int *)(puVar8 + -0x20) = unaff_s0;
        puVar5 = puVar8 + -0xa0;
        if (unaff_s4 != 0) {
          unaff_s2 = in_pc & 0xfffffffc;
        }
        uVar2 = *(uint *)(in_t0 + 4);
        puVar8 = puVar8 + -0xa0;
        puVar7 = puVar5;
        if (param_6 == param_1) goto LAB_ram_02f30154;
      }
      uVar1 = *(undefined4 *)(puVar8 + 0x60);
      puVar7 = puVar8;
LAB_ram_02f30154:
      *(undefined4 *)(puVar7 + -4) = unaff_lp;
      *(undefined4 *)(puVar7 + -8) = unaff_gp;
      *(uint *)(puVar7 + -0xc) = uVar2;
      *(int *)(puVar7 + -0x10) = unaff_s4;
      *(undefined4 *)(puVar7 + -0x14) = unaff_s3;
      *(uint *)(puVar7 + -0x18) = unaff_s2;
      *(undefined4 *)(puVar7 + -0x1c) = uVar1;
      *(int *)(puVar7 + -0x20) = unaff_s0;
      puVar6 = puVar7 + -0xa0;
      if (unaff_s4 != 0) {
        unaff_s2 = in_pc & 0xfffffffc;
      }
      uVar3 = *(undefined4 *)(in_t0 + 4);
      if (param_6 != param_1) {
        *(undefined4 *)(puVar7 + -0xa4) = unaff_lp;
        *(undefined4 *)(puVar7 + -0xa8) = unaff_gp;
        *(undefined4 *)(puVar7 + -0xac) = uVar3;
        *(int *)(puVar7 + -0xb0) = unaff_s4;
        *(undefined4 *)(puVar7 + -0xb4) = unaff_s3;
        *(uint *)(puVar7 + -0xb8) = unaff_s2;
        *(undefined4 *)(puVar7 + -0xbc) = uVar1;
        *(int *)(puVar7 + -0xc0) = unaff_s0;
        puVar6 = puVar7 + -0x140;
        if (unaff_s4 != 0) {
          unaff_s2 = in_pc & 0xfffffffc;
        }
        unaff_gp = *(undefined4 *)(param_1 + 4);
      }
      if (param_6 == param_1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(undefined4 *)(puVar6 + -4) = unaff_lp;
      *(undefined4 *)(puVar6 + -8) = unaff_gp;
      *(undefined4 *)(puVar6 + -0xc) = uVar3;
      *(int *)(puVar6 + -0x10) = unaff_s4;
      *(undefined4 *)(puVar6 + -0x14) = unaff_s3;
      *(uint *)(puVar6 + -0x18) = unaff_s2;
      *(undefined4 *)(puVar6 + -0x1c) = uVar1;
      *(int *)(puVar6 + -0x20) = unaff_s0;
      if (param_6 == param_1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(undefined4 *)(puVar8 + -4) = unaff_lp;
    *(undefined4 *)(puVar8 + -8) = unaff_gp;
    *(undefined4 *)(puVar8 + -0xc) = uVar1;
    *(int *)(puVar8 + -0x10) = unaff_s4;
    *(undefined4 *)(puVar8 + -0x14) = unaff_s3;
    *(uint *)(puVar8 + -0x18) = unaff_s2;
    *(undefined4 *)(puVar8 + -0x1c) = unaff_s1;
    *(int *)(puVar8 + -0x20) = unaff_s0;
    puVar4 = puVar8 + -0xa0;
    if (param_6 != param_1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  puVar8 = puVar4;
  if (param_6 == param_1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_ram_02f301aa:
  *(undefined4 *)(puVar8 + 0x160) = unaff_s1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
