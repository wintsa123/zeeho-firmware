// 功能：功能未能确认；可见对 __ctype_b_loc、putc 的调用。
// 名称：FUN_00011c88
// 地址：0x11c88
// 组件：pngfix
// 反编译器：Ghidra 12.2

void FUN_00011c88(byte *param_1,FILE *param_2)

{
  ushort **ppuVar1;
  uint param2;

  param2 = (uint)*param_1;
  if (param2 != 0) {
    ppuVar1 = __ctype_b_loc();
    do {
      while (-1 < (int)((uint)(*ppuVar1)[param2] << 0x10)) {
        if ((int)((uint)(*ppuVar1)[param2] << 0x12) < 0) {
          putc(0x5f,param_2);
          goto LAB_00011cb0;
        }
        fprintf(param_2,"\\%.3o",param2);
        param_1 = param_1 + 1;
        param2 = (uint)*param_1;
        if (param2 == 0) {
          return;
        }
      }
      putc(param2,param_2);
LAB_00011cb0:
      param_1 = param_1 + 1;
      param2 = (uint)*param_1;
    } while (param2 != 0);
  }
  return;
}
