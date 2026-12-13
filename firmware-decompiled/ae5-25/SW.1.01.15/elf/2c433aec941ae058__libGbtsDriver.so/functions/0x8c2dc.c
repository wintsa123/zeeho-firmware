// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0008c2dc
// 地址：0x8c2dc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0008c2dc(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined1 *extraout_r12;
  undefined4 unaff_lr;
  undefined1 uStack00000078;
  uint in_stack_000000a4;
  undefined4 in_stack_000000f8;
  undefined4 in_stack_000000fc;
  undefined4 in_stack_00000100;

  if (param_1 == 1) {
    _DAT_00318000 = unaff_r5;
    *(char *)(unaff_r6 + 0xd) = (char)((int)unaff_r4 >> 0x1f);
    bVar1 = *(byte *)(unaff_r6 + 3);
    uVar3 = *unaff_r5;
    *(char *)((int)unaff_r4 + bVar1 + 4) = (char)uVar3;
    return (ulonglong)CONCAT14(bVar1,uVar3);
  }
  _DAT_00318094 = 0xb0;
  if (DAT_2006c400 == '\x01') {
    DAT_2006c400 = 0;
    uVar2 = func_0xfffffb94();
    *extraout_r12 = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(unaff_r7 + 0xb) = (char)unaff_r4;
  *unaff_r4 = (unaff_r6 & 0x3fff) * 0x40 + 0xf7;
  unaff_r4[1] = in_stack_000000a4 >> 0x10;
  unaff_r4[2] = (int)&uStack00000078;
  unaff_r4[3] = (int)unaff_r4;
  unaff_r4[4] = unaff_r6 << 0x12;
  unaff_r4[5] = unaff_r6;
  unaff_r4[6] = unaff_r7;
  *(char *)(unaff_r7 + 0xb) = (char)unaff_r6;
  *(char *)(unaff_r6 + 3) = (char)unaff_r7;
  *(char *)(unaff_r7 + 0xb) = (char)unaff_r6;
  return CONCAT44(unaff_lr,unaff_r4);
}
