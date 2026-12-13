// 功能：显示 modalias。
// 名称：show_modalias
// 地址：0xc05eb844
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_modalias(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%s%s\n","i2c:",(char *)(param_1 + -0x1c));
  return;
}
