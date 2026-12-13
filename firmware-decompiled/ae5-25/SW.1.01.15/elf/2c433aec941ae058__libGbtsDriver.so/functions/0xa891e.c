// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a891e
// 地址：0xa891e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000a891e(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint unaff_r7;
  undefined1 *puVar4;
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 in_d21;
  undefined8 in_d28;
  undefined1 auStack_38 [36];

  puVar4 = auStack_38 + 0x28;
  puVar3 = &DAT_3c002035;
  iVar1 = _DAT_3c002035;
  iVar2 = 0;
  if (*(int *)(_DAT_3c002035 + 0xb4) != -1) {
    func_0xfffdcef0(*(undefined1 *)(_DAT_3c002035 + 0xe));
    in_d17 = VectorShiftRight(in_d21,4);
    unaff_r7 = 0x2600f9ec;
    VectorShiftRightAccumulate(in_d28,in_d16,0x10);
    puVar4 = auStack_38;
    puVar3 = (undefined1 *)(_DAT_3c002035 + 0xe0);
    iVar1 = _DAT_3c002035 << 1;
    iVar2 = _DAT_3c002035;
  }
  *(short *)(unaff_r7 + 0x22) = (short)iVar1;
  *(uint *)(puVar4 + 0x1a0) = iVar2 << 1 ^ unaff_r7;
  if (unaff_r7 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  VectorCompareEqual(in_d17,0,1);
  return ((uint)puVar3 & 0xff) * 0x800000 + -0x70;
}
