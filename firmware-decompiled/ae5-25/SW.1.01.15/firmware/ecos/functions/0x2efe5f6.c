// 功能：功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。
// 名称：FUN_ram_02efe5f6
// 地址：0x2efe5f6
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_02efe5f6(void)

{
  uint in_a3;
  uint in_a4;
  uint in_a5;
  undefined4 unaff_s0;
  undefined4 unaff_s1;
  uint unaff_s2;
  undefined4 unaff_s3;
  int unaff_s4;
  undefined4 unaff_fp;
  undefined4 unaff_gp;
  undefined4 unaff_lp;
  uint in_pc;

  while( true ) {
    *(undefined4 *)((int)register0x0000007c + -4) = unaff_lp;
    *(undefined4 *)((int)register0x0000007c + -8) = unaff_gp;
    *(undefined4 *)((int)register0x0000007c + -0xc) = unaff_fp;
    *(int *)((int)register0x0000007c + -0x10) = unaff_s4;
    *(undefined4 *)((int)register0x0000007c + -0x14) = unaff_s3;
    *(uint *)((int)register0x0000007c + -0x18) = unaff_s2;
    *(undefined4 *)((int)register0x0000007c + -0x1c) = unaff_s1;
    *(undefined4 *)((int)register0x0000007c + -0x20) = unaff_s0;
    if (unaff_s4 != 0) {
      unaff_s2 = in_pc & 0xfffffffc;
    }
    do {
    } while (in_a5 == in_a3);
    *(undefined4 *)((int)register0x0000007c + -100) = unaff_lp;
    *(undefined4 *)((int)register0x0000007c + -0x68) = unaff_gp;
    *(undefined4 *)((int)register0x0000007c + -0x6c) = unaff_fp;
    *(int *)((int)register0x0000007c + -0x70) = unaff_s4;
    *(undefined4 *)((int)register0x0000007c + -0x74) = unaff_s3;
    *(uint *)((int)register0x0000007c + -0x78) = unaff_s2;
    *(undefined4 *)((int)register0x0000007c + -0x7c) = unaff_s1;
    *(undefined4 *)((int)register0x0000007c + -0x80) = unaff_s0;
    if (unaff_s4 != 0) {
      unaff_s2 = in_pc & 0xfffffffc;
    }
    if (in_a5 == in_a3) break;
    in_a3 = (uint)((undefined1 *)register0x0000007c != (undefined1 *)0xbf);
    register0x0000007c = (BADSPACEBASE *)((int)register0x0000007c + -0xc0);
    if (in_a5 != in_a4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
