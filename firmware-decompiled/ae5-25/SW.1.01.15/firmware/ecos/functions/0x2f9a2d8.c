// 功能：功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。
// 名称：FUN_ram_02f9a2d8
// 地址：0x2f9a2d8
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

undefined1
FUN_ram_02f9a2d8(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                int param_6)

{
  byte bVar1;
  int iVar2;
  int unaff_s0;
  undefined4 unaff_s1;
  uint unaff_s2;
  undefined4 unaff_s3;
  int unaff_s4;
  short *in_t0;
  uint unaff_fp;
  undefined4 unaff_gp;
  undefined4 unaff_lp;
  uint in_pc;

  while( true ) {
    *(undefined4 *)((int)register0x0000007c + -4) = unaff_lp;
    *(undefined4 *)((int)register0x0000007c + -8) = unaff_gp;
    *(uint *)((int)register0x0000007c + -0xc) = unaff_fp;
    *(int *)((int)register0x0000007c + -0x10) = unaff_s4;
    *(undefined4 *)((int)register0x0000007c + -0x14) = unaff_s3;
    *(uint *)((int)register0x0000007c + -0x18) = unaff_s2;
    *(undefined4 *)((int)register0x0000007c + -0x1c) = unaff_s1;
    *(int *)((int)register0x0000007c + -0x20) = unaff_s0;
    if (unaff_s4 != 0) {
      unaff_s2 = in_pc & 0xfffffffc;
    }
    if (param_6 == param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar2 = (int)*in_t0;
    in_t0 = in_t0 + 0x1921;
    if (param_6 != iVar2) break;
    if (param_6 != param_1) {
      return *(undefined1 *)(iVar2 + 0x853);
    }
    param_6 = *(int *)((int)register0x0000007c + -0x20);
    if (param_6 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(undefined4 *)((int)register0x0000007c + -0xa4) = unaff_lp;
    *(undefined4 *)((int)register0x0000007c + -0xa8) = unaff_gp;
    *(uint *)((int)register0x0000007c + -0xac) = unaff_fp;
    *(int *)((int)register0x0000007c + -0xb0) = unaff_s4;
    *(undefined4 *)((int)register0x0000007c + -0xb4) = unaff_s3;
    *(uint *)((int)register0x0000007c + -0xb8) = unaff_s2;
    *(undefined4 *)((int)register0x0000007c + -0xbc) = unaff_s1;
    *(int *)((int)register0x0000007c + -0xc0) = unaff_s0;
    register0x0000007c = (BADSPACEBASE *)((int)register0x0000007c + -0x140);
    if (unaff_s4 != 0) {
      unaff_s2 = in_pc & 0xfffffffc;
    }
    unaff_fp = (uint)*(byte *)(param_1 + 1);
    if (param_6 != param_3) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  *(undefined4 *)((int)register0x0000007c + -0xa4) = unaff_lp;
  *(undefined4 *)((int)register0x0000007c + -0xa8) = unaff_gp;
  *(uint *)((int)register0x0000007c + -0xac) = unaff_fp;
  *(int *)((int)register0x0000007c + -0xb0) = unaff_s4;
  *(undefined4 *)((int)register0x0000007c + -0xb4) = unaff_s3;
  *(uint *)((int)register0x0000007c + -0xb8) = unaff_s2;
  *(undefined4 *)((int)register0x0000007c + -0xbc) = unaff_s1;
  *(int *)((int)register0x0000007c + -0xc0) = unaff_s0;
  if (unaff_s4 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  bVar1 = *(byte *)(iVar2 + 1);
  if (param_6 == param_3) {
    *(undefined4 *)((int)register0x0000007c + -0x144) = unaff_lp;
    *(undefined4 *)((int)register0x0000007c + -0x148) = unaff_gp;
    *(uint *)((int)register0x0000007c + -0x14c) = (uint)bVar1;
    *(int *)((int)register0x0000007c + -0x150) = unaff_s4;
    *(undefined4 *)((int)register0x0000007c + -0x154) = unaff_s3;
    *(uint *)((int)register0x0000007c + -0x158) = unaff_s2;
    *(undefined4 *)((int)register0x0000007c + -0x15c) = unaff_s1;
    *(int *)((int)register0x0000007c + -0x160) = unaff_s0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
