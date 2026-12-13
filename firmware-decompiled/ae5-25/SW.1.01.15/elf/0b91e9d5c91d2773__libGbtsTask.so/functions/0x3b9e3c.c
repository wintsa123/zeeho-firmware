// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003b9e3c
// 地址：0x3b9e3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_003b9e3c(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint unaff_r7;
  undefined1 *puVar4;
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 in_d21;
  undefined8 in_d28;
  undefined1 auStack_38 [36];

  puVar4 = auStack_38 + 0x28;
  uVar3 = 0;
  iVar1 = _DAT_2035d000;
  iVar2 = 0;
  if (*(int *)(_DAT_2035d000 + 0xb4) != -1) {
    FUN_002ee40e(*(undefined1 *)(_DAT_2035d000 + 0xe));
    in_d17 = VectorShiftRight(in_d21,4);
    unaff_r7 = 0xf9ecf734;
    VectorShiftRightAccumulate(in_d28,in_d16,0x10);
    puVar4 = auStack_38;
    uVar3 = _DAT_2035d000 + 0xe0;
    iVar1 = _DAT_2035d000 << 1;
    iVar2 = _DAT_2035d000;
  }
  *(short *)(unaff_r7 + 0x22) = (short)iVar1;
  *(uint *)(puVar4 + 0x1a0) = iVar2 << 1 ^ unaff_r7;
  if (unaff_r7 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  VectorCompareEqual(in_d17,0,1);
  return (uVar3 & 0xff) * 0x800000 + -0x70;
}
