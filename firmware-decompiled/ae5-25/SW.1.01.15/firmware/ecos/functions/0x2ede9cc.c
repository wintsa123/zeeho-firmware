// 功能：功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。
// 名称：FUN_ram_02ede9cc
// 地址：0x2ede9cc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x02ede988) overlaps instruction at (ram,0x02ede986)
    */

void FUN_ram_02ede9cc(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                     uint param_5,uint param_6)

{
  byte bVar1;
  uint uVar2;
  uint unaff_s0;
  int unaff_s1;
  uint unaff_s2;
  undefined4 unaff_s3;
  int unaff_s4;
  int in_t0;
  int in_t5;
  undefined4 unaff_fp;
  undefined4 unaff_gp;
  undefined4 unaff_lp;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint in_pc;
  undefined1 uStack00000128;
  undefined1 auStack_140 [128];

  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  if (param_6 == param_5) {
    *(char *)(unaff_s1 + -0x2d65) = (char)param_3;
    if (param_6 == unaff_s0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar3 = &uStack00000128;
    if (unaff_s4 == 0) goto LAB_ram_02ede9be;
    unaff_s2 = in_pc & 0xfffffffc;
    puVar3 = &uStack00000128;
    goto LAB_ram_02ede9be;
  }
  puVar3 = auStack_140;
  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
    puVar3 = auStack_140;
  }
  while (param_6 == param_5) {
LAB_ram_02ede9be:
    unaff_fp = *(undefined4 *)(in_t0 + 4);
  }
  if (param_6 == param_5) {
    *(undefined4 *)(puVar3 + -4) = unaff_lp;
    *(undefined4 *)(puVar3 + -8) = unaff_gp;
    *(undefined4 *)(puVar3 + -0xc) = unaff_fp;
    *(int *)(puVar3 + -0x10) = unaff_s4;
    *(undefined4 *)(puVar3 + -0x14) = unaff_s3;
    *(uint *)(puVar3 + -0x18) = unaff_s2;
    *(int *)(puVar3 + -0x1c) = unaff_s1;
    *(uint *)(puVar3 + -0x20) = unaff_s0;
    puVar4 = puVar3 + -0xa0;
    if (unaff_s4 != 0) {
      unaff_s2 = in_pc & 0xfffffffc;
      puVar4 = puVar3 + -0xa0;
    }
code_r0x02ede98a:
    if (param_6 == param_3) {
      unaff_s0 = ~param_6;
      *(undefined4 *)(puVar4 + -4) = unaff_lp;
      *(undefined4 *)(puVar4 + -8) = unaff_gp;
      *(undefined4 *)(puVar4 + -0xc) = unaff_fp;
      *(int *)(puVar4 + -0x10) = unaff_s4;
      *(undefined4 *)(puVar4 + -0x14) = unaff_s3;
      *(uint *)(puVar4 + -0x18) = unaff_s2;
      *(int *)(puVar4 + -0x1c) = unaff_s1;
      *(uint *)(puVar4 + -0x20) = unaff_s0;
      puVar3 = puVar4 + -0xa0;
      if (unaff_s4 != 0) {
        unaff_s2 = in_pc & 0xfffffffc;
        puVar3 = puVar4 + -0xa0;
      }
    }
    else {
      *(undefined4 *)(puVar4 + 0x84) = param_2;
      puVar3 = puVar4;
      if (param_6 == param_3) {
        return;
      }
    }
    *(undefined4 *)(puVar3 + 0x1b) = unaff_lp;
    *(undefined4 *)(puVar3 + 0x17) = unaff_gp;
    *(undefined4 *)(puVar3 + 0x13) = unaff_fp;
    *(int *)(puVar3 + 0xf) = unaff_s4;
    *(undefined4 *)(puVar3 + 0xb) = unaff_s3;
    *(uint *)(puVar3 + 7) = unaff_s2;
    *(int *)(puVar3 + 3) = unaff_s1;
    *(uint *)(puVar3 + -1) = unaff_s0;
    if (unaff_s4 != 0) {
      unaff_s2 = in_pc & 0xfffffffc;
    }
    *(undefined4 *)(puVar3 + -0x66) = unaff_lp;
    *(undefined4 *)(puVar3 + -0x6a) = unaff_gp;
    *(undefined4 *)(puVar3 + -0x6e) = unaff_fp;
    *(int *)(puVar3 + -0x72) = unaff_s4;
    *(undefined4 *)(puVar3 + -0x76) = unaff_s3;
    *(uint *)(puVar3 + -0x7a) = unaff_s2;
    *(int *)(puVar3 + -0x7e) = unaff_s1;
    *(uint *)(puVar3 + -0x82) = unaff_s0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(puVar3 + -4) = unaff_lp;
  *(undefined4 *)(puVar3 + -8) = unaff_gp;
  *(undefined4 *)(puVar3 + -0xc) = unaff_fp;
  *(int *)(puVar3 + -0x10) = unaff_s4;
  *(undefined4 *)(puVar3 + -0x14) = unaff_s3;
  *(uint *)(puVar3 + -0x18) = unaff_s2;
  *(int *)(puVar3 + -0x1c) = unaff_s1;
  *(uint *)(puVar3 + -0x20) = unaff_s0;
  puVar4 = puVar3 + -0xa0;
  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
    puVar4 = puVar3 + -0xa0;
  }
  do {
    unaff_fp = *(undefined4 *)(in_t0 + 4);
    while( true ) {
      if (param_6 != param_5) {
        unaff_s1 = unaff_s1 * unaff_s1;
        uVar2 = (uint)((int)unaff_s0 < -0x27f8);
        if (param_6 != uVar2) {
          return;
        }
        if (param_6 == uVar2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *(undefined4 *)(puVar4 + -4) = unaff_lp;
        *(undefined4 *)(puVar4 + -8) = unaff_gp;
        *(undefined4 *)(puVar4 + -0xc) = unaff_fp;
        *(int *)(puVar4 + -0x10) = unaff_s4;
        *(undefined4 *)(puVar4 + -0x14) = unaff_s3;
        *(uint *)(puVar4 + -0x18) = unaff_s2;
        *(int *)(puVar4 + -0x1c) = unaff_s1;
        *(uint *)(puVar4 + -0x20) = unaff_s0;
        puVar4 = puVar4 + -0x60;
        if (unaff_s4 != 0) {
          unaff_s2 = in_pc & 0xfffffffc;
        }
        do {
        } while (in_t5 == 0);
        if (param_6 == uVar2) {
          ex9(0x1a0);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        goto code_r0x02ede98a;
      }
      bVar1 = *(byte *)(in_t0 + 1);
      if (param_6 == param_5) break;
      *(undefined4 *)(puVar4 + -4) = unaff_lp;
      *(undefined4 *)(puVar4 + -8) = unaff_gp;
      *(uint *)(puVar4 + -0xc) = (uint)bVar1;
      *(int *)(puVar4 + -0x10) = unaff_s4;
      *(undefined4 *)(puVar4 + -0x14) = unaff_s3;
      *(uint *)(puVar4 + -0x18) = unaff_s2;
      *(int *)(puVar4 + -0x1c) = unaff_s1;
      *(uint *)(puVar4 + -0x20) = unaff_s0;
      puVar4 = puVar4 + -0xa0;
      if (unaff_s4 != 0) {
        unaff_s2 = in_pc & 0xfffffffc;
      }
      unaff_fp = *(undefined4 *)(in_t0 + 4);
    }
  } while( true );
}
