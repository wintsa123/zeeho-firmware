// 功能：通过过程链接表转发对 QScreen::grabWindow 的调用。
// 名称：grabWindow
// 地址：0x41ac64d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void QScreen::grabWindow(uint param_1,int param_2,int param_3,int param_4,int param_5)

{
  grabWindow(param_1,param_2,param_3,param_4,param_5);
  return;
}
