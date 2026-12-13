// 功能：功能未能确认；可见调用方 QCss::ValueExtractor::sizeValue。
// 名称：FUN_41b4caa6
// 地址：0x41b4caa6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b4caa6(int *param_1,int param_2)

{
  return *(undefined4 *)(*param_1 + (param_2 + *(int *)(*param_1 + 8)) * 4 + 0x10);
}
