// 功能：功能未能确认；可见对 ihold 的调用。
// 名称：bdgrab
// 地址：0xc04b3118
// 组件：Linux
// 反编译器：Ghidra 12.2

int bdgrab(int param_1)

{
  ihold(*(undefined4 *)(param_1 + 8));
  return param_1;
}
