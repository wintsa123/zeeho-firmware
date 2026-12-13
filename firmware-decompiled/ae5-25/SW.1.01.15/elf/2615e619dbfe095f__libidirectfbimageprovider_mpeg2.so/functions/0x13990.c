// 功能：功能未能确认；可见对 MPEG2_Write_Frame 的调用。
// 名称：MPEG2_Output_Last_Frame_of_Sequence
// 地址：0x13990
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_Output_Last_Frame_of_Sequence(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x54c) == 0) {
    MPEG2_Write_Frame(param_1,param_1 + 0x508,param_2 + -1);
    return;
  }
  puts("last frame incomplete, not stored");
  return;
}
