// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0007e314
// 地址：0x7e314
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0007e356) overlaps instruction at (ram,0x0007e354)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0007e314(uint param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int extraout_r2;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 extraout_r12;
  bool bVar7;
  undefined4 in_cr15;
  undefined4 extraout_s1;
  uint in_stack_000001c4;
  int in_stack_000001cc;

  iVar1 = func_0xffff6b28();
  uVar5 = 0x94000002;
  puVar3 = &DAT_940008c5;
  _DAT_940008c5 = 0x94000002;
  uVar6 = (uint)*(byte *)(param_1 + 0x3c00081c);
  if (*(uint *)(iVar1 + 0x98) >> 0x1d != 1) goto LAB_0007e38c;
  iVar1 = 1;
  iVar4 = extraout_r2;
  if (uVar6 == 3) {
    puVar3 = (undefined1 *)(uint)DAT_a80008d2;
    if ((undefined1 *)(uint)DAT_7b0008c5 < puVar3) goto LAB_0007e3e2;
    coprocessor_moveto2(0xe,0xf,0x7e31f,extraout_r12,in_cr15);
  }
  else {
    bVar7 = uVar6 == 10;
    while (!bVar7) {
      if (uVar6 == 0xe) {
        halt_baddata();
      }
      if (uVar6 == 0xf) {
        *(undefined2 *)(uVar5 + 0x68) = 0x78;
LAB_0007e38c:
        _DAT_e0000000 = _SUB_00000030;
        puVar3 = (undefined1 *)(uint)_SUB_00000030;
        uVar6 = in_stack_000001c4 >> 0x11;
        iVar1 = *(int *)(uVar6 + 0x1c);
        *(undefined1 *)(iVar1 + 0x1c) = 0;
        param_1 = (uint)*(ushort *)(in_stack_000001c4 * 0x2000 + iVar1);
        uVar5 = *(uint *)(param_1 + 0x2c);
        *(short *)(uVar6 + 0x1a) = (short)*(undefined4 *)(uVar6 + 4);
        uVar5 = uVar5 >> 0x1f;
        _DAT_00000006 = 0;
        iVar4 = (uint)*(ushort *)(param_1 + 2) << 9;
      }
LAB_0007e3e2:
      puVar2 = puVar3 + 0x57fff739;
      if (puVar2 != (undefined1 *)0x0 && -0x57fff73a < (int)puVar3) {
        puVar3[0x57fff73d] = (char)puVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar6 = uVar5 << 4;
      iVar1 = param_1 << 3;
      puVar3 = (undefined1 *)(uVar5 << 8);
      bVar7 = puVar3 == (undefined1 *)0x0;
      if (SCARRY4((int)puVar2,0x1c)) {
        *(short *)(iVar4 * 0x100) = (short)uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
  }
  VectorFloatToUnsignedFixed(extraout_s1,0x10,0xff);
  *(short *)(in_stack_000001cc * 0x200 + 0x26) = (short)uVar5;
  *(uint *)(iVar1 + 0xc) = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
