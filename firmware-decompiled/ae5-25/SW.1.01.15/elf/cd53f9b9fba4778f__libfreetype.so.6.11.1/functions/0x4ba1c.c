// 功能：功能未能确认。
// 名称：FTC_Node_Unref
// 地址：0x4ba1c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FTC_Node_Unref(int param_1,int param_2)

{
  if ((param_1 != 0) && ((uint)*(ushort *)(param_1 + 0x10) < *(uint *)(param_2 + 0x58))) {
    *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
  }
  return;
}
