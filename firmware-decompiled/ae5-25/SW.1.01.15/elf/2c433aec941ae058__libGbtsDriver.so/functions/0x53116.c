// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00053116
// 地址：0x53116
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_00053116(void)

{
  int iVar1;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;

  iVar1 = unaff_r7 >> 9;
  *(short *)(iVar1 + 0x24) = (short)iVar1;
  *(int *)(iVar1 + -0x78) = iVar1 + -0x80;
  coprocessor_store(7,in_cr0,*(undefined4 *)((uint)*(byte *)(iVar1 + -0x6a) + unaff_r6));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
