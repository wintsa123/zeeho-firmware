// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0035247a
// 地址：0x35247a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x003524a4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035247a(void)

{
  uint uVar1;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined4 in_cr0;

  *(short *)(unaff_r5 + 0x1a) = (short)unaff_r5;
  *(short *)(unaff_r5 + 2) = (short)unaff_r4;
  *(uint *)(&DAT_003524e8 + unaff_r6 * 0x1000000) = unaff_r6 * 0x1000000;
  uVar1 = (unaff_r4 & 0x7ffffff) >> 0x10;
  coprocessor_store(5,in_cr0,uVar1 * 4 + -0x18c);
  *(short *)(*(int *)(unaff_r4 << 1) + 2) = (short)(uVar1 << 6);
  *(uint *)(unaff_r6 + 8) = unaff_r6 << 0x11;
  *(uint *)(unaff_r6 + 8) = unaff_r6 << 0x18;
  *(uint *)(unaff_r6 + 8) = (unaff_r6 & 0x7fff) << 2;
  *(undefined4 *)(unaff_r6 + 8) = 0;
  uRam00000000 = unaff_r6;
  _DAT_00000078 = 0;
  coprocessor_store(5,in_cr0,iRam00000008 + 0x18c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
