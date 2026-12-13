// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00079294
// 地址：0x79294
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00079294(int param_1)

{
  int iVar1;
  uint unaff_r7;
  undefined4 in_cr12;
  undefined4 *in_stack_00000350;

  if (_DAT_104700c1 == (code *)0x0) {
    if (((param_1 != 0) && (-0x11 < param_1)) && (param_1 < 0x11)) {
      iVar1 = (char)DAT_20339600 - param_1;
      if (DAT_20339800 == '\0') {
        if ((int)(uint)DAT_20339700 <= (int)((uint)DAT_20339600 + (param_1 * 10 >> 2))) {
          coprocessor_moveto2(8,0xc,0x20339800,0x20339800,in_cr12);
        }
        iVar1 = (int)((uint)(int)(char)DAT_20339600 >> 0x14) >> 3;
      }
      unaff_r7 = 0x5800000;
      *in_stack_00000350 = 0x14c8;
      in_stack_00000350[1] = 0xc4154000;
      in_stack_00000350[2] = iVar1;
      in_stack_00000350[3] = 0xb0;
    }
  }
  else {
    (*_DAT_104700c1)(param_1);
  }
  return unaff_r7 >> 3;
}
