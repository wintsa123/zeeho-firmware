// 功能：功能未能确认；可见对 video::SPVideoUiRender::destroy 的调用。
// 名称：FUN_00011830
// 地址：0x11830
// 组件：uirender
// 反编译器：Ghidra 12.2

void FUN_00011830(int param_1)

{
  puts("taked");
  video::SPVideoUiRender::destroy((SPVideoUiRender *)**(undefined4 **)(param_1 + 4));
  **(undefined4 **)(param_1 + 4) = 0;
  return;
}
