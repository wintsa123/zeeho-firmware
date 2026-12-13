// 功能：功能未能确认。
// 名称：FUN_41b62fd8
// 地址：0x41b62fd8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b62fd8(int param_1,int *param_2,int *param_3,int *param_4,int param_5)

{
  if (param_1 << 0x1f < 0) {
    *param_2 = *param_2 + -0x20;
    *param_4 = *param_4 - (param_5 >> 1);
  }
  if (param_1 << 0x1e < 0) {
    *param_3 = *param_3 + 0x20;
  }
  return;
}
