// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0038a7b2
// 地址：0x38a7b2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0038a7b2(int param_1)

{
  int iVar1;
  uint unaff_r7;
  undefined4 in_cr12;
  undefined4 *in_stack_00000350;

  if (DAT_00481057 == (code *)0x0) {
    if (((param_1 != 0) && (-0x11 < param_1)) && (param_1 < 0x11)) {
      iVar1 = DAT_97002033 - param_1;
      if (DAT_98002033 == '\0') {
        if ((int)(uint)DAT_9b002033 <= (int)((uint)DAT_96002033 + (param_1 * 10 >> 2))) {
          coprocessor_moveto2(8,0xc,0x98002033,0x98002033,in_cr12);
        }
        iVar1 = (int)((uint)(int)DAT_97002033 >> 0x14) >> 3;
      }
      unaff_r7 = 0x5800000;
      *in_stack_00000350 = 0x415;
      in_stack_00000350[1] = 0x40238000;
      in_stack_00000350[2] = iVar1;
      in_stack_00000350[3] = 0xb0;
    }
  }
  else {
    (*DAT_00481057)(param_1);
  }
  return unaff_r7 >> 3;
}
