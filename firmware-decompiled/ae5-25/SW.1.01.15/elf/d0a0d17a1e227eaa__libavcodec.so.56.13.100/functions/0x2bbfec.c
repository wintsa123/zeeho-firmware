// 功能：功能未能确认。
// 名称：FUN_002bbfec
// 地址：0x2bbfec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002bbfec(int param_1,int param_2,int param_3)

{
  int iVar1;

  if ((int)(uint)(byte)(&DAT_004e9ab4)[param_1] < param_3) {
    iVar1 = param_2 * ((int)((param_3 - (uint)(byte)(&DAT_004e9ab4)[param_1]) +
                             (1 << (&DAT_004e9abc)[param_1]) + -1) >> (&DAT_004e9abc)[param_1]) + 7
            >> 3;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
