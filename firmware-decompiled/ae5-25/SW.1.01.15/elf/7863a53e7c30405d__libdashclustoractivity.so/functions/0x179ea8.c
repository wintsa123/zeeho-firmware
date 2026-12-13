// 功能：功能未能确认。
// 名称：MQRspec_getDataLengthBit
// 地址：0x179ea8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int MQRspec_getDataLengthBit(int param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  if (*(int *)(&DAT_001a8fa8 + (param_1 * 5 + param_2) * 4) != 0) {
    iVar1 = (*(int *)(&DAT_001a8fa4 + param_1 * 0x14) + -1) *
            (*(int *)(&DAT_001a8fa4 + param_1 * 0x14) + -1) + -0x40 +
            *(int *)(&DAT_001a8fa8 + (param_1 * 5 + param_2) * 4) * -8;
  }
  return iVar1;
}
